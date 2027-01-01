#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE09B650)
#define RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE09B660)
#define RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE09B140)
#define RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE09B240)
#define RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE09B550)

namespace RPG::Client {
namespace offsets {
struct Effect_InvSceneRotationTransmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73681u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reverseSceneRotation = 0x18u;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0x20u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x28u;
    static constexpr ::std::uint32_t kStatic_AIBNFJNLLPD = 0xF9E0u;
    static constexpr ::std::uint32_t kStatic_BNKGBAGOBEC = 0xF9E4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE09B650u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE09B660u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE09B140u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE09B240u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE09B550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_InvSceneRotationTransmitter_TypeDefinitionIndex = 73681u;
#pragma pack(push, 1)
class Effect_InvSceneRotationTransmitter : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean reverseSceneRotation; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Renderer* JAMDAALMOAL; // 0x20
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_AIBNFJNLLPD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_InvSceneRotationTransmitter_TypeDefinitionIndex, 0xF9E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BNKGBAGOBEC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_InvSceneRotationTransmitter_TypeDefinitionIndex, 0xF9E4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE09B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE09B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE09B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE09B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE09B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INVSCENEROTATIONTRANSMITTER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_InvSceneRotationTransmitter) == 0x30, "Effect_InvSceneRotationTransmitter size mismatch");
static_assert(offsetof(Effect_InvSceneRotationTransmitter, reverseSceneRotation) == 0x18, "Effect_InvSceneRotationTransmitter.reverseSceneRotation offset mismatch");
static_assert(offsetof(Effect_InvSceneRotationTransmitter, JAMDAALMOAL) == 0x20, "Effect_InvSceneRotationTransmitter.JAMDAALMOAL offset mismatch");
static_assert(offsetof(Effect_InvSceneRotationTransmitter, BMCPFHADPKJ) == 0x28, "Effect_InvSceneRotationTransmitter.BMCPFHADPKJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
