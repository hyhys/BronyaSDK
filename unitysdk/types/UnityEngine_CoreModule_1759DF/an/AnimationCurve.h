#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ke/Keyframe.h"

#define UNITYENGINE_ANIMATIONCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0x215760B0)
#define UNITYENGINE_ANIMATIONCURVE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21576230)
#define UNITYENGINE_ANIMATIONCURVE_INTERNAL_DESTROY_OFFSET UNITYSDK_OFFSET(0x21575D10)
#define UNITYENGINE_ANIMATIONCURVE_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x21575D20)
#define UNITYENGINE_ANIMATIONCURVE_INTERNAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x21575D30)
#define UNITYENGINE_ANIMATIONCURVE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21575D40)
#define UNITYENGINE_ANIMATIONCURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x21575DB0)
#define UNITYENGINE_ANIMATIONCURVE_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x21575DC0)
#define UNITYENGINE_ANIMATIONCURVE_SET_KEYS_OFFSET UNITYSDK_OFFSET(0x21575DE0)
#define UNITYENGINE_ANIMATIONCURVE_ADDKEY_OFFSET UNITYSDK_OFFSET(0x21575E00)
#define UNITYENGINE_ANIMATIONCURVE_ADDKEY_OFFSET_2 UNITYSDK_OFFSET(0x21575E10)
#define UNITYENGINE_ANIMATIONCURVE_ADDKEY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21575E40)
#define UNITYENGINE_ANIMATIONCURVE_MOVEKEY_OFFSET UNITYSDK_OFFSET(0x21575E60)
#define UNITYENGINE_ANIMATIONCURVE_REMOVEKEY_OFFSET UNITYSDK_OFFSET(0x21575E80)
#define UNITYENGINE_ANIMATIONCURVE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21575E90)
#define UNITYENGINE_ANIMATIONCURVE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x21575F30)
#define UNITYENGINE_ANIMATIONCURVE_SETKEYS_OFFSET UNITYSDK_OFFSET(0x21575DF0)
#define UNITYENGINE_ANIMATIONCURVE_GETKEY_OFFSET UNITYSDK_OFFSET(0x21575EE0)
#define UNITYENGINE_ANIMATIONCURVE_GETKEYS_OFFSET UNITYSDK_OFFSET(0x21575DD0)
#define UNITYENGINE_ANIMATIONCURVE_SMOOTHTANGENTS_OFFSET UNITYSDK_OFFSET(0x21575F50)
#define UNITYENGINE_ANIMATIONCURVE_CONSTANT_OFFSET UNITYSDK_OFFSET(0x21575F60)
#define UNITYENGINE_ANIMATIONCURVE_LINEAR_OFFSET UNITYSDK_OFFSET(0x21575F70)
#define UNITYENGINE_ANIMATIONCURVE_EASEINOUT_OFFSET UNITYSDK_OFFSET(0x215760D0)
#define UNITYENGINE_ANIMATIONCURVE_GET_PREWRAPMODE_OFFSET UNITYSDK_OFFSET(0x215761F0)
#define UNITYENGINE_ANIMATIONCURVE_SET_PREWRAPMODE_OFFSET UNITYSDK_OFFSET(0x21576200)
#define UNITYENGINE_ANIMATIONCURVE_GET_POSTWRAPMODE_OFFSET UNITYSDK_OFFSET(0x21576210)
#define UNITYENGINE_ANIMATIONCURVE_SET_POSTWRAPMODE_OFFSET UNITYSDK_OFFSET(0x21576220)
#define UNITYENGINE_ANIMATIONCURVE_EQUALS_OFFSET UNITYSDK_OFFSET(0x21576250)
#define UNITYENGINE_ANIMATIONCURVE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x21576310)
#define UNITYENGINE_ANIMATIONCURVE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21576390)
#define UNITYENGINE_ANIMATIONCURVE_ADDKEY_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21575E50)
#define UNITYENGINE_ANIMATIONCURVE_MOVEKEY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21575E70)
#define UNITYENGINE_ANIMATIONCURVE_GETKEY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21575F40)

