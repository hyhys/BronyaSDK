#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4FCF0)

namespace RPGTools {
namespace offsets {
struct TimelineData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49663u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Path = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4FCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineData_TypeDefinitionIndex = 49663u;
#pragma pack(push, 1)
class TimelineData : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::String* Path; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineData) == 0x20, "TimelineData size mismatch");
static_assert(offsetof(TimelineData, Name) == 0x10, "TimelineData.Name offset mismatch");
static_assert(offsetof(TimelineData, Path) == 0x18, "TimelineData.Path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
