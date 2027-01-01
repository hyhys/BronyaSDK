#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Coffee_UIParticle_E030FA/AnimatableProperty__ShaderPropertyType.h"

#define COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x17DF4EE0)
#define COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_GET_ID_OFFSET UNITYSDK_OFFSET(0x17DF4CC0)
#define COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_SET_ID_OFFSET UNITYSDK_OFFSET(0x17DF4CD0)
#define COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x17DF4CE0)
#define COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x17DF4CF0)
#define COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x17DF4D00)
#define COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_UPDATEMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x17DF4D20)

namespace Coffee::UIExtensions {
namespace offsets {
struct AnimatableProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41519u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name = 0x10u;
    static constexpr ::std::size_t kField_m_Type = 0x18u;
    static constexpr ::std::size_t kField__id_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DF4EE0u;
    static constexpr ::std::uintptr_t kRva_get_id = 0x17DF4CC0u;
    static constexpr ::std::uintptr_t kRva_set_id = 0x17DF4CD0u;
    static constexpr ::std::uintptr_t kRva_get_type = 0x17DF4CE0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 0x17DF4CF0u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 0x17DF4D00u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 5;
    static constexpr ::std::uintptr_t kRva_UpdateMaterialProperties = 0x17DF4D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatableProperty_TypeDefinitionIndex = 41519u;
#pragma pack(push, 1)
class AnimatableProperty : public ::Il2CppObject {
public:
    using ShaderPropertyType = ::Coffee::UIExtensions::AnimatableProperty__ShaderPropertyType;
    ::System::String* m_Name; // 0x10
    ::Coffee::UIExtensions::AnimatableProperty__ShaderPropertyType m_Type; // 0x18
    ::System::Int32 _id_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DF4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_id { static constexpr ::std::uintptr_t rva = 0x17DF4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_id"; using Fn = Fn_get_id; };
    ::System::Int32 get_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_id = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_id { static constexpr ::std::uintptr_t rva = 0x17DF4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_id"; using Fn = Fn_set_id; };
    ::System::Void set_id(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_type = ::Coffee::UIExtensions::AnimatableProperty__ShaderPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_type { static constexpr ::std::uintptr_t rva = 0x17DF4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_type"; using Fn = Fn_get_type; };
    ::Coffee::UIExtensions::AnimatableProperty__ShaderPropertyType get_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Coffee::UIExtensions::AnimatableProperty__ShaderPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x17DF4CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x17DF4D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UpdateMaterialProperties = ::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_UpdateMaterialProperties { static constexpr ::std::uintptr_t rva = 0x17DF4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaterialProperties"; using Fn = Fn_UpdateMaterialProperties; };
    ::System::Void UpdateMaterialProperties(::UnityEngine::Material* a1, ::UnityEngine::MaterialPropertyBlock* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_UPDATEMATERIALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_ANIMATABLEPROPERTY_UPDATEMATERIALPROPERTIES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatableProperty) == 0x20, "AnimatableProperty size mismatch");
static_assert(offsetof(AnimatableProperty, m_Name) == 0x10, "AnimatableProperty.m_Name offset mismatch");
static_assert(offsetof(AnimatableProperty, m_Type) == 0x18, "AnimatableProperty.m_Type offset mismatch");
static_assert(offsetof(AnimatableProperty, _id_k_u_BackingField) == 0x1C, "AnimatableProperty._id_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIExtensions
