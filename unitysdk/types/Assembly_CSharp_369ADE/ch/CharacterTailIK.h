#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHARACTERTAILIK_CTOR_OFFSET UNITYSDK_OFFSET(0xDC74620)
#define RPG_CLIENT_CHARACTERTAILIK_CLEAR_OFFSET UNITYSDK_OFFSET(0xDC739C0)
#define RPG_CLIENT_CHARACTERTAILIK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDC73A00)
#define RPG_CLIENT_CHARACTERTAILIK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDC73A60)
#define RPG_CLIENT_CHARACTERTAILIK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDC73AC0)
#define RPG_CLIENT_CHARACTERTAILIK_COMPARETO_OFFSET UNITYSDK_OFFSET(0xDC74460)
#define RPG_CLIENT_CHARACTERTAILIK_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xDC74590)
#define RPG_CLIENT_CHARACTERTAILIK_PROCESS_OFFSET UNITYSDK_OFFSET(0xDC73B10)
#define RPG_CLIENT_CHARACTERTAILIK_NGKHBODDJAA_OFFSET UNITYSDK_OFFSET(0xDC745A0)

namespace RPG::Client {
namespace offsets {
struct CharacterTailIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71535u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mainIK = 0x18u;
    static constexpr ::std::size_t kField_detectPoint = 0x20u;
    static constexpr ::std::size_t kField_detectLayers = 0x28u;
    static constexpr ::std::size_t kField_detectUpOffset = 0x2Cu;
    static constexpr ::std::size_t kField_detectProxyOffset = 0x30u;
    static constexpr ::std::size_t kField_movePlaneRatio = 0x34u;
    static constexpr ::std::size_t kField_maxMovePlaneDistance = 0x38u;
    static constexpr ::std::size_t kField_AJEGEMCEGEB = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC74620u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDC739C0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDC73A00u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDC73A60u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDC73AC0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xDC74460u;
    static constexpr int kSlot_CompareTo = 7;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xDC74590u;
    static constexpr int kSlot_get_Priority = 4;
    static constexpr ::std::uintptr_t kRva_Process = 0xDC73B10u;
    static constexpr int kSlot_Process = 5;
    static constexpr ::std::uintptr_t kRva_NGKHBODDJAA = 0xDC745A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterTailIK_TypeDefinitionIndex = 71535u;
#pragma pack(push, 1)
class CharacterTailIK : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::FABRIK* mainIK; // 0x18
    ::UnityEngine::Transform* detectPoint; // 0x20
    ::UnityEngine::LayerMask detectLayers; // 0x28
    ::System::Single detectUpOffset; // 0x2C
    ::System::Single detectProxyOffset; // 0x30
    ::System::Single movePlaneRatio; // 0x34
    ::System::Single maxMovePlaneDistance; // 0x38
    ::UnityEngine::Vector3 AJEGEMCEGEB; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC74620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERTAILIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERTAILIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDC739C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERTAILIK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERTAILIK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDC73A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERTAILIK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERTAILIK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDC73A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERTAILIK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERTAILIK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDC73AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERTAILIK_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERTAILIK_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::COKICPIHPAC*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xDC74460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::COKICPIHPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERTAILIK_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::COKICPIHPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERTAILIK_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::COKICPIHPAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xDC74590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERTAILIK_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERTAILIK_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Process = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xDC73B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERTAILIK_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERTAILIK_PROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NGKHBODDJAA = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_NGKHBODDJAA { static constexpr ::std::uintptr_t rva = 0xDC745A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGKHBODDJAA"; using Fn = Fn_NGKHBODDJAA; };
    ::UnityEngine::Transform* NGKHBODDJAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERTAILIK_NGKHBODDJAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERTAILIK_NGKHBODDJAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterTailIK) == 0x48, "CharacterTailIK size mismatch");
static_assert(offsetof(CharacterTailIK, mainIK) == 0x18, "CharacterTailIK.mainIK offset mismatch");
static_assert(offsetof(CharacterTailIK, detectPoint) == 0x20, "CharacterTailIK.detectPoint offset mismatch");
static_assert(offsetof(CharacterTailIK, detectLayers) == 0x28, "CharacterTailIK.detectLayers offset mismatch");
static_assert(offsetof(CharacterTailIK, detectUpOffset) == 0x2C, "CharacterTailIK.detectUpOffset offset mismatch");
static_assert(offsetof(CharacterTailIK, detectProxyOffset) == 0x30, "CharacterTailIK.detectProxyOffset offset mismatch");
static_assert(offsetof(CharacterTailIK, movePlaneRatio) == 0x34, "CharacterTailIK.movePlaneRatio offset mismatch");
static_assert(offsetof(CharacterTailIK, maxMovePlaneDistance) == 0x38, "CharacterTailIK.maxMovePlaneDistance offset mismatch");
static_assert(offsetof(CharacterTailIK, AJEGEMCEGEB) == 0x3C, "CharacterTailIK.AJEGEMCEGEB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
