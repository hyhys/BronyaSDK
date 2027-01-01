#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IniParserEx {
namespace offsets {
struct IniFile__SectionItem__SectionItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3935u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IniFile__SectionItem__SectionItemType : ::System::Int32 {
    None = 0,
    String = 1,
    Single = 2,
    List = 3,
    Map = 4,
};
static_assert(sizeof(IniFile__SectionItem__SectionItemType) == 0x4, "IniFile__SectionItem__SectionItemType enum size mismatch");
} // namespace IniParserEx
