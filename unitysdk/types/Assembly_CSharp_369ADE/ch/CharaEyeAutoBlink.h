#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharaEyeBlinkStateType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHARAEYEAUTOBLINK_CTOR_OFFSET UNITYSDK_OFFSET(0xDC602A0)
#define RPG_CLIENT_CHARAEYEAUTOBLINK_ENTERSTATE_OFFSET UNITYSDK_OFFSET(0xDC5F9A0)
#define RPG_CLIENT_CHARAEYEAUTOBLINK_AWAKE_OFFSET UNITYSDK_OFFSET(0xDC5FDB0)
#define RPG_CLIENT_CHARAEYEAUTOBLINK_DMLNFDMCIEA_OFFSET UNITYSDK_OFFSET(0xDC5FF50)
#define RPG_CLIENT_CHARAEYEAUTOBLINK_UPDATE_OFFSET UNITYSDK_OFFSET(0xDC60050)

namespace RPG::Client {
namespace offsets {
struct CharaEyeAutoBlink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71522u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMPCDMFDMGI = 0x18u;
    static constexpr ::std::size_t kField_UseVoiceLoudness = 0x20u;
    static constexpr ::std::size_t kField_StopState = 0x28u;
    static constexpr ::std::size_t kField_RandomState = 0x30u;
    static constexpr ::std::size_t kField_VoiceLoudnessState = 0x38u;
    static constexpr ::std::size_t kField_DEBGCJFNKDD = 0x40u;
    static constexpr ::std::size_t kField_JBDFMDNIPAD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC602A0u;
    static constexpr ::std::uintptr_t kRva_EnterState = 0xDC5F9A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDC5FDB0u;
    static constexpr ::std::uintptr_t kRva_DMLNFDMCIEA = 0xDC5FF50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDC60050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharaEyeAutoBlink_TypeDefinitionIndex = 71522u;
#pragma pack(push, 1)
class CharaEyeAutoBlink : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::CharaEyeLight* JMPCDMFDMGI; // 0x18
    ::System::Boolean UseVoiceLoudness; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::Client::CharaEyeBlinkStateStop* StopState; // 0x28
    ::RPG::Client::CharaEyeBlinkStateRandom* RandomState; // 0x30
    ::RPG::Client::CharaEyeBlinkStateVoiceLoudness* VoiceLoudnessState; // 0x38
    ::RPG::Client::CharaEyeBlinkStateType DEBGCJFNKDD; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::MFAPEKOIGOA* JBDFMDNIPAD; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC602A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEAUTOBLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEAUTOBLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterState = ::System::Void (*)(void*, ::RPG::Client::CharaEyeBlinkStateType, const ::MethodInfo*);
    struct Hook_EnterState { static constexpr ::std::uintptr_t rva = 0xDC5F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterState"; using Fn = Fn_EnterState; };
    ::System::Void EnterState(::RPG::Client::CharaEyeBlinkStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEAUTOBLINK_ENTERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharaEyeBlinkStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEAUTOBLINK_ENTERSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDC5FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEAUTOBLINK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEAUTOBLINK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMLNFDMCIEA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DMLNFDMCIEA { static constexpr ::std::uintptr_t rva = 0xDC5FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMLNFDMCIEA"; using Fn = Fn_DMLNFDMCIEA; };
    ::System::Void DMLNFDMCIEA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEAUTOBLINK_DMLNFDMCIEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEAUTOBLINK_DMLNFDMCIEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDC60050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEAUTOBLINK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEAUTOBLINK_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharaEyeAutoBlink) == 0x50, "CharaEyeAutoBlink size mismatch");
static_assert(offsetof(CharaEyeAutoBlink, JMPCDMFDMGI) == 0x18, "CharaEyeAutoBlink.JMPCDMFDMGI offset mismatch");
static_assert(offsetof(CharaEyeAutoBlink, UseVoiceLoudness) == 0x20, "CharaEyeAutoBlink.UseVoiceLoudness offset mismatch");
static_assert(offsetof(CharaEyeAutoBlink, StopState) == 0x28, "CharaEyeAutoBlink.StopState offset mismatch");
static_assert(offsetof(CharaEyeAutoBlink, RandomState) == 0x30, "CharaEyeAutoBlink.RandomState offset mismatch");
static_assert(offsetof(CharaEyeAutoBlink, VoiceLoudnessState) == 0x38, "CharaEyeAutoBlink.VoiceLoudnessState offset mismatch");
static_assert(offsetof(CharaEyeAutoBlink, DEBGCJFNKDD) == 0x40, "CharaEyeAutoBlink.DEBGCJFNKDD offset mismatch");
static_assert(offsetof(CharaEyeAutoBlink, JBDFMDNIPAD) == 0x48, "CharaEyeAutoBlink.JBDFMDNIPAD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
