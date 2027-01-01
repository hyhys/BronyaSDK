#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_MONOBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x215AFC40)
#define UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_OFFSET UNITYSDK_OFFSET(0x215AF6D0)
#define UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_OFFSET UNITYSDK_OFFSET(0x215AF6F0)
#define UNITYENGINE_MONOBEHAVIOUR_INVOKE_OFFSET UNITYSDK_OFFSET(0x215AF710)
#define UNITYENGINE_MONOBEHAVIOUR_INVOKEREPEATING_OFFSET UNITYSDK_OFFSET(0x215AF730)
#define UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_OFFSET_2 UNITYSDK_OFFSET(0x215AF7E0)
#define UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_OFFSET_2 UNITYSDK_OFFSET(0x215AF800)
#define UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_OFFSET UNITYSDK_OFFSET(0x215AF820)
#define UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_OFFSET_2 UNITYSDK_OFFSET(0x215AF830)
#define UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_OFFSET_3 UNITYSDK_OFFSET(0x215AF910)
#define UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_AUTO_OFFSET UNITYSDK_OFFSET(0x215AF9B0)
#define UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_OFFSET UNITYSDK_OFFSET(0x215AF9C0)
#define UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_OFFSET_2 UNITYSDK_OFFSET(0x215AFA80)
#define UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_OFFSET_3 UNITYSDK_OFFSET(0x215AFB40)
#define UNITYENGINE_MONOBEHAVIOUR_STOPALLCOROUTINES_OFFSET UNITYSDK_OFFSET(0x215AFB50)
#define UNITYENGINE_MONOBEHAVIOUR_GET_USEGUILAYOUT_OFFSET UNITYSDK_OFFSET(0x215AFB60)
#define UNITYENGINE_MONOBEHAVIOUR_SET_USEGUILAYOUT_OFFSET UNITYSDK_OFFSET(0x215AFB70)
#define UNITYENGINE_MONOBEHAVIOUR_PRINT_OFFSET UNITYSDK_OFFSET(0x215AFB80)
#define UNITYENGINE_MONOBEHAVIOUR_INTERNAL_CANCELINVOKEALL_OFFSET UNITYSDK_OFFSET(0x215AF700)
#define UNITYENGINE_MONOBEHAVIOUR_INTERNAL_ISINVOKINGALL_OFFSET UNITYSDK_OFFSET(0x215AF6E0)
#define UNITYENGINE_MONOBEHAVIOUR_INVOKEDELAYED_OFFSET UNITYSDK_OFFSET(0x215AF720)
#define UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_OFFSET_3 UNITYSDK_OFFSET(0x215AF7F0)
#define UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_OFFSET_3 UNITYSDK_OFFSET(0x215AF810)
#define UNITYENGINE_MONOBEHAVIOUR_ISOBJECTMONOBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x215AF8F0)
#define UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINEMANAGED_OFFSET UNITYSDK_OFFSET(0x215AF900)
#define UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINEMANAGED2_OFFSET UNITYSDK_OFFSET(0x215AF9A0)
#define UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINEMANAGED_OFFSET UNITYSDK_OFFSET(0x215AFB30)
#define UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINEFROMENUMERATORMANAGED_OFFSET UNITYSDK_OFFSET(0x215AFA70)
#define UNITYENGINE_MONOBEHAVIOUR_GETSCRIPTCLASSNAME_OFFSET UNITYSDK_OFFSET(0x215AFC00)
#define UNITYENGINE_MONOBEHAVIOUR_GET_LIGHTWEIGHTDEACTIVATEINTREE_OFFSET UNITYSDK_OFFSET(0x215AFC10)
#define UNITYENGINE_MONOBEHAVIOUR_GET_USINGMONOBEHAVIOURLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x215AFC20)
#define UNITYENGINE_MONOBEHAVIOUR_SET_USINGMONOBEHAVIOURLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x215AFC30)

