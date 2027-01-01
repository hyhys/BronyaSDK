#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define UNITYENGINE_RENDERING_VOLUMEPROFILE_CTOR_OFFSET UNITYSDK_OFFSET(0x2148B9D0)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2148B0F0)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_RESET_OFFSET UNITYSDK_OFFSET(0x2148B1F0)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_ADD_OFFSET_2 UNITYSDK_OFFSET(0x2148B200)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x2148B480)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_HAS_OFFSET_2 UNITYSDK_OFFSET(0x2148B380)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_HASSUBCLASSOF_OFFSET UNITYSDK_OFFSET(0x2148B5B0)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_TRYGET_OFFSET UNITYSDK_OFFSET(0x2148B780)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_GETCOMPONENTLISTHASHCODE_OFFSET UNITYSDK_OFFSET(0x2148B870)

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumeProfile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37346u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_components = 0x18u;
    static constexpr ::std::size_t kField_isDirty = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2148B9D0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x2148B0F0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x2148B1F0u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x2148B200u;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x2148B480u;
    static constexpr ::std::uintptr_t kRva_Has_2 = 0x2148B380u;
    static constexpr ::std::uintptr_t kRva_HasSubclassOf = 0x2148B5B0u;
    static constexpr ::std::uintptr_t kRva_TryGet = 0x2148B780u;
    static constexpr ::std::uintptr_t kRva_GetComponentListHashCode = 0x2148B870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeProfile_TypeDefinitionIndex = 37346u;
#pragma pack(push, 1)
class VolumeProfile : public ::UnityEngine::ScriptableObject {
public:
    using u_u_c = ::UnityEngine::Rendering::VolumeProfile__u_u_c;
    ::Il2CppList<::UnityEngine::Rendering::VolumeComponent*>* components; // 0x18
    ::System::Boolean isDirty; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2148B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROFILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x2148B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROFILE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROFILE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x2148B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROFILE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROFILE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add_2 = ::UnityEngine::Rendering::VolumeComponent* (*)(void*, ::System::RuntimeTypeHandle, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x2148B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::UnityEngine::Rendering::VolumeComponent* Add_2(::System::RuntimeTypeHandle a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROFILE_ADD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeComponent* (*)(void*, ::System::RuntimeTypeHandle, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROFILE_ADD_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Remove_2 = ::System::Void (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x2148B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::System::Void Remove_2(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROFILE_REMOVE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROFILE_REMOVE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Has_2 = ::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_Has_2 { static constexpr ::std::uintptr_t rva = 0x2148B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Has"; using Fn = Fn_Has_2; };
    ::System::Boolean Has_2(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROFILE_HAS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROFILE_HAS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSubclassOf = ::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_HasSubclassOf { static constexpr ::std::uintptr_t rva = 0x2148B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSubclassOf"; using Fn = Fn_HasSubclassOf; };
    ::System::Boolean HasSubclassOf(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROFILE_HASSUBCLASSOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROFILE_HASSUBCLASSOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGet = ::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeComponent**, const ::MethodInfo*);
    struct Hook_TryGet { static constexpr ::std::uintptr_t rva = 0x2148B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGet"; using Fn = Fn_TryGet; };
    ::System::Boolean TryGet(::System::RuntimeTypeHandle a1, ::UnityEngine::Rendering::VolumeComponent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROFILE_TRYGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, ::UnityEngine::Rendering::VolumeComponent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROFILE_TRYGET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponentListHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetComponentListHashCode { static constexpr ::std::uintptr_t rva = 0x2148B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentListHashCode"; using Fn = Fn_GetComponentListHashCode; };
    ::System::Int32 GetComponentListHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEPROFILE_GETCOMPONENTLISTHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEPROFILE_GETCOMPONENTLISTHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeProfile) == 0x28, "VolumeProfile size mismatch");
static_assert(offsetof(VolumeProfile, components) == 0x18, "VolumeProfile.components offset mismatch");
static_assert(offsetof(VolumeProfile, isDirty) == 0x20, "VolumeProfile.isDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
