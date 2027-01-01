#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXSTATISTICUPDATEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF12480)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxStatisticUpdateEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8770u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::size_t kField_value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF12480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxStatisticUpdateEntry_TypeDefinitionIndex = 8770u;
#pragma pack(push, 1)
class XboxStatisticUpdateEntry : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::String* type; // 0x18
    ::System::String* value; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF12480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXSTATISTICUPDATEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXSTATISTICUPDATEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxStatisticUpdateEntry) == 0x28, "XboxStatisticUpdateEntry size mismatch");
static_assert(offsetof(XboxStatisticUpdateEntry, name) == 0x10, "XboxStatisticUpdateEntry.name offset mismatch");
static_assert(offsetof(XboxStatisticUpdateEntry, type) == 0x18, "XboxStatisticUpdateEntry.type offset mismatch");
static_assert(offsetof(XboxStatisticUpdateEntry, value) == 0x20, "XboxStatisticUpdateEntry.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
