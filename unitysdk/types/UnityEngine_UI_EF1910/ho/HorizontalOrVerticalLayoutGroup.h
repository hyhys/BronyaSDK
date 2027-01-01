#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/la/LayoutGroup.h"

#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x216A6AD0)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CCTOR_OFFSET UNITYSDK_OFFSET(0x216A8520)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_SPACING_OFFSET UNITYSDK_OFFSET(0x216A7B60)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_SPACING_OFFSET UNITYSDK_OFFSET(0x216A7B70)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDFORCEEXPANDWIDTH_OFFSET UNITYSDK_OFFSET(0x216A7C00)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDFORCEEXPANDWIDTH_OFFSET UNITYSDK_OFFSET(0x216A7C10)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDFORCEEXPANDHEIGHT_OFFSET UNITYSDK_OFFSET(0x216A7C70)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDFORCEEXPANDHEIGHT_OFFSET UNITYSDK_OFFSET(0x216A7C80)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDCONTROLWIDTH_OFFSET UNITYSDK_OFFSET(0x216A7CE0)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDCONTROLWIDTH_OFFSET UNITYSDK_OFFSET(0x216A7CF0)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDCONTROLHEIGHT_OFFSET UNITYSDK_OFFSET(0x216A7D50)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDCONTROLHEIGHT_OFFSET UNITYSDK_OFFSET(0x216A7D60)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDSCALEWIDTH_OFFSET UNITYSDK_OFFSET(0x216A7DC0)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDSCALEWIDTH_OFFSET UNITYSDK_OFFSET(0x216A7DD0)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDSCALEHEIGHT_OFFSET UNITYSDK_OFFSET(0x216A7E30)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDSCALEHEIGHT_OFFSET UNITYSDK_OFFSET(0x216A7E40)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CALCALONGAXIS_OFFSET UNITYSDK_OFFSET(0x216A6B90)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SETCHILDRENALONGAXIS_OFFSET UNITYSDK_OFFSET(0x216A7020)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GETCHILDSIZES_OFFSET UNITYSDK_OFFSET(0x216A7EA0)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_RECORDINDEX_OFFSET UNITYSDK_OFFSET(0x216A8270)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_RECORDINDEX_OFFSET UNITYSDK_OFFSET(0x216A8280)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_ROWCOLUMNINDEX_OFFSET UNITYSDK_OFFSET(0x216A8360)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_ROWCOLUMNREVERSEINDEX_OFFSET UNITYSDK_OFFSET(0x216A8370)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CLEARDICT_OFFSET UNITYSDK_OFFSET(0x216A80A0)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_INITDICT_OFFSET UNITYSDK_OFFSET(0x216A8290)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_ONSETITEM_OFFSET UNITYSDK_OFFSET(0x216A8160)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x216A8380)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0x216A8460)
#define UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CLEAR_OFFSET_2 UNITYSDK_OFFSET(0x216A84C0)

