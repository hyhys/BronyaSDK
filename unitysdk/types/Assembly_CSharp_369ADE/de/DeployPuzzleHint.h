#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_CTOR_OFFSET UNITYSDK_OFFSET(0xF0E6F70)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_ONINIT_OFFSET UNITYSDK_OFFSET(0xF0DFEE0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_DRAWHINTCONNECTION_OFFSET UNITYSDK_OFFSET(0xF0E1F50)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_ONPUZZLEDESTROY_OFFSET UNITYSDK_OFFSET(0xF0E4070)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_ROTATESUBOBJECT_OFFSET UNITYSDK_OFFSET(0xF0E4F10)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_UPDATE_OFFSET UNITYSDK_OFFSET(0xF0E6B20)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_CKEIAFBFGPM_OFFSET UNITYSDK_OFFSET(0xF0E6DD0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_DALKFEOAHFJ_OFFSET UNITYSDK_OFFSET(0xF0E6B80)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_TRIGGERHINTLINERENDERSFADEOUT_OFFSET UNITYSDK_OFFSET(0xF0E56D0)

namespace RPG::Client::Prop {
namespace offsets {
struct DeployPuzzleHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83175u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBBAFAEDBFL = 0x18u;
    static constexpr ::std::size_t kField_BGIGOGIHBON = 0x20u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x28u;
    static constexpr ::std::size_t kField_PHLBPINNAKH = 0x30u;
    static constexpr ::std::size_t kField_BAPGEGKBLIE = 0x38u;
    static constexpr ::std::size_t kField_PODLIODJFLJ = 0x40u;
    static constexpr ::std::size_t kField_POLIJKHBFJM = 0x48u;
    static constexpr ::std::size_t kField_GNBNCNDMEGP = 0x58u;
    static constexpr ::std::size_t kField_EEOAJODBOHM = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0E6F70u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xF0DFEE0u;
    static constexpr ::std::uintptr_t kRva_DrawHintConnection = 0xF0E1F50u;
    static constexpr ::std::uintptr_t kRva_OnPuzzleDestroy = 0xF0E4070u;
    static constexpr ::std::uintptr_t kRva_RotateSubObject = 0xF0E4F10u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF0E6B20u;
    static constexpr ::std::uintptr_t kRva_CKEIAFBFGPM = 0xF0E6DD0u;
    static constexpr ::std::uintptr_t kRva_DALKFEOAHFJ = 0xF0E6B80u;
    static constexpr ::std::uintptr_t kRva_TriggerHintLineRendersFadeout = 0xF0E56D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeployPuzzleHint_TypeDefinitionIndex = 83175u;
#pragma pack(push, 1)
class DeployPuzzleHint : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::LineRenderer*>* FBBAFAEDBFL; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::UnityEngine::Transform*>* BGIGOGIHBON; // 0x20
    ::RPG::Client::Prop::DeployPuzzleBoard* MIPPNCGOJNM; // 0x28
    ::RPG::Client::Prop::HintConfigInfo* PHLBPINNAKH; // 0x30
    ::UnityEngine::Transform* BAPGEGKBLIE; // 0x38
    ::UnityEngine::Transform* PODLIODJFLJ; // 0x40
    ::UnityEngine::Quaternion POLIJKHBFJM; // 0x48
    ::Il2CppList<::PPJEOLNBABF*>* GNBNCNDMEGP; // 0x58
    ::Il2CppObject* EEOAJODBOHM; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0E6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, ::RPG::Client::Prop::DeployPuzzleBoard*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xF0DFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(::RPG::Client::Prop::DeployPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::DeployPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DrawHintConnection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DrawHintConnection { static constexpr ::std::uintptr_t rva = 0xF0E1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawHintConnection"; using Fn = Fn_DrawHintConnection; };
    ::System::Void DrawHintConnection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_DRAWHINTCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_DRAWHINTCONNECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPuzzleDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPuzzleDestroy { static constexpr ::std::uintptr_t rva = 0xF0E4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzleDestroy"; using Fn = Fn_OnPuzzleDestroy; };
    ::System::Void OnPuzzleDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_ONPUZZLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_ONPUZZLEDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RotateSubObject = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RotateSubObject { static constexpr ::std::uintptr_t rva = 0xF0E4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateSubObject"; using Fn = Fn_RotateSubObject; };
    ::System::Void RotateSubObject(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_ROTATESUBOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_ROTATESUBOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF0E6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKEIAFBFGPM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CKEIAFBFGPM { static constexpr ::std::uintptr_t rva = 0xF0E6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKEIAFBFGPM"; using Fn = Fn_CKEIAFBFGPM; };
    ::System::Void CKEIAFBFGPM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_CKEIAFBFGPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_CKEIAFBFGPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DALKFEOAHFJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DALKFEOAHFJ { static constexpr ::std::uintptr_t rva = 0xF0E6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALKFEOAHFJ"; using Fn = Fn_DALKFEOAHFJ; };
    ::System::Void DALKFEOAHFJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_DALKFEOAHFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_DALKFEOAHFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerHintLineRendersFadeout = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_TriggerHintLineRendersFadeout { static constexpr ::std::uintptr_t rva = 0xF0E56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerHintLineRendersFadeout"; using Fn = Fn_TriggerHintLineRendersFadeout; };
    ::System::Void TriggerHintLineRendersFadeout(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_TRIGGERHINTLINERENDERSFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEHINT_TRIGGERHINTLINERENDERSFADEOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeployPuzzleHint) == 0x68, "DeployPuzzleHint size mismatch");
static_assert(offsetof(DeployPuzzleHint, FBBAFAEDBFL) == 0x18, "DeployPuzzleHint.FBBAFAEDBFL offset mismatch");
static_assert(offsetof(DeployPuzzleHint, BGIGOGIHBON) == 0x20, "DeployPuzzleHint.BGIGOGIHBON offset mismatch");
static_assert(offsetof(DeployPuzzleHint, MIPPNCGOJNM) == 0x28, "DeployPuzzleHint.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(DeployPuzzleHint, PHLBPINNAKH) == 0x30, "DeployPuzzleHint.PHLBPINNAKH offset mismatch");
static_assert(offsetof(DeployPuzzleHint, BAPGEGKBLIE) == 0x38, "DeployPuzzleHint.BAPGEGKBLIE offset mismatch");
static_assert(offsetof(DeployPuzzleHint, PODLIODJFLJ) == 0x40, "DeployPuzzleHint.PODLIODJFLJ offset mismatch");
static_assert(offsetof(DeployPuzzleHint, POLIJKHBFJM) == 0x48, "DeployPuzzleHint.POLIJKHBFJM offset mismatch");
static_assert(offsetof(DeployPuzzleHint, GNBNCNDMEGP) == 0x58, "DeployPuzzleHint.GNBNCNDMEGP offset mismatch");
static_assert(offsetof(DeployPuzzleHint, EEOAJODBOHM) == 0x60, "DeployPuzzleHint.EEOAJODBOHM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
