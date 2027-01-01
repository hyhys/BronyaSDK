#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiContext.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2131C2E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x3EFF770)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x3EFF7F0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x3EFF8A0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x3EFF950)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_SETENABLED_OFFSET UNITYSDK_OFFSET(0x3EFF9D0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_CHILDCOUNT_OFFSET UNITYSDK_OFFSET(0x3EFFA50)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GETCHILD_OFFSET UNITYSDK_OFFSET(0x3EFFAD0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASXFORM_OFFSET UNITYSDK_OFFSET(0x3EFFB60)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASCAMERA_OFFSET UNITYSDK_OFFSET(0x3EFFBE0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASPOINTS_OFFSET UNITYSDK_OFFSET(0x3EFFC60)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASCURVES_OFFSET UNITYSDK_OFFSET(0x3EFFCE0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASPOLYMESH_OFFSET UNITYSDK_OFFSET(0x3EFFD60)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASSUBD_OFFSET UNITYSDK_OFFSET(0x3EFFDE0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_EACHCHILD_OFFSET UNITYSDK_OFFSET(0x3EFFE60)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47682u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2131C2E0u;
    static constexpr ::std::uintptr_t kRva_get_context = 0x3EFF770u;
    static constexpr ::std::uintptr_t kRva_get_name = 0x3EFF7F0u;
    static constexpr ::std::uintptr_t kRva_get_fullname = 0x3EFF8A0u;
    static constexpr ::std::uintptr_t kRva_get_parent = 0x3EFF950u;
    static constexpr ::std::uintptr_t kRva_SetEnabled = 0x3EFF9D0u;
    static constexpr ::std::uintptr_t kRva_get_childCount = 0x3EFFA50u;
    static constexpr ::std::uintptr_t kRva_GetChild = 0x3EFFAD0u;
    static constexpr ::std::uintptr_t kRva_AsXform = 0x3EFFB60u;
    static constexpr ::std::uintptr_t kRva_AsCamera = 0x3EFFBE0u;
    static constexpr ::std::uintptr_t kRva_AsPoints = 0x3EFFC60u;
    static constexpr ::std::uintptr_t kRva_AsCurves = 0x3EFFCE0u;
    static constexpr ::std::uintptr_t kRva_AsPolyMesh = 0x3EFFD60u;
    static constexpr ::std::uintptr_t kRva_AsSubD = 0x3EFFDE0u;
    static constexpr ::std::uintptr_t kRva_EachChild = 0x3EFFE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiObject_TypeDefinitionIndex = 47682u;
#pragma pack(push, 1)
struct aiObject {
    ::System::IntPtr self; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiObject, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2131C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiObject, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_context = ::UnityEngine::Formats::Alembic::Sdk::aiContext (*)(void*, const ::MethodInfo*);
    struct Hook_get_context { static constexpr ::std::uintptr_t rva = 0x3EFF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_context"; using Fn = Fn_get_context; };
    ::UnityEngine::Formats::Alembic::Sdk::aiContext get_context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_CONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiContext (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x3EFF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fullname = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fullname { static constexpr ::std::uintptr_t rva = 0x3EFF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fullname"; using Fn = Fn_get_fullname; };
    ::System::String* get_fullname(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_FULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_FULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_parent = ::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(void*, const ::MethodInfo*);
    struct Hook_get_parent { static constexpr ::std::uintptr_t rva = 0x3EFF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parent"; using Fn = Fn_get_parent; };
    ::UnityEngine::Formats::Alembic::Sdk::aiObject get_parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_PARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnabled { static constexpr ::std::uintptr_t rva = 0x3EFF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnabled"; using Fn = Fn_SetEnabled; };
    ::System::Void SetEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_SETENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_SETENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_childCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_childCount { static constexpr ::std::uintptr_t rva = 0x3EFFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_childCount"; using Fn = Fn_get_childCount; };
    ::System::Int32 get_childCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_CHILDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GET_CHILDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChild = ::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChild { static constexpr ::std::uintptr_t rva = 0x3EFFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChild"; using Fn = Fn_GetChild; };
    ::UnityEngine::Formats::Alembic::Sdk::aiObject GetChild(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GETCHILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_GETCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_AsXform { static constexpr ::std::uintptr_t rva = 0x3EFFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsXform"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiXform>
    _SdkRet AsXform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASXFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASXFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_AsCamera { static constexpr ::std::uintptr_t rva = 0x3EFFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsCamera"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiCamera>
    _SdkRet AsCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_AsPoints { static constexpr ::std::uintptr_t rva = 0x3EFFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsPoints"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiPoints>
    _SdkRet AsPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_AsCurves { static constexpr ::std::uintptr_t rva = 0x3EFFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsCurves"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiCurves>
    _SdkRet AsCurves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASCURVES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASCURVES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_AsPolyMesh { static constexpr ::std::uintptr_t rva = 0x3EFFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsPolyMesh"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiPolyMesh>
    _SdkRet AsPolyMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASPOLYMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASPOLYMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_AsSubD { static constexpr ::std::uintptr_t rva = 0x3EFFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsSubD"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiSubD>
    _SdkRet AsSubD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASSUBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_ASSUBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EachChild = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EachChild { static constexpr ::std::uintptr_t rva = 0x3EFFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EachChild"; using Fn = Fn_EachChild; };
    ::System::Void EachChild(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_EACHCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIOBJECT_EACHCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiObject) == 0x8, "aiObject size mismatch");
static_assert(offsetof(aiObject, self) == 0x0, "aiObject.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
