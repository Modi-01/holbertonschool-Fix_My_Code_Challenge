#!/usr/bin/env ruby

numbers = ARGV.map do |arg|
  begin
    Integer(arg)
  rescue ArgumentError
    nil
  end
end.compact

numbers.sort.each do |number|
  puts number
end
