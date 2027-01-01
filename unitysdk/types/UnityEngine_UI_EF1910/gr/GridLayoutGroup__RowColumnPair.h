#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED30D0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x216A69B0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x216A69C0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3086EC0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F26BA0)

namespace UnityEngine::UI {
namespace offsets {
struct GridLayoutGroup__RowColumnPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6796u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mRow = 0x0u;
    static constexpr ::std::size_t kField_mColumn = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED30D0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x216A69B0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x216A69C0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3086EC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F26BA0u;
    static constexpr int kSlot_Equals_2 = 0;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridLayoutGroup__RowColumnPair_TypeDefinitionIndex = 6796u;
#pragma pack(push, 1)
struct GridLayoutGroup__RowColumnPair {
    ::System::Int32 mRow; // 0x0
    ::System::Int32 mColumn; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::UI::GridLayoutGroup__RowColumnPair a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x216A69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::UI::GridLayoutGroup__RowColumnPair a1, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x216A69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::UI::GridLayoutGroup__RowColumnPair a1, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F26BA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_ROWCOLUMNPAIR_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridLayoutGroup__RowColumnPair) == 0x8, "GridLayoutGroup__RowColumnPair size mismatch");
static_assert(offsetof(GridLayoutGroup__RowColumnPair, mRow) == 0x0, "GridLayoutGroup__RowColumnPair.mRow offset mismatch");
static_assert(offsetof(GridLayoutGroup__RowColumnPair, mColumn) == 0x4, "GridLayoutGroup__RowColumnPair.mColumn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