namespace UnityEngine {
namespace offsets {
struct AnimationCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4026u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215760B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21576230u;
    static constexpr ::std::uintptr_t kRva_Internal_Destroy = 0x21575D10u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x21575D20u;
    static constexpr ::std::uintptr_t kRva_Internal_Equals = 0x21575D30u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21575D40u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x21575DB0u;
    static constexpr ::std::uintptr_t kRva_get_keys = 0x21575DC0u;
    static constexpr ::std::uintptr_t kRva_set_keys = 0x21575DE0u;
    static constexpr ::std::uintptr_t kRva_AddKey = 0x21575E00u;
    static constexpr ::std::uintptr_t kRva_AddKey_2 = 0x21575E10u;
    static constexpr ::std::uintptr_t kRva_AddKey_Internal = 0x21575E40u;
    static constexpr ::std::uintptr_t kRva_MoveKey = 0x21575E60u;
    static constexpr ::std::uintptr_t kRva_RemoveKey = 0x21575E80u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21575E90u;
    static constexpr ::std::uintptr_t kRva_get_length = 0x21575F30u;
    static constexpr ::std::uintptr_t kRva_SetKeys = 0x21575DF0u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x21575EE0u;
    static constexpr ::std::uintptr_t kRva_GetKeys = 0x21575DD0u;
    static constexpr ::std::uintptr_t kRva_SmoothTangents = 0x21575F50u;
    static constexpr ::std::uintptr_t kRva_Constant = 0x21575F60u;
    static constexpr ::std::uintptr_t kRva_Linear = 0x21575F70u;
    static constexpr ::std::uintptr_t kRva_EaseInOut = 0x215760D0u;
    static constexpr ::std::uintptr_t kRva_get_preWrapMode = 0x215761F0u;
    static constexpr ::std::uintptr_t kRva_set_preWrapMode = 0x21576200u;
    static constexpr ::std::uintptr_t kRva_get_postWrapMode = 0x21576210u;
    static constexpr ::std::uintptr_t kRva_set_postWrapMode = 0x21576220u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21576250u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x21576310u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21576390u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_AddKey_Internal_Injected = 0x21575E50u;
    static constexpr ::std::uintptr_t kRva_MoveKey_Injected = 0x21575E70u;
    static constexpr ::std::uintptr_t kRva_GetKey_Injected = 0x21575F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationCurve_TypeDefinitionIndex = 4026u;
#pragma pack(push, 1)
class AnimationCurve : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Keyframe>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215760B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::UnityEngine::Keyframe>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Keyframe>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21576230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Destroy { static constexpr ::std::uintptr_t rva = 0x21575D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Destroy"; using Fn = Fn_Internal_Destroy; };
    static ::System::Void Internal_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_INTERNAL_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_INTERNAL_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::IntPtr (*)(::Il2CppArray<::UnityEngine::Keyframe>*, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x21575D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::IntPtr Internal_Create(::Il2CppArray<::UnityEngine::Keyframe>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_INTERNAL_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::Il2CppArray<::UnityEngine::Keyframe>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_INTERNAL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_Equals = ::System::Boolean (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Equals { static constexpr ::std::uintptr_t rva = 0x21575D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Equals"; using Fn = Fn_Internal_Equals; };
    ::System::Boolean Internal_Equals(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_INTERNAL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_INTERNAL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21575D40u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Evaluate = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x21575DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Single Evaluate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_EVALUATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_keys = ::Il2CppArray<::UnityEngine::Keyframe>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_keys { static constexpr ::std::uintptr_t rva = 0x21575DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_keys"; using Fn = Fn_get_keys; };
    ::Il2CppArray<::UnityEngine::Keyframe>* get_keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_GET_KEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Keyframe>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_keys = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Keyframe>*, const ::MethodInfo*);
    struct Hook_set_keys { static constexpr ::std::uintptr_t rva = 0x21575DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_keys"; using Fn = Fn_set_keys; };
    ::System::Void set_keys(::Il2CppArray<::UnityEngine::Keyframe>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_SET_KEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Keyframe>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_SET_KEYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddKey = ::System::Int32 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AddKey { static constexpr ::std::uintptr_t rva = 0x21575E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddKey"; using Fn = Fn_AddKey; };
    ::System::Int32 AddKey(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_ADDKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_ADDKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddKey_2 = ::System::Int32 (*)(void*, ::UnityEngine::Keyframe, const ::MethodInfo*);
    struct Hook_AddKey_2 { static constexpr ::std::uintptr_t rva = 0x21575E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddKey"; using Fn = Fn_AddKey_2; };
    ::System::Int32 AddKey_2(::UnityEngine::Keyframe a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_ADDKEY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Keyframe, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_ADDKEY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddKey_Internal = ::System::Int32 (*)(void*, ::UnityEngine::Keyframe, const ::MethodInfo*);
    struct Hook_AddKey_Internal { static constexpr ::std::uintptr_t rva = 0x21575E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddKey_Internal"; using Fn = Fn_AddKey_Internal; };
    ::System::Int32 AddKey_Internal(::UnityEngine::Keyframe a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_ADDKEY_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Keyframe, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_ADDKEY_INTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveKey = ::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::Keyframe, const ::MethodInfo*);
    struct Hook_MoveKey { static constexpr ::std::uintptr_t rva = 0x21575E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveKey"; using Fn = Fn_MoveKey; };
    ::System::Int32 MoveKey(::System::Int32 a1, ::UnityEngine::Keyframe a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_MOVEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::Keyframe, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_MOVEKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveKey = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveKey { static constexpr ::std::uintptr_t rva = 0x21575E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveKey"; using Fn = Fn_RemoveKey; };
    ::System::Void RemoveKey(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_REMOVEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_REMOVEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::UnityEngine::Keyframe (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21575E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::UnityEngine::Keyframe get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Keyframe (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_length { static constexpr ::std::uintptr_t rva = 0x21575F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_length"; using Fn = Fn_get_length; };
    ::System::Int32 get_length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetKeys = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Keyframe>*, const ::MethodInfo*);
    struct Hook_SetKeys { static constexpr ::std::uintptr_t rva = 0x21575DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeys"; using Fn = Fn_SetKeys; };
    ::System::Void SetKeys(::Il2CppArray<::UnityEngine::Keyframe>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_SETKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Keyframe>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_SETKEYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKey = ::UnityEngine::Keyframe (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x21575EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::UnityEngine::Keyframe GetKey(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_GETKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Keyframe (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_GETKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKeys = ::Il2CppArray<::UnityEngine::Keyframe>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetKeys { static constexpr ::std::uintptr_t rva = 0x21575DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeys"; using Fn = Fn_GetKeys; };
    ::Il2CppArray<::UnityEngine::Keyframe>* GetKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_GETKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Keyframe>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_GETKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SmoothTangents = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SmoothTangents { static constexpr ::std::uintptr_t rva = 0x21575F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmoothTangents"; using Fn = Fn_SmoothTangents; };
    ::System::Void SmoothTangents(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_SMOOTHTANGENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_SMOOTHTANGENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Constant = ::UnityEngine::AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Constant { static constexpr ::std::uintptr_t rva = 0x21575F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Constant"; using Fn = Fn_Constant; };
    static ::UnityEngine::AnimationCurve* Constant(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_CONSTANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_CONSTANT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Linear = ::UnityEngine::AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Linear { static constexpr ::std::uintptr_t rva = 0x21575F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Linear"; using Fn = Fn_Linear; };
    static ::UnityEngine::AnimationCurve* Linear(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_LINEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_LINEAR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EaseInOut = ::UnityEngine::AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EaseInOut { static constexpr ::std::uintptr_t rva = 0x215760D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EaseInOut"; using Fn = Fn_EaseInOut; };
    static ::UnityEngine::AnimationCurve* EaseInOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_EASEINOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_EASEINOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_preWrapMode = ::UnityEngine::WrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_preWrapMode { static constexpr ::std::uintptr_t rva = 0x215761F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_preWrapMode"; using Fn = Fn_get_preWrapMode; };
    ::UnityEngine::WrapMode get_preWrapMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_GET_PREWRAPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::WrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_GET_PREWRAPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_preWrapMode = ::System::Void (*)(void*, ::UnityEngine::WrapMode, const ::MethodInfo*);
    struct Hook_set_preWrapMode { static constexpr ::std::uintptr_t rva = 0x21576200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_preWrapMode"; using Fn = Fn_set_preWrapMode; };
    ::System::Void set_preWrapMode(::UnityEngine::WrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_SET_PREWRAPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::WrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_SET_PREWRAPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_postWrapMode = ::UnityEngine::WrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_postWrapMode { static constexpr ::std::uintptr_t rva = 0x21576210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_postWrapMode"; using Fn = Fn_get_postWrapMode; };
    ::UnityEngine::WrapMode get_postWrapMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_GET_POSTWRAPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::WrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_GET_POSTWRAPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_postWrapMode = ::System::Void (*)(void*, ::UnityEngine::WrapMode, const ::MethodInfo*);
    struct Hook_set_postWrapMode { static constexpr ::std::uintptr_t rva = 0x21576220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_postWrapMode"; using Fn = Fn_set_postWrapMode; };
    ::System::Void set_postWrapMode(::UnityEngine::WrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_SET_POSTWRAPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::WrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_SET_POSTWRAPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21576250u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x21576310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::AnimationCurve* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21576390u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_AddKey_Internal_Injected = ::System::Int32 (*)(void*, ::UnityEngine::Keyframe*, const ::MethodInfo*);
    struct Hook_AddKey_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21575E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddKey_Internal_Injected"; using Fn = Fn_AddKey_Internal_Injected; };
    ::System::Int32 AddKey_Internal_Injected(::UnityEngine::Keyframe* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_ADDKEY_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Keyframe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_ADDKEY_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveKey_Injected = ::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::Keyframe*, const ::MethodInfo*);
    struct Hook_MoveKey_Injected { static constexpr ::std::uintptr_t rva = 0x21575E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveKey_Injected"; using Fn = Fn_MoveKey_Injected; };
    ::System::Int32 MoveKey_Injected(::System::Int32 a1, ::UnityEngine::Keyframe* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_MOVEKEY_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::Keyframe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_MOVEKEY_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetKey_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Keyframe*, const ::MethodInfo*);
    struct Hook_GetKey_Injected { static constexpr ::std::uintptr_t rva = 0x21575F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey_Injected"; using Fn = Fn_GetKey_Injected; };
    ::System::Void GetKey_Injected(::System::Int32 a1, ::UnityEngine::Keyframe* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONCURVE_GETKEY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Keyframe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONCURVE_GETKEY_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationCurve) == 0x18, "AnimationCurve size mismatch");
static_assert(offsetof(AnimationCurve, m_Ptr) == 0x10, "AnimationCurve.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