namespace UnityEngine {
namespace offsets {
struct MonoBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4332u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215AFC40u;
    static constexpr ::std::uintptr_t kRva_IsInvoking = 0x215AF6D0u;
    static constexpr ::std::uintptr_t kRva_CancelInvoke = 0x215AF6F0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x215AF710u;
    static constexpr ::std::uintptr_t kRva_InvokeRepeating = 0x215AF730u;
    static constexpr ::std::uintptr_t kRva_CancelInvoke_2 = 0x215AF7E0u;
    static constexpr ::std::uintptr_t kRva_IsInvoking_2 = 0x215AF800u;
    static constexpr ::std::uintptr_t kRva_StartCoroutine = 0x215AF820u;
    static constexpr ::std::uintptr_t kRva_StartCoroutine_2 = 0x215AF830u;
    static constexpr ::std::uintptr_t kRva_StartCoroutine_3 = 0x215AF910u;
    static constexpr ::std::uintptr_t kRva_StartCoroutine_Auto = 0x215AF9B0u;
    static constexpr ::std::uintptr_t kRva_StopCoroutine = 0x215AF9C0u;
    static constexpr ::std::uintptr_t kRva_StopCoroutine_2 = 0x215AFA80u;
    static constexpr ::std::uintptr_t kRva_StopCoroutine_3 = 0x215AFB40u;
    static constexpr ::std::uintptr_t kRva_StopAllCoroutines = 0x215AFB50u;
    static constexpr ::std::uintptr_t kRva_get_useGUILayout = 0x215AFB60u;
    static constexpr ::std::uintptr_t kRva_set_useGUILayout = 0x215AFB70u;
    static constexpr ::std::uintptr_t kRva_print = 0x215AFB80u;
    static constexpr ::std::uintptr_t kRva_Internal_CancelInvokeAll = 0x215AF700u;
    static constexpr ::std::uintptr_t kRva_Internal_IsInvokingAll = 0x215AF6E0u;
    static constexpr ::std::uintptr_t kRva_InvokeDelayed = 0x215AF720u;
    static constexpr ::std::uintptr_t kRva_CancelInvoke_3 = 0x215AF7F0u;
    static constexpr ::std::uintptr_t kRva_IsInvoking_3 = 0x215AF810u;
    static constexpr ::std::uintptr_t kRva_IsObjectMonoBehaviour = 0x215AF8F0u;
    static constexpr ::std::uintptr_t kRva_StartCoroutineManaged = 0x215AF900u;
    static constexpr ::std::uintptr_t kRva_StartCoroutineManaged2 = 0x215AF9A0u;
    static constexpr ::std::uintptr_t kRva_StopCoroutineManaged = 0x215AFB30u;
    static constexpr ::std::uintptr_t kRva_StopCoroutineFromEnumeratorManaged = 0x215AFA70u;
    static constexpr ::std::uintptr_t kRva_GetScriptClassName = 0x215AFC00u;
    static constexpr ::std::uintptr_t kRva_get_lightweightDeactivateInTree = 0x215AFC10u;
    static constexpr ::std::uintptr_t kRva_get_usingMonoBehaviourLightweightDeactivate = 0x215AFC20u;
    static constexpr ::std::uintptr_t kRva_set_usingMonoBehaviourLightweightDeactivate = 0x215AFC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoBehaviour_TypeDefinitionIndex = 4332u;
#pragma pack(push, 1)
class MonoBehaviour : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215AFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInvoking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInvoking { static constexpr ::std::uintptr_t rva = 0x215AF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvoking"; using Fn = Fn_IsInvoking; };
    ::System::Boolean IsInvoking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelInvoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelInvoke { static constexpr ::std::uintptr_t rva = 0x215AF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelInvoke"; using Fn = Fn_CancelInvoke; };
    ::System::Void CancelInvoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x215AF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvokeRepeating = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InvokeRepeating { static constexpr ::std::uintptr_t rva = 0x215AF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeRepeating"; using Fn = Fn_InvokeRepeating; };
    ::System::Void InvokeRepeating(::System::String* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_INVOKEREPEATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_INVOKEREPEATING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CancelInvoke_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CancelInvoke_2 { static constexpr ::std::uintptr_t rva = 0x215AF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelInvoke"; using Fn = Fn_CancelInvoke_2; };
    ::System::Void CancelInvoke_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInvoking_2 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsInvoking_2 { static constexpr ::std::uintptr_t rva = 0x215AF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvoking"; using Fn = Fn_IsInvoking_2; };
    ::System::Boolean IsInvoking_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartCoroutine = ::UnityEngine::Coroutine* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StartCoroutine { static constexpr ::std::uintptr_t rva = 0x215AF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCoroutine"; using Fn = Fn_StartCoroutine; };
    ::UnityEngine::Coroutine* StartCoroutine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartCoroutine_2 = ::UnityEngine::Coroutine* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StartCoroutine_2 { static constexpr ::std::uintptr_t rva = 0x215AF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCoroutine"; using Fn = Fn_StartCoroutine_2; };
    ::UnityEngine::Coroutine* StartCoroutine_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartCoroutine_3 = ::UnityEngine::Coroutine* (*)(void*, ::System::Collections::IEnumerator*, const ::MethodInfo*);
    struct Hook_StartCoroutine_3 { static constexpr ::std::uintptr_t rva = 0x215AF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCoroutine"; using Fn = Fn_StartCoroutine_3; };
    ::UnityEngine::Coroutine* StartCoroutine_3(::System::Collections::IEnumerator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(void*, ::System::Collections::IEnumerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartCoroutine_Auto = ::UnityEngine::Coroutine* (*)(void*, ::System::Collections::IEnumerator*, const ::MethodInfo*);
    struct Hook_StartCoroutine_Auto { static constexpr ::std::uintptr_t rva = 0x215AF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCoroutine_Auto"; using Fn = Fn_StartCoroutine_Auto; };
    ::UnityEngine::Coroutine* StartCoroutine_Auto(::System::Collections::IEnumerator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_AUTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(void*, ::System::Collections::IEnumerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_AUTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopCoroutine = ::System::Void (*)(void*, ::System::Collections::IEnumerator*, const ::MethodInfo*);
    struct Hook_StopCoroutine { static constexpr ::std::uintptr_t rva = 0x215AF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopCoroutine"; using Fn = Fn_StopCoroutine; };
    ::System::Void StopCoroutine(::System::Collections::IEnumerator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IEnumerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopCoroutine_2 = ::System::Void (*)(void*, ::UnityEngine::Coroutine*, const ::MethodInfo*);
    struct Hook_StopCoroutine_2 { static constexpr ::std::uintptr_t rva = 0x215AFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopCoroutine"; using Fn = Fn_StopCoroutine_2; };
    ::System::Void StopCoroutine_2(::UnityEngine::Coroutine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Coroutine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopCoroutine_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StopCoroutine_3 { static constexpr ::std::uintptr_t rva = 0x215AFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopCoroutine"; using Fn = Fn_StopCoroutine_3; };
    ::System::Void StopCoroutine_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopAllCoroutines = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopAllCoroutines { static constexpr ::std::uintptr_t rva = 0x215AFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAllCoroutines"; using Fn = Fn_StopAllCoroutines; };
    ::System::Void StopAllCoroutines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_STOPALLCOROUTINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_STOPALLCOROUTINES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_useGUILayout = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useGUILayout { static constexpr ::std::uintptr_t rva = 0x215AFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useGUILayout"; using Fn = Fn_get_useGUILayout; };
    ::System::Boolean get_useGUILayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_GET_USEGUILAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_GET_USEGUILAYOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useGUILayout = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useGUILayout { static constexpr ::std::uintptr_t rva = 0x215AFB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useGUILayout"; using Fn = Fn_set_useGUILayout; };
    ::System::Void set_useGUILayout(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_SET_USEGUILAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_SET_USEGUILAYOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_print = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_print { static constexpr ::std::uintptr_t rva = 0x215AFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "print"; using Fn = Fn_print; };
    static ::System::Void print(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_PRINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_PRINT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_CancelInvokeAll = ::System::Void (*)(::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_Internal_CancelInvokeAll { static constexpr ::std::uintptr_t rva = 0x215AF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CancelInvokeAll"; using Fn = Fn_Internal_CancelInvokeAll; };
    static ::System::Void Internal_CancelInvokeAll(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_INTERNAL_CANCELINVOKEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_INTERNAL_CANCELINVOKEALL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_IsInvokingAll = ::System::Boolean (*)(::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_Internal_IsInvokingAll { static constexpr ::std::uintptr_t rva = 0x215AF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_IsInvokingAll"; using Fn = Fn_Internal_IsInvokingAll; };
    static ::System::Boolean Internal_IsInvokingAll(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_INTERNAL_ISINVOKINGALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_INTERNAL_ISINVOKINGALL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvokeDelayed = ::System::Void (*)(::UnityEngine::MonoBehaviour*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InvokeDelayed { static constexpr ::std::uintptr_t rva = 0x215AF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeDelayed"; using Fn = Fn_InvokeDelayed; };
    static ::System::Void InvokeDelayed(::UnityEngine::MonoBehaviour* a1, ::System::String* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_INVOKEDELAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MonoBehaviour*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_INVOKEDELAYED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CancelInvoke_3 = ::System::Void (*)(::UnityEngine::MonoBehaviour*, ::System::String*, const ::MethodInfo*);
    struct Hook_CancelInvoke_3 { static constexpr ::std::uintptr_t rva = 0x215AF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelInvoke"; using Fn = Fn_CancelInvoke_3; };
    static ::System::Void CancelInvoke_3(::UnityEngine::MonoBehaviour* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MonoBehaviour*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsInvoking_3 = ::System::Boolean (*)(::UnityEngine::MonoBehaviour*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsInvoking_3 { static constexpr ::std::uintptr_t rva = 0x215AF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvoking"; using Fn = Fn_IsInvoking_3; };
    static ::System::Boolean IsInvoking_3(::UnityEngine::MonoBehaviour* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::MonoBehaviour*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsObjectMonoBehaviour = ::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_IsObjectMonoBehaviour { static constexpr ::std::uintptr_t rva = 0x215AF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsObjectMonoBehaviour"; using Fn = Fn_IsObjectMonoBehaviour; };
    static ::System::Boolean IsObjectMonoBehaviour(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_ISOBJECTMONOBEHAVIOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_ISOBJECTMONOBEHAVIOUR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartCoroutineManaged = ::UnityEngine::Coroutine* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StartCoroutineManaged { static constexpr ::std::uintptr_t rva = 0x215AF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCoroutineManaged"; using Fn = Fn_StartCoroutineManaged; };
    ::UnityEngine::Coroutine* StartCoroutineManaged(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINEMANAGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINEMANAGED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartCoroutineManaged2 = ::UnityEngine::Coroutine* (*)(void*, ::System::Collections::IEnumerator*, const ::MethodInfo*);
    struct Hook_StartCoroutineManaged2 { static constexpr ::std::uintptr_t rva = 0x215AF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCoroutineManaged2"; using Fn = Fn_StartCoroutineManaged2; };
    ::UnityEngine::Coroutine* StartCoroutineManaged2(::System::Collections::IEnumerator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINEMANAGED2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(void*, ::System::Collections::IEnumerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINEMANAGED2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopCoroutineManaged = ::System::Void (*)(void*, ::UnityEngine::Coroutine*, const ::MethodInfo*);
    struct Hook_StopCoroutineManaged { static constexpr ::std::uintptr_t rva = 0x215AFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopCoroutineManaged"; using Fn = Fn_StopCoroutineManaged; };
    ::System::Void StopCoroutineManaged(::UnityEngine::Coroutine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINEMANAGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Coroutine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINEMANAGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopCoroutineFromEnumeratorManaged = ::System::Void (*)(void*, ::System::Collections::IEnumerator*, const ::MethodInfo*);
    struct Hook_StopCoroutineFromEnumeratorManaged { static constexpr ::std::uintptr_t rva = 0x215AFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopCoroutineFromEnumeratorManaged"; using Fn = Fn_StopCoroutineFromEnumeratorManaged; };
    ::System::Void StopCoroutineFromEnumeratorManaged(::System::Collections::IEnumerator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINEFROMENUMERATORMANAGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IEnumerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINEFROMENUMERATORMANAGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScriptClassName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetScriptClassName { static constexpr ::std::uintptr_t rva = 0x215AFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScriptClassName"; using Fn = Fn_GetScriptClassName; };
    ::System::String* GetScriptClassName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_GETSCRIPTCLASSNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_GETSCRIPTCLASSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lightweightDeactivateInTree = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_lightweightDeactivateInTree { static constexpr ::std::uintptr_t rva = 0x215AFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lightweightDeactivateInTree"; using Fn = Fn_get_lightweightDeactivateInTree; };
    ::System::Boolean get_lightweightDeactivateInTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_GET_LIGHTWEIGHTDEACTIVATEINTREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_GET_LIGHTWEIGHTDEACTIVATEINTREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_usingMonoBehaviourLightweightDeactivate = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_usingMonoBehaviourLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0x215AFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_usingMonoBehaviourLightweightDeactivate"; using Fn = Fn_get_usingMonoBehaviourLightweightDeactivate; };
    static ::System::Boolean get_usingMonoBehaviourLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_GET_USINGMONOBEHAVIOURLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_GET_USINGMONOBEHAVIOURLIGHTWEIGHTDEACTIVATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_usingMonoBehaviourLightweightDeactivate = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_usingMonoBehaviourLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0x215AFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_usingMonoBehaviourLightweightDeactivate"; using Fn = Fn_set_usingMonoBehaviourLightweightDeactivate; };
    static ::System::Void set_usingMonoBehaviourLightweightDeactivate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MONOBEHAVIOUR_SET_USINGMONOBEHAVIOURLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MONOBEHAVIOUR_SET_USINGMONOBEHAVIOURLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoBehaviour) == 0x18, "MonoBehaviour size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