namespace UnityEngine::UI {
namespace offsets {
struct HorizontalOrVerticalLayoutGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6799u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Spacing = 0x60u;
    static constexpr ::std::size_t kField_m_ChildForceExpandWidth = 0x64u;
    static constexpr ::std::size_t kField_m_ChildForceExpandHeight = 0x65u;
    static constexpr ::std::size_t kField_m_ChildControlWidth = 0x66u;
    static constexpr ::std::size_t kField_m_ChildControlHeight = 0x67u;
    static constexpr ::std::size_t kField_m_ChildScaleWidth = 0x68u;
    static constexpr ::std::size_t kField_m_ChildScaleHeight = 0x69u;
    static constexpr ::std::size_t kField_mRecordIndex = 0x6Au;
    static constexpr ::std::size_t kField_rowColumnDict = 0x70u;
    static constexpr ::std::size_t kField_rowColumnReverseDict = 0x78u;
    static constexpr ::std::uint32_t kStatic_reversePool = 0x2B4A0u;
    static constexpr ::std::uint32_t kStatic_dictPool = 0x2B4A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216A6AD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216A8520u;
    static constexpr ::std::uintptr_t kRva_get_spacing = 0x216A7B60u;
    static constexpr ::std::uintptr_t kRva_set_spacing = 0x216A7B70u;
    static constexpr ::std::uintptr_t kRva_get_childForceExpandWidth = 0x216A7C00u;
    static constexpr ::std::uintptr_t kRva_set_childForceExpandWidth = 0x216A7C10u;
    static constexpr ::std::uintptr_t kRva_get_childForceExpandHeight = 0x216A7C70u;
    static constexpr ::std::uintptr_t kRva_set_childForceExpandHeight = 0x216A7C80u;
    static constexpr ::std::uintptr_t kRva_get_childControlWidth = 0x216A7CE0u;
    static constexpr ::std::uintptr_t kRva_set_childControlWidth = 0x216A7CF0u;
    static constexpr ::std::uintptr_t kRva_get_childControlHeight = 0x216A7D50u;
    static constexpr ::std::uintptr_t kRva_set_childControlHeight = 0x216A7D60u;
    static constexpr ::std::uintptr_t kRva_get_childScaleWidth = 0x216A7DC0u;
    static constexpr ::std::uintptr_t kRva_set_childScaleWidth = 0x216A7DD0u;
    static constexpr ::std::uintptr_t kRva_get_childScaleHeight = 0x216A7E30u;
    static constexpr ::std::uintptr_t kRva_set_childScaleHeight = 0x216A7E40u;
    static constexpr ::std::uintptr_t kRva_CalcAlongAxis = 0x216A6B90u;
    static constexpr ::std::uintptr_t kRva_SetChildrenAlongAxis = 0x216A7020u;
    static constexpr ::std::uintptr_t kRva_GetChildSizes = 0x216A7EA0u;
    static constexpr ::std::uintptr_t kRva_get_RecordIndex = 0x216A8270u;
    static constexpr ::std::uintptr_t kRva_set_RecordIndex = 0x216A8280u;
    static constexpr ::std::uintptr_t kRva_get_RowColumnIndex = 0x216A8360u;
    static constexpr ::std::uintptr_t kRva_get_RowColumnReverseIndex = 0x216A8370u;
    static constexpr ::std::uintptr_t kRva_ClearDict = 0x216A80A0u;
    static constexpr ::std::uintptr_t kRva_InitDict = 0x216A8290u;
    static constexpr ::std::uintptr_t kRva_OnSetItem = 0x216A8160u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x216A8380u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_Clear = 0x216A8460u;
    static constexpr ::std::uintptr_t kRva_Clear_2 = 0x216A84C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HorizontalOrVerticalLayoutGroup_TypeDefinitionIndex = 6799u;
#pragma pack(push, 1)
class HorizontalOrVerticalLayoutGroup : public ::UnityEngine::UI::LayoutGroup {
public:
    ::System::Single m_Spacing; // 0x60
    ::System::Boolean m_ChildForceExpandWidth; // 0x64
    ::System::Boolean m_ChildForceExpandHeight; // 0x65
    ::System::Boolean m_ChildControlWidth; // 0x66
    ::System::Boolean m_ChildControlHeight; // 0x67
    ::System::Boolean m_ChildScaleWidth; // 0x68
    ::System::Boolean m_ChildScaleHeight; // 0x69
    ::System::Boolean mRecordIndex; // 0x6A
    ::std::uint8_t _pad_0x6B[0x5];
    ::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* rowColumnDict; // 0x70
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* rowColumnReverseDict; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_reversePool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HorizontalOrVerticalLayoutGroup_TypeDefinitionIndex, 0x2B4A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_dictPool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HorizontalOrVerticalLayoutGroup_TypeDefinitionIndex, 0x2B4A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216A6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216A8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_spacing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_spacing { static constexpr ::std::uintptr_t rva = 0x216A7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spacing"; using Fn = Fn_get_spacing; };
    ::System::Single get_spacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_SPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_SPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spacing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_spacing { static constexpr ::std::uintptr_t rva = 0x216A7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spacing"; using Fn = Fn_set_spacing; };
    ::System::Void set_spacing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_SPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_SPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_childForceExpandWidth = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_childForceExpandWidth { static constexpr ::std::uintptr_t rva = 0x216A7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_childForceExpandWidth"; using Fn = Fn_get_childForceExpandWidth; };
    ::System::Boolean get_childForceExpandWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDFORCEEXPANDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDFORCEEXPANDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_childForceExpandWidth = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_childForceExpandWidth { static constexpr ::std::uintptr_t rva = 0x216A7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_childForceExpandWidth"; using Fn = Fn_set_childForceExpandWidth; };
    ::System::Void set_childForceExpandWidth(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDFORCEEXPANDWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDFORCEEXPANDWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_childForceExpandHeight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_childForceExpandHeight { static constexpr ::std::uintptr_t rva = 0x216A7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_childForceExpandHeight"; using Fn = Fn_get_childForceExpandHeight; };
    ::System::Boolean get_childForceExpandHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDFORCEEXPANDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDFORCEEXPANDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_childForceExpandHeight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_childForceExpandHeight { static constexpr ::std::uintptr_t rva = 0x216A7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_childForceExpandHeight"; using Fn = Fn_set_childForceExpandHeight; };
    ::System::Void set_childForceExpandHeight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDFORCEEXPANDHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDFORCEEXPANDHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_childControlWidth = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_childControlWidth { static constexpr ::std::uintptr_t rva = 0x216A7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_childControlWidth"; using Fn = Fn_get_childControlWidth; };
    ::System::Boolean get_childControlWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDCONTROLWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDCONTROLWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_childControlWidth = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_childControlWidth { static constexpr ::std::uintptr_t rva = 0x216A7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_childControlWidth"; using Fn = Fn_set_childControlWidth; };
    ::System::Void set_childControlWidth(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDCONTROLWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDCONTROLWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_childControlHeight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_childControlHeight { static constexpr ::std::uintptr_t rva = 0x216A7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_childControlHeight"; using Fn = Fn_get_childControlHeight; };
    ::System::Boolean get_childControlHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDCONTROLHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDCONTROLHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_childControlHeight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_childControlHeight { static constexpr ::std::uintptr_t rva = 0x216A7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_childControlHeight"; using Fn = Fn_set_childControlHeight; };
    ::System::Void set_childControlHeight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDCONTROLHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDCONTROLHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_childScaleWidth = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_childScaleWidth { static constexpr ::std::uintptr_t rva = 0x216A7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_childScaleWidth"; using Fn = Fn_get_childScaleWidth; };
    ::System::Boolean get_childScaleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDSCALEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDSCALEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_childScaleWidth = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_childScaleWidth { static constexpr ::std::uintptr_t rva = 0x216A7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_childScaleWidth"; using Fn = Fn_set_childScaleWidth; };
    ::System::Void set_childScaleWidth(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDSCALEWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDSCALEWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_childScaleHeight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_childScaleHeight { static constexpr ::std::uintptr_t rva = 0x216A7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_childScaleHeight"; using Fn = Fn_get_childScaleHeight; };
    ::System::Boolean get_childScaleHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDSCALEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_CHILDSCALEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_childScaleHeight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_childScaleHeight { static constexpr ::std::uintptr_t rva = 0x216A7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_childScaleHeight"; using Fn = Fn_set_childScaleHeight; };
    ::System::Void set_childScaleHeight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDSCALEHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_CHILDSCALEHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalcAlongAxis = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcAlongAxis { static constexpr ::std::uintptr_t rva = 0x216A6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcAlongAxis"; using Fn = Fn_CalcAlongAxis; };
    ::System::Void CalcAlongAxis(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CALCALONGAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CALCALONGAXIS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetChildrenAlongAxis = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChildrenAlongAxis { static constexpr ::std::uintptr_t rva = 0x216A7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChildrenAlongAxis"; using Fn = Fn_SetChildrenAlongAxis; };
    ::System::Void SetChildrenAlongAxis(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SETCHILDRENALONGAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SETCHILDRENALONGAXIS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChildSizes = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetChildSizes { static constexpr ::std::uintptr_t rva = 0x216A7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildSizes"; using Fn = Fn_GetChildSizes; };
    ::System::Void GetChildSizes(::UnityEngine::RectTransform* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Single* a5, ::System::Single* a6, ::System::Single* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GETCHILDSIZES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GETCHILDSIZES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_RecordIndex = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordIndex { static constexpr ::std::uintptr_t rva = 0x216A8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordIndex"; using Fn = Fn_get_RecordIndex; };
    ::System::Boolean get_RecordIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_RECORDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_RECORDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordIndex = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RecordIndex { static constexpr ::std::uintptr_t rva = 0x216A8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordIndex"; using Fn = Fn_set_RecordIndex; };
    ::System::Void set_RecordIndex(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_RECORDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_SET_RECORDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RowColumnIndex = ::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowColumnIndex { static constexpr ::std::uintptr_t rva = 0x216A8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RowColumnIndex"; using Fn = Fn_get_RowColumnIndex; };
    ::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* get_RowColumnIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_ROWCOLUMNINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_ROWCOLUMNINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RowColumnReverseIndex = ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowColumnReverseIndex { static constexpr ::std::uintptr_t rva = 0x216A8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RowColumnReverseIndex"; using Fn = Fn_get_RowColumnReverseIndex; };
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* get_RowColumnReverseIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_ROWCOLUMNREVERSEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_GET_ROWCOLUMNREVERSEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDict { static constexpr ::std::uintptr_t rva = 0x216A80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDict"; using Fn = Fn_ClearDict; };
    ::System::Void ClearDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CLEARDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CLEARDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitDict { static constexpr ::std::uintptr_t rva = 0x216A8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDict"; using Fn = Fn_InitDict; };
    ::System::Void InitDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_INITDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_INITDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSetItem = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnSetItem { static constexpr ::std::uintptr_t rva = 0x216A8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSetItem"; using Fn = Fn_OnSetItem; };
    ::System::Void OnSetItem(::UnityEngine::RectTransform* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_ONSETITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_ONSETITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x216A8380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Clear = ::System::Void (*)(::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x216A8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    static ::System::Void Clear(::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CLEAR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clear_2 = ::System::Void (*)(::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>*, const ::MethodInfo*);
    struct Hook_Clear_2 { static constexpr ::std::uintptr_t rva = 0x216A84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear_2; };
    static ::System::Void Clear_2(::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CLEAR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_HORIZONTALORVERTICALLAYOUTGROUP_CLEAR_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HorizontalOrVerticalLayoutGroup) == 0x80, "HorizontalOrVerticalLayoutGroup size mismatch");
static_assert(offsetof(HorizontalOrVerticalLayoutGroup, m_Spacing) == 0x60, "HorizontalOrVerticalLayoutGroup.m_Spacing offset mismatch");
static_assert(offsetof(HorizontalOrVerticalLayoutGroup, m_ChildForceExpandWidth) == 0x64, "HorizontalOrVerticalLayoutGroup.m_ChildForceExpandWidth offset mismatch");
static_assert(offsetof(HorizontalOrVerticalLayoutGroup, m_ChildForceExpandHeight) == 0x65, "HorizontalOrVerticalLayoutGroup.m_ChildForceExpandHeight offset mismatch");
static_assert(offsetof(HorizontalOrVerticalLayoutGroup, m_ChildControlWidth) == 0x66, "HorizontalOrVerticalLayoutGroup.m_ChildControlWidth offset mismatch");
static_assert(offsetof(HorizontalOrVerticalLayoutGroup, m_ChildControlHeight) == 0x67, "HorizontalOrVerticalLayoutGroup.m_ChildControlHeight offset mismatch");
static_assert(offsetof(HorizontalOrVerticalLayoutGroup, m_ChildScaleWidth) == 0x68, "HorizontalOrVerticalLayoutGroup.m_ChildScaleWidth offset mismatch");
static_assert(offsetof(HorizontalOrVerticalLayoutGroup, m_ChildScaleHeight) == 0x69, "HorizontalOrVerticalLayoutGroup.m_ChildScaleHeight offset mismatch");
static_assert(offsetof(HorizontalOrVerticalLayoutGroup, mRecordIndex) == 0x6A, "HorizontalOrVerticalLayoutGroup.mRecordIndex offset mismatch");
static_assert(offsetof(HorizontalOrVerticalLayoutGroup, rowColumnDict) == 0x70, "HorizontalOrVerticalLayoutGroup.rowColumnDict offset mismatch");
static_assert(offsetof(HorizontalOrVerticalLayoutGroup, rowColumnReverseDict) == 0x78, "HorizontalOrVerticalLayoutGroup.rowColumnReverseDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
