#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/gr/GridLayoutGroup__Axis.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/gr/GridLayoutGroup__Constraint.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/gr/GridLayoutGroup__Corner.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/la/LayoutGroup.h"

#define UNITYENGINE_UI_GRIDLAYOUTGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x216A5AC0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_STARTCORNER_OFFSET UNITYSDK_OFFSET(0x216A5810)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_STARTCORNER_OFFSET UNITYSDK_OFFSET(0x216A5820)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_STARTAXIS_OFFSET UNITYSDK_OFFSET(0x216A5870)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_STARTAXIS_OFFSET UNITYSDK_OFFSET(0x216A5880)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0x216A58D0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0x216A58E0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_SPACING_OFFSET UNITYSDK_OFFSET(0x216A5960)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_SPACING_OFFSET UNITYSDK_OFFSET(0x216A5970)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_CONSTRAINT_OFFSET UNITYSDK_OFFSET(0x216A59F0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_CONSTRAINT_OFFSET UNITYSDK_OFFSET(0x216A5A00)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_CONSTRAINTCOUNT_OFFSET UNITYSDK_OFFSET(0x216A5A50)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_CONSTRAINTCOUNT_OFFSET UNITYSDK_OFFSET(0x216A5A60)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216A5CA0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x216A5DE0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216A5FC0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x216A68D0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_SETCELLSALONGAXIS_OFFSET UNITYSDK_OFFSET(0x216A5FD0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_RECORDMINCOUNTHORIZONAL_OFFSET UNITYSDK_OFFSET(0x216A68F0)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_RECORDMINCOUNTVERTICAL_OFFSET UNITYSDK_OFFSET(0x216A6900)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_ROWCOLUMNINDEX_OFFSET UNITYSDK_OFFSET(0x216A6910)
#define UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_ROWCOLUMNREVERSEINDEX_OFFSET UNITYSDK_OFFSET(0x216A6920)

