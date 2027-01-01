#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EvolveBuildGearResonanceEffectType.h"

#define RPG_CLIENT_EVOLVEBUILDGEARRESONANCEEFFECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE184680)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildGearResonanceEffectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66401u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NeedHighlight = 0x10u;
    static constexpr ::std::size_t kField_ResonanceEffectType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE184680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearResonanceEffectInfo_TypeDefinitionIndex = 66401u;
#pragma pack(push, 1)
class EvolveBuildGearResonanceEffectInfo : public ::Il2CppObject {
public:
    ::System::Boolean NeedHighlight; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::EvolveBuildGearResonanceEffectType ResonanceEffectType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE184680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARRESONANCEEFFECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARRESONANCEEFFECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearResonanceEffectInfo) == 0x18, "EvolveBuildGearResonanceEffectInfo size mismatch");
static_assert(offsetof(EvolveBuildGearResonanceEffectInfo, NeedHighlight) == 0x10, "EvolveBuildGearResonanceEffectInfo.NeedHighlight offset mismatch");
static_assert(offsetof(EvolveBuildGearResonanceEffectInfo, ResonanceEffectType) == 0x14, "EvolveBuildGearResonanceEffectInfo.ResonanceEffectType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
