#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMOHEHDKGPK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_SPECIALLYROOTMOTIONBAKEDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF523CD0)
#define RPG_CLIENT_SPECIALLYROOTMOTIONBAKEDCONFIG_AWAKE_OFFSET UNITYSDK_OFFSET(0xF523A70)
#define RPG_CLIENT_SPECIALLYROOTMOTIONBAKEDCONFIG_OCIOOOKIBIC_OFFSET UNITYSDK_OFFSET(0xF523B30)

namespace RPG::Client {
namespace offsets {
struct SpeciallyRootMotionBakedConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62482u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF523CD0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF523A70u;
    static constexpr ::std::uintptr_t kRva_OCIOOOKIBIC = 0xF523B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpeciallyRootMotionBakedConfig_TypeDefinitionIndex = 62482u;
#pragma pack(push, 1)
class SpeciallyRootMotionBakedConfig : public ::UnityEngine::ScriptableObject {
public:
    ::RPG::Client::CharacterRootMotionBakedData* CharacterData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF523CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALLYROOTMOTIONBAKEDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALLYROOTMOTIONBAKEDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF523A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALLYROOTMOTIONBAKEDCONFIG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALLYROOTMOTIONBAKEDCONFIG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCIOOOKIBIC = ::System::Boolean (*)(void*, ::IMOHEHDKGPK, ::System::Single, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ**, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve*, const ::MethodInfo*);
    struct Hook_OCIOOOKIBIC { static constexpr ::std::uintptr_t rva = 0xF523B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCIOOOKIBIC"; using Fn = Fn_OCIOOOKIBIC; };
    ::System::Boolean OCIOOOKIBIC(::IMOHEHDKGPK a1, ::System::Single a2, ::RPG::GameCore::CharacterMotionFlag a3, ::System::Single a4, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ** a5, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPECIALLYROOTMOTIONBAKEDCONFIG_OCIOOOKIBIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IMOHEHDKGPK, ::System::Single, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ**, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPECIALLYROOTMOTIONBAKEDCONFIG_OCIOOOKIBIC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpeciallyRootMotionBakedConfig) == 0x20, "SpeciallyRootMotionBakedConfig size mismatch");
static_assert(offsetof(SpeciallyRootMotionBakedConfig, CharacterData) == 0x18, "SpeciallyRootMotionBakedConfig.CharacterData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
