#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x2159C150)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GET_ISCREATED_OFFSET UNITYSDK_OFFSET(0xEC30)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3F0CD50)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETTRANSFORMACCESSARRAYFORSCHEDULE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F0CD70)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F0CD80)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x3F0CD90)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_SETTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x3F0CDA0)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_CREATE_OFFSET UNITYSDK_OFFSET(0x2159C170)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_DESTROYTRANSFORMACCESSARRAY_OFFSET UNITYSDK_OFFSET(0x2159C1B0)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_SETTRANSFORMS_OFFSET_2 UNITYSDK_OFFSET(0x2159C240)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETSORTEDTRANSFORMACCESS_OFFSET UNITYSDK_OFFSET(0x2159C250)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETSORTEDTOUSERINDEX_OFFSET UNITYSDK_OFFSET(0x2159C260)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x2159C220)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0x2159C1E0)
#define UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_SETTRANSFORM_OFFSET UNITYSDK_OFFSET(0x2159C200)

namespace UnityEngine::Jobs {
namespace offsets {
struct TransformAccessArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4431u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TransformArray = 0x0u;
    static constexpr ::std::uintptr_t kRva_Allocate = 0x2159C150u;
    static constexpr ::std::uintptr_t kRva_get_isCreated = 0xEC30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3F0CD50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetTransformAccessArrayForSchedule = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3F0CD70u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3F0CD80u;
    static constexpr ::std::uintptr_t kRva_get_length = 0x3F0CD90u;
    static constexpr ::std::uintptr_t kRva_SetTransforms = 0x3F0CDA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2159C170u;
    static constexpr ::std::uintptr_t kRva_DestroyTransformAccessArray = 0x2159C1B0u;
    static constexpr ::std::uintptr_t kRva_SetTransforms_2 = 0x2159C240u;
    static constexpr ::std::uintptr_t kRva_GetSortedTransformAccess = 0x2159C250u;
    static constexpr ::std::uintptr_t kRva_GetSortedToUserIndex = 0x2159C260u;
    static constexpr ::std::uintptr_t kRva_GetLength = 0x2159C220u;
    static constexpr ::std::uintptr_t kRva_GetTransform = 0x2159C1E0u;
    static constexpr ::std::uintptr_t kRva_SetTransform = 0x2159C200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformAccessArray_TypeDefinitionIndex = 4431u;
#pragma pack(push, 1)
struct TransformAccessArray {
    ::System::IntPtr m_TransformArray; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Allocate = ::System::Void (*)(::System::Int32, ::System::Int32, ::UnityEngine::Jobs::TransformAccessArray*, const ::MethodInfo*);
    struct Hook_Allocate { static constexpr ::std::uintptr_t rva = 0x2159C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Allocate"; using Fn = Fn_Allocate; };
    static ::System::Void Allocate(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Jobs::TransformAccessArray* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_ALLOCATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::UnityEngine::Jobs::TransformAccessArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_ALLOCATE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_isCreated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isCreated { static constexpr ::std::uintptr_t rva = 0xEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isCreated"; using Fn = Fn_get_isCreated; };
    ::System::Boolean get_isCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GET_ISCREATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GET_ISCREATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3F0CD50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTransformAccessArrayForSchedule = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransformAccessArrayForSchedule { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformAccessArrayForSchedule"; using Fn = Fn_GetTransformAccessArrayForSchedule; };
    ::System::IntPtr GetTransformAccessArrayForSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETTRANSFORMACCESSARRAYFORSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETTRANSFORMACCESSARRAYFORSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3F0CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::UnityEngine::Transform* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3F0CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_length { static constexpr ::std::uintptr_t rva = 0x3F0CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_length"; using Fn = Fn_get_length; };
    ::System::Int32 get_length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTransforms = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_SetTransforms { static constexpr ::std::uintptr_t rva = 0x3F0CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransforms"; using Fn = Fn_SetTransforms; };
    ::System::Void SetTransforms(::Il2CppArray<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_SETTRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_SETTRANSFORMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::System::IntPtr (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2159C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::IntPtr Create(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyTransformAccessArray = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_DestroyTransformAccessArray { static constexpr ::std::uintptr_t rva = 0x2159C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyTransformAccessArray"; using Fn = Fn_DestroyTransformAccessArray; };
    static ::System::Void DestroyTransformAccessArray(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_DESTROYTRANSFORMACCESSARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_DESTROYTRANSFORMACCESSARRAY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetTransforms_2 = ::System::Void (*)(::System::IntPtr, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_SetTransforms_2 { static constexpr ::std::uintptr_t rva = 0x2159C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransforms"; using Fn = Fn_SetTransforms_2; };
    static ::System::Void SetTransforms_2(::System::IntPtr a1, ::Il2CppArray<::UnityEngine::Transform*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_SETTRANSFORMS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_SETTRANSFORMS_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSortedTransformAccess = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetSortedTransformAccess { static constexpr ::std::uintptr_t rva = 0x2159C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedTransformAccess"; using Fn = Fn_GetSortedTransformAccess; };
    static ::System::IntPtr GetSortedTransformAccess(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETSORTEDTRANSFORMACCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETSORTEDTRANSFORMACCESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSortedToUserIndex = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetSortedToUserIndex { static constexpr ::std::uintptr_t rva = 0x2159C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedToUserIndex"; using Fn = Fn_GetSortedToUserIndex; };
    static ::System::IntPtr GetSortedToUserIndex(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETSORTEDTOUSERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETSORTEDTOUSERINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLength = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetLength { static constexpr ::std::uintptr_t rva = 0x2159C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLength"; using Fn = Fn_GetLength; };
    static ::System::Int32 GetLength(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTransform = ::UnityEngine::Transform* (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTransform { static constexpr ::std::uintptr_t rva = 0x2159C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransform"; using Fn = Fn_GetTransform; };
    static ::UnityEngine::Transform* GetTransform(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_GETTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetTransform = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetTransform { static constexpr ::std::uintptr_t rva = 0x2159C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransform"; using Fn = Fn_SetTransform; };
    static ::System::Void SetTransform(::System::IntPtr a1, ::System::Int32 a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_SETTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESSARRAY_SETTRANSFORM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformAccessArray) == 0x8, "TransformAccessArray size mismatch");
static_assert(offsetof(TransformAccessArray, m_TransformArray) == 0x0, "TransformAccessArray.m_TransformArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Jobs
