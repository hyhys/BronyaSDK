#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_IKJOB_IKTRANSFORM_GET_WORLDTOLOCAL_OFFSET UNITYSDK_OFFSET(0xD680)
#define ROOTMOTION_IKJOB_IKTRANSFORM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD720)
#define ROOTMOTION_IKJOB_IKTRANSFORM_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xD740)
#define ROOTMOTION_IKJOB_IKTRANSFORM_COPYTO_OFFSET UNITYSDK_OFFSET(0xD770)
#define ROOTMOTION_IKJOB_IKTRANSFORM_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD7F0)

namespace RootMotion::IKJob {
namespace offsets {
struct IKTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47841u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LocalPosition = 0x0u;
    static constexpr ::std::size_t kField_LocalRotation = 0xCu;
    static constexpr ::std::size_t kField_LocalScale = 0x1Cu;
    static constexpr ::std::size_t kField_LocalToParent = 0x28u;
    static constexpr ::std::size_t kField_LocalToWorld = 0x68u;
    static constexpr ::std::uintptr_t kRva_get_WorldToLocal = 0xD680u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xD720u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xD740u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xD770u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0xD7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKTransform_TypeDefinitionIndex = 47841u;
#pragma pack(push, 1)
struct IKTransform {
    ::UnityEngine::Vector3 LocalPosition; // 0x0
    ::UnityEngine::Quaternion LocalRotation; // 0xC
    ::UnityEngine::Vector3 LocalScale; // 0x1C
    ::UnityEngine::Matrix4x4 LocalToParent; // 0x28
    ::UnityEngine::Matrix4x4 LocalToWorld; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_WorldToLocal = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldToLocal { static constexpr ::std::uintptr_t rva = 0xD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldToLocal"; using Fn = Fn_get_WorldToLocal; };
    ::UnityEngine::Matrix4x4 get_WorldToLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORM_GET_WORLDTOLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORM_GET_WORLDTOLOCAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORM_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORM_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORM_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORM_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORM_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORM_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0xD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTRANSFORM_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTRANSFORM_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKTransform) == 0xA8, "IKTransform size mismatch");
static_assert(offsetof(IKTransform, LocalPosition) == 0x0, "IKTransform.LocalPosition offset mismatch");
static_assert(offsetof(IKTransform, LocalRotation) == 0xC, "IKTransform.LocalRotation offset mismatch");
static_assert(offsetof(IKTransform, LocalScale) == 0x1C, "IKTransform.LocalScale offset mismatch");
static_assert(offsetof(IKTransform, LocalToParent) == 0x28, "IKTransform.LocalToParent offset mismatch");
static_assert(offsetof(IKTransform, LocalToWorld) == 0x68, "IKTransform.LocalToWorld offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::IKJob