namespace UnityEngine::UI {
namespace offsets {
struct GridLayoutGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6792u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartCorner = 0x60u;
    static constexpr ::std::size_t kField_m_StartAxis = 0x64u;
    static constexpr ::std::size_t kField_m_CellSize = 0x68u;
    static constexpr ::std::size_t kField_m_Spacing = 0x70u;
    static constexpr ::std::size_t kField_m_Constraint = 0x78u;
    static constexpr ::std::size_t kField_m_ConstraintCount = 0x7Cu;
    static constexpr ::std::size_t kField_recordIndex = 0x80u;
    static constexpr ::std::size_t kField_mRecordMinCountHorizonal = 0x84u;
    static constexpr ::std::size_t kField_mRecordMinCountVertical = 0x88u;
    static constexpr ::std::size_t kField_rowColumnDict = 0x90u;
    static constexpr ::std::size_t kField_rowColumnReverseDict = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216A5AC0u;
    static constexpr ::std::uintptr_t kRva_get_startCorner = 0x216A5810u;
    static constexpr ::std::uintptr_t kRva_set_startCorner = 0x216A5820u;
    static constexpr ::std::uintptr_t kRva_get_startAxis = 0x216A5870u;
    static constexpr ::std::uintptr_t kRva_set_startAxis = 0x216A5880u;
    static constexpr ::std::uintptr_t kRva_get_cellSize = 0x216A58D0u;
    static constexpr ::std::uintptr_t kRva_set_cellSize = 0x216A58E0u;
    static constexpr ::std::uintptr_t kRva_get_spacing = 0x216A5960u;
    static constexpr ::std::uintptr_t kRva_set_spacing = 0x216A5970u;
    static constexpr ::std::uintptr_t kRva_get_constraint = 0x216A59F0u;
    static constexpr ::std::uintptr_t kRva_set_constraint = 0x216A5A00u;
    static constexpr ::std::uintptr_t kRva_get_constraintCount = 0x216A5A50u;
    static constexpr ::std::uintptr_t kRva_set_constraintCount = 0x216A5A60u;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x216A5CA0u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 33;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x216A5DE0u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 34;
    static constexpr ::std::uintptr_t kRva_SetLayoutHorizontal = 0x216A5FC0u;
    static constexpr int kSlot_SetLayoutHorizontal = 42;
    static constexpr ::std::uintptr_t kRva_SetLayoutVertical = 0x216A68D0u;
    static constexpr int kSlot_SetLayoutVertical = 43;
    static constexpr ::std::uintptr_t kRva_SetCellsAlongAxis = 0x216A5FD0u;
    static constexpr ::std::uintptr_t kRva_get_RecordMinCountHorizonal = 0x216A68F0u;
    static constexpr ::std::uintptr_t kRva_get_RecordMinCountVertical = 0x216A6900u;
    static constexpr ::std::uintptr_t kRva_get_RowColumnIndex = 0x216A6910u;
    static constexpr ::std::uintptr_t kRva_get_RowColumnReverseIndex = 0x216A6920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridLayoutGroup_TypeDefinitionIndex = 6792u;
#pragma pack(push, 1)
class GridLayoutGroup : public ::UnityEngine::UI::LayoutGroup {
public:
    using Corner = ::UnityEngine::UI::GridLayoutGroup__Corner;
    using Axis = ::UnityEngine::UI::GridLayoutGroup__Axis;
    using Constraint = ::UnityEngine::UI::GridLayoutGroup__Constraint;
    using RowColumnPair = ::UnityEngine::UI::GridLayoutGroup__RowColumnPair;
    using RowColumnComparer = ::UnityEngine::UI::GridLayoutGroup__RowColumnComparer;
    ::UnityEngine::UI::GridLayoutGroup__Corner m_StartCorner; // 0x60
    ::UnityEngine::UI::GridLayoutGroup__Axis m_StartAxis; // 0x64
    ::UnityEngine::Vector2 m_CellSize; // 0x68
    ::UnityEngine::Vector2 m_Spacing; // 0x70
    ::UnityEngine::UI::GridLayoutGroup__Constraint m_Constraint; // 0x78
    ::System::Int32 m_ConstraintCount; // 0x7C
    ::System::Boolean recordIndex; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Int32 mRecordMinCountHorizonal; // 0x84
    ::System::Int32 mRecordMinCountVertical; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* rowColumnDict; // 0x90
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* rowColumnReverseDict; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216A5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_startCorner = ::UnityEngine::UI::GridLayoutGroup__Corner (*)(void*, const ::MethodInfo*);
    struct Hook_get_startCorner { static constexpr ::std::uintptr_t rva = 0x216A5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startCorner"; using Fn = Fn_get_startCorner; };
    ::UnityEngine::UI::GridLayoutGroup__Corner get_startCorner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_STARTCORNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::GridLayoutGroup__Corner (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_STARTCORNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startCorner = ::System::Void (*)(void*, ::UnityEngine::UI::GridLayoutGroup__Corner, const ::MethodInfo*);
    struct Hook_set_startCorner { static constexpr ::std::uintptr_t rva = 0x216A5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startCorner"; using Fn = Fn_set_startCorner; };
    ::System::Void set_startCorner(::UnityEngine::UI::GridLayoutGroup__Corner a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_STARTCORNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::GridLayoutGroup__Corner, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_STARTCORNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startAxis = ::UnityEngine::UI::GridLayoutGroup__Axis (*)(void*, const ::MethodInfo*);
    struct Hook_get_startAxis { static constexpr ::std::uintptr_t rva = 0x216A5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startAxis"; using Fn = Fn_get_startAxis; };
    ::UnityEngine::UI::GridLayoutGroup__Axis get_startAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_STARTAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::GridLayoutGroup__Axis (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_STARTAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startAxis = ::System::Void (*)(void*, ::UnityEngine::UI::GridLayoutGroup__Axis, const ::MethodInfo*);
    struct Hook_set_startAxis { static constexpr ::std::uintptr_t rva = 0x216A5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startAxis"; using Fn = Fn_set_startAxis; };
    ::System::Void set_startAxis(::UnityEngine::UI::GridLayoutGroup__Axis a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_STARTAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::GridLayoutGroup__Axis, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_STARTAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cellSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cellSize { static constexpr ::std::uintptr_t rva = 0x216A58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cellSize"; using Fn = Fn_get_cellSize; };
    ::UnityEngine::Vector2 get_cellSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_CELLSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_CELLSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cellSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_cellSize { static constexpr ::std::uintptr_t rva = 0x216A58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cellSize"; using Fn = Fn_set_cellSize; };
    ::System::Void set_cellSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_CELLSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_CELLSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_spacing = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_spacing { static constexpr ::std::uintptr_t rva = 0x216A5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spacing"; using Fn = Fn_get_spacing; };
    ::UnityEngine::Vector2 get_spacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_SPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_SPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spacing = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_spacing { static constexpr ::std::uintptr_t rva = 0x216A5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spacing"; using Fn = Fn_set_spacing; };
    ::System::Void set_spacing(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_SPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_SPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_constraint = ::UnityEngine::UI::GridLayoutGroup__Constraint (*)(void*, const ::MethodInfo*);
    struct Hook_get_constraint { static constexpr ::std::uintptr_t rva = 0x216A59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_constraint"; using Fn = Fn_get_constraint; };
    ::UnityEngine::UI::GridLayoutGroup__Constraint get_constraint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_CONSTRAINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::GridLayoutGroup__Constraint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_CONSTRAINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_constraint = ::System::Void (*)(void*, ::UnityEngine::UI::GridLayoutGroup__Constraint, const ::MethodInfo*);
    struct Hook_set_constraint { static constexpr ::std::uintptr_t rva = 0x216A5A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_constraint"; using Fn = Fn_set_constraint; };
    ::System::Void set_constraint(::UnityEngine::UI::GridLayoutGroup__Constraint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_CONSTRAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::GridLayoutGroup__Constraint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_CONSTRAINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_constraintCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_constraintCount { static constexpr ::std::uintptr_t rva = 0x216A5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_constraintCount"; using Fn = Fn_get_constraintCount; };
    ::System::Int32 get_constraintCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_CONSTRAINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_CONSTRAINTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_constraintCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_constraintCount { static constexpr ::std::uintptr_t rva = 0x216A5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_constraintCount"; using Fn = Fn_set_constraintCount; };
    ::System::Void set_constraintCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_CONSTRAINTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_SET_CONSTRAINTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x216A5CA0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x216A5DE0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_SetLayoutHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutHorizontal { static constexpr ::std::uintptr_t rva = 0x216A5FC0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "SetLayoutHorizontal"; using Fn = Fn_SetLayoutHorizontal; };
    ::System::Void SetLayoutHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_SetLayoutVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutVertical { static constexpr ::std::uintptr_t rva = 0x216A68D0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "SetLayoutVertical"; using Fn = Fn_SetLayoutVertical; };
    ::System::Void SetLayoutVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_SetCellsAlongAxis = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCellsAlongAxis { static constexpr ::std::uintptr_t rva = 0x216A5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCellsAlongAxis"; using Fn = Fn_SetCellsAlongAxis; };
    ::System::Void SetCellsAlongAxis(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_SETCELLSALONGAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_SETCELLSALONGAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordMinCountHorizonal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordMinCountHorizonal { static constexpr ::std::uintptr_t rva = 0x216A68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordMinCountHorizonal"; using Fn = Fn_get_RecordMinCountHorizonal; };
    ::System::Int32 get_RecordMinCountHorizonal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_RECORDMINCOUNTHORIZONAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_RECORDMINCOUNTHORIZONAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecordMinCountVertical = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordMinCountVertical { static constexpr ::std::uintptr_t rva = 0x216A6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordMinCountVertical"; using Fn = Fn_get_RecordMinCountVertical; };
    ::System::Int32 get_RecordMinCountVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_RECORDMINCOUNTVERTICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_RECORDMINCOUNTVERTICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RowColumnIndex = ::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowColumnIndex { static constexpr ::std::uintptr_t rva = 0x216A6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RowColumnIndex"; using Fn = Fn_get_RowColumnIndex; };
    ::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* get_RowColumnIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_ROWCOLUMNINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_ROWCOLUMNINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RowColumnReverseIndex = ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowColumnReverseIndex { static constexpr ::std::uintptr_t rva = 0x216A6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RowColumnReverseIndex"; using Fn = Fn_get_RowColumnReverseIndex; };
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* get_RowColumnReverseIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_ROWCOLUMNREVERSEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRIDLAYOUTGROUP_GET_ROWCOLUMNREVERSEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridLayoutGroup) == 0xA0, "GridLayoutGroup size mismatch");
static_assert(offsetof(GridLayoutGroup, m_StartCorner) == 0x60, "GridLayoutGroup.m_StartCorner offset mismatch");
static_assert(offsetof(GridLayoutGroup, m_StartAxis) == 0x64, "GridLayoutGroup.m_StartAxis offset mismatch");
static_assert(offsetof(GridLayoutGroup, m_CellSize) == 0x68, "GridLayoutGroup.m_CellSize offset mismatch");
static_assert(offsetof(GridLayoutGroup, m_Spacing) == 0x70, "GridLayoutGroup.m_Spacing offset mismatch");
static_assert(offsetof(GridLayoutGroup, m_Constraint) == 0x78, "GridLayoutGroup.m_Constraint offset mismatch");
static_assert(offsetof(GridLayoutGroup, m_ConstraintCount) == 0x7C, "GridLayoutGroup.m_ConstraintCount offset mismatch");
static_assert(offsetof(GridLayoutGroup, recordIndex) == 0x80, "GridLayoutGroup.recordIndex offset mismatch");
static_assert(offsetof(GridLayoutGroup, mRecordMinCountHorizonal) == 0x84, "GridLayoutGroup.mRecordMinCountHorizonal offset mismatch");
static_assert(offsetof(GridLayoutGroup, mRecordMinCountVertical) == 0x88, "GridLayoutGroup.mRecordMinCountVertical offset mismatch");
static_assert(offsetof(GridLayoutGroup, rowColumnDict) == 0x90, "GridLayoutGroup.rowColumnDict offset mismatch");
static_assert(offsetof(GridLayoutGroup, rowColumnReverseDict) == 0x98, "GridLayoutGroup.rowColumnReverseDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
