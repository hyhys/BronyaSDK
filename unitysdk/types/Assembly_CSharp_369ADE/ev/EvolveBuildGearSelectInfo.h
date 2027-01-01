#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVOLVEBUILDGEARSELECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFB07510)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildGearSelectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58418u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GearConfig = 0x10u;
    static constexpr ::std::size_t kField_IsLost = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB07510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearSelectInfo_TypeDefinitionIndex = 58418u;
#pragma pack(push, 1)
class EvolveBuildGearSelectInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::EvolveGearConfig* GearConfig; // 0x10
    ::System::Boolean IsLost; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB07510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARSELECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARSELECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearSelectInfo) == 0x20, "EvolveBuildGearSelectInfo size mismatch");
static_assert(offsetof(EvolveBuildGearSelectInfo, GearConfig) == 0x10, "EvolveBuildGearSelectInfo.GearConfig offset mismatch");
static_assert(offsetof(EvolveBuildGearSelectInfo, IsLost) == 0x18, "EvolveBuildGearSelectInfo.IsLost offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
