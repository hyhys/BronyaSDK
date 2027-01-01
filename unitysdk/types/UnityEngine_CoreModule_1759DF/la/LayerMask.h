#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_LAYERMASK_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2159C580)
#define UNITYENGINE_LAYERMASK_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x2159C590)
#define UNITYENGINE_LAYERMASK_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_LAYERMASK_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_LAYERMASK_NAMETOLAYER_OFFSET UNITYSDK_OFFSET(0x2159C5C0)
#define UNITYENGINE_LAYERMASK_GETMASK_OFFSET UNITYSDK_OFFSET(0x2159C5D0)

namespace UnityEngine {
namespace offsets {
struct LayerMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4330u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mask = 0x0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2159C580u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x2159C590u;
    static constexpr ::std::uintptr_t kRva_get_value = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_value = 0xB540u;
    static constexpr ::std::uintptr_t kRva_NameToLayer = 0x2159C5C0u;
    static constexpr ::std::uintptr_t kRva_GetMask = 0x2159C5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayerMask_TypeDefinitionIndex = 4330u;
#pragma pack(push, 1)
struct LayerMask {
    ::System::Int32 m_Mask; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_op_Implicit = ::System::Int32 (*)(::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2159C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Int32 op_Implicit(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LAYERMASK_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LAYERMASK_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::UnityEngine::LayerMask (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x2159C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::UnityEngine::LayerMask op_Implicit_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LAYERMASK_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LayerMask (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LAYERMASK_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_value = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::System::Int32 get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LAYERMASK_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LAYERMASK_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LAYERMASK_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LAYERMASK_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NameToLayer = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NameToLayer { static constexpr ::std::uintptr_t rva = 0x2159C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NameToLayer"; using Fn = Fn_NameToLayer; };
    static ::System::Int32 NameToLayer(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LAYERMASK_NAMETOLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LAYERMASK_NAMETOLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMask = ::System::Int32 (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_GetMask { static constexpr ::std::uintptr_t rva = 0x2159C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMask"; using Fn = Fn_GetMask; };
    static ::System::Int32 GetMask(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LAYERMASK_GETMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LAYERMASK_GETMASK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayerMask) == 0x4, "LayerMask size mismatch");
static_assert(offsetof(LayerMask, m_Mask) == 0x0, "LayerMask.m_Mask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
