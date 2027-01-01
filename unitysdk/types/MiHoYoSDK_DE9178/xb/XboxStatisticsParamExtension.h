#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXSTATISTICSPARAMEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF124A0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxStatisticsParamExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8760u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_names = 0x10u;
    static constexpr ::std::size_t kField_stats = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF124A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxStatisticsParamExtension_TypeDefinitionIndex = 8760u;
#pragma pack(push, 1)
class XboxStatisticsParamExtension : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* names; // 0x10
    ::Il2CppArray<::MiHoYo::SDK::PC::OS::XboxStatisticUpdateEntry*>* stats; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF124A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXSTATISTICSPARAMEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXSTATISTICSPARAMEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxStatisticsParamExtension) == 0x20, "XboxStatisticsParamExtension size mismatch");
static_assert(offsetof(XboxStatisticsParamExtension, names) == 0x10, "XboxStatisticsParamExtension.names offset mismatch");
static_assert(offsetof(XboxStatisticsParamExtension, stats) == 0x18, "XboxStatisticsParamExtension.stats offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
