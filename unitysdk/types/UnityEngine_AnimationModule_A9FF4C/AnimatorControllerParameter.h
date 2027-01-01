#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorControllerParameterType.h"

#define UNITYENGINE_ANIMATORCONTROLLERPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x21567F30)
#define UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21567CF0)
#define UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_NAMEHASH_OFFSET UNITYSDK_OFFSET(0x21567D00)
#define UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x21567D60)
#define UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_DEFAULTFLOAT_OFFSET UNITYSDK_OFFSET(0x21567D70)
#define UNITYENGINE_ANIMATORCONTROLLERPARAMETER_SET_DEFAULTFLOAT_OFFSET UNITYSDK_OFFSET(0x21567D80)
#define UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_DEFAULTINT_OFFSET UNITYSDK_OFFSET(0x21567D90)
#define UNITYENGINE_ANIMATORCONTROLLERPARAMETER_SET_DEFAULTINT_OFFSET UNITYSDK_OFFSET(0x21567DA0)
#define UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_DEFAULTBOOL_OFFSET UNITYSDK_OFFSET(0x21567DB0)
#define UNITYENGINE_ANIMATORCONTROLLERPARAMETER_SET_DEFAULTBOOL_OFFSET UNITYSDK_OFFSET(0x21567DC0)
#define UNITYENGINE_ANIMATORCONTROLLERPARAMETER_EQUALS_OFFSET UNITYSDK_OFFSET(0x21567DD0)
#define UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21567EA0)

namespace UnityEngine {
namespace offsets {
struct AnimatorControllerParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5733u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name = 0x10u;
    static constexpr ::std::size_t kField_m_Type = 0x18u;
    static constexpr ::std::size_t kField_m_DefaultFloat = 0x1Cu;
    static constexpr ::std::size_t kField_m_DefaultInt = 0x20u;
    static constexpr ::std::size_t kField_m_DefaultBool = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21567F30u;
    static constexpr ::std::uintptr_t kRva_get_name = 0x21567CF0u;
    static constexpr ::std::uintptr_t kRva_get_nameHash = 0x21567D00u;
    static constexpr ::std::uintptr_t kRva_get_type = 0x21567D60u;
    static constexpr ::std::uintptr_t kRva_get_defaultFloat = 0x21567D70u;
    static constexpr ::std::uintptr_t kRva_set_defaultFloat = 0x21567D80u;
    static constexpr ::std::uintptr_t kRva_get_defaultInt = 0x21567D90u;
    static constexpr ::std::uintptr_t kRva_set_defaultInt = 0x21567DA0u;
    static constexpr ::std::uintptr_t kRva_get_defaultBool = 0x21567DB0u;
    static constexpr ::std::uintptr_t kRva_set_defaultBool = 0x21567DC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21567DD0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21567EA0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorControllerParameter_TypeDefinitionIndex = 5733u;
#pragma pack(push, 1)
class AnimatorControllerParameter : public ::Il2CppObject {
public:
    ::System::String* m_Name; // 0x10
    ::UnityEngine::AnimatorControllerParameterType m_Type; // 0x18
    ::System::Single m_DefaultFloat; // 0x1C
    ::System::Int32 m_DefaultInt; // 0x20
    ::System::Boolean m_DefaultBool; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21567F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCONTROLLERPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCONTROLLERPARAMETER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x21567CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_nameHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_nameHash { static constexpr ::std::uintptr_t rva = 0x21567D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nameHash"; using Fn = Fn_get_nameHash; };
    ::System::Int32 get_nameHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_NAMEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_NAMEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_type = ::UnityEngine::AnimatorControllerParameterType (*)(void*, const ::MethodInfo*);
    struct Hook_get_type { static constexpr ::std::uintptr_t rva = 0x21567D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_type"; using Fn = Fn_get_type; };
    ::UnityEngine::AnimatorControllerParameterType get_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimatorControllerParameterType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_defaultFloat = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultFloat { static constexpr ::std::uintptr_t rva = 0x21567D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultFloat"; using Fn = Fn_get_defaultFloat; };
    ::System::Single get_defaultFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_DEFAULTFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_DEFAULTFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_defaultFloat = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_defaultFloat { static constexpr ::std::uintptr_t rva = 0x21567D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_defaultFloat"; using Fn = Fn_set_defaultFloat; };
    ::System::Void set_defaultFloat(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCONTROLLERPARAMETER_SET_DEFAULTFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCONTROLLERPARAMETER_SET_DEFAULTFLOAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_defaultInt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultInt { static constexpr ::std::uintptr_t rva = 0x21567D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultInt"; using Fn = Fn_get_defaultInt; };
    ::System::Int32 get_defaultInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_DEFAULTINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_DEFAULTINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_defaultInt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_defaultInt { static constexpr ::std::uintptr_t rva = 0x21567DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_defaultInt"; using Fn = Fn_set_defaultInt; };
    ::System::Void set_defaultInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCONTROLLERPARAMETER_SET_DEFAULTINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCONTROLLERPARAMETER_SET_DEFAULTINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_defaultBool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultBool { static constexpr ::std::uintptr_t rva = 0x21567DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultBool"; using Fn = Fn_get_defaultBool; };
    ::System::Boolean get_defaultBool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_DEFAULTBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GET_DEFAULTBOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_defaultBool = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_defaultBool { static constexpr ::std::uintptr_t rva = 0x21567DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_defaultBool"; using Fn = Fn_set_defaultBool; };
    ::System::Void set_defaultBool(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCONTROLLERPARAMETER_SET_DEFAULTBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCONTROLLERPARAMETER_SET_DEFAULTBOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21567DD0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCONTROLLERPARAMETER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCONTROLLERPARAMETER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21567EA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCONTROLLERPARAMETER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorControllerParameter) == 0x28, "AnimatorControllerParameter size mismatch");
static_assert(offsetof(AnimatorControllerParameter, m_Name) == 0x10, "AnimatorControllerParameter.m_Name offset mismatch");
static_assert(offsetof(AnimatorControllerParameter, m_Type) == 0x18, "AnimatorControllerParameter.m_Type offset mismatch");
static_assert(offsetof(AnimatorControllerParameter, m_DefaultFloat) == 0x1C, "AnimatorControllerParameter.m_DefaultFloat offset mismatch");
static_assert(offsetof(AnimatorControllerParameter, m_DefaultInt) == 0x20, "AnimatorControllerParameter.m_DefaultInt offset mismatch");
static_assert(offsetof(AnimatorControllerParameter, m_DefaultBool) == 0x24, "AnimatorControllerParameter.m_DefaultBool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
