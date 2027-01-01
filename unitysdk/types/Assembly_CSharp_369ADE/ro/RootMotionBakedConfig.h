#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMOHEHDKGPK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_ROOTMOTIONBAKEDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF494A70)
#define RPG_CLIENT_ROOTMOTIONBAKEDCONFIG_AWAKE_OFFSET UNITYSDK_OFFSET(0xF4946A0)
#define RPG_CLIENT_ROOTMOTIONBAKEDCONFIG_GHLDPGKBCOC_OFFSET UNITYSDK_OFFSET(0xF494780)
#define RPG_CLIENT_ROOTMOTIONBAKEDCONFIG_OCIOOOKIBIC_OFFSET UNITYSDK_OFFSET(0xF494870)

namespace RPG::Client {
namespace offsets {
struct RootMotionBakedConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62481u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarDataArray = 0x18u;
    static constexpr ::std::size_t kField_NPCDataArray = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF494A70u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF4946A0u;
    static constexpr ::std::uintptr_t kRva_GHLDPGKBCOC = 0xF494780u;
    static constexpr ::std::uintptr_t kRva_OCIOOOKIBIC = 0xF494870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RootMotionBakedConfig_TypeDefinitionIndex = 62481u;
#pragma pack(push, 1)
class RootMotionBakedConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppArray<::RPG::Client::AvatarRootMotionBakedData*>* AvatarDataArray; // 0x18
    ::Il2CppArray<::RPG::Client::NPCRootMotionBakedData*>* NPCDataArray; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF494A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROOTMOTIONBAKEDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROOTMOTIONBAKEDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF4946A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROOTMOTIONBAKEDCONFIG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROOTMOTIONBAKEDCONFIG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHLDPGKBCOC = ::RPG::Client::CharacterRootMotionBakedData* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_GHLDPGKBCOC { static constexpr ::std::uintptr_t rva = 0xF494780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHLDPGKBCOC"; using Fn = Fn_GHLDPGKBCOC; };
    ::RPG::Client::CharacterRootMotionBakedData* GHLDPGKBCOC(::RPG::GameCore::BodySize a1, ::RPG::GameCore::NPCBodySize a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROOTMOTIONBAKEDCONFIG_GHLDPGKBCOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CharacterRootMotionBakedData* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROOTMOTIONBAKEDCONFIG_GHLDPGKBCOC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OCIOOOKIBIC = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterConfig*, ::IMOHEHDKGPK, ::System::Single, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ**, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve*, const ::MethodInfo*);
    struct Hook_OCIOOOKIBIC { static constexpr ::std::uintptr_t rva = 0xF494870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCIOOOKIBIC"; using Fn = Fn_OCIOOOKIBIC; };
    ::System::Boolean OCIOOOKIBIC(::RPG::GameCore::AdventureCharacterConfig* a1, ::IMOHEHDKGPK a2, ::System::Single a3, ::RPG::GameCore::CharacterMotionFlag a4, ::System::Single a5, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ** a6, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROOTMOTIONBAKEDCONFIG_OCIOOOKIBIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterConfig*, ::IMOHEHDKGPK, ::System::Single, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ**, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROOTMOTIONBAKEDCONFIG_OCIOOOKIBIC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RootMotionBakedConfig) == 0x28, "RootMotionBakedConfig size mismatch");
static_assert(offsetof(RootMotionBakedConfig, AvatarDataArray) == 0x18, "RootMotionBakedConfig.AvatarDataArray offset mismatch");
static_assert(offsetof(RootMotionBakedConfig, NPCDataArray) == 0x20, "RootMotionBakedConfig.NPCDataArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
