#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/la/LayoutGroup.h"

#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xE355170)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_GET_RECORDMINCOUNTHORIZONAL_OFFSET UNITYSDK_OFFSET(0xE353430)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_GET_RECORDMINCOUNTVERTICAL_OFFSET UNITYSDK_OFFSET(0xE353470)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_GET_ROWCOLUMNINDEX_OFFSET UNITYSDK_OFFSET(0xE3534B0)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_GET_ROWCOLUMNREVERSEINDEX_OFFSET UNITYSDK_OFFSET(0xE353500)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_DIMCBLMBAAK_OFFSET UNITYSDK_OFFSET(0xE353550)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_NKAMCNNDHGD_OFFSET UNITYSDK_OFFSET(0xE3535B0)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_DNPHABMKIGK_OFFSET UNITYSDK_OFFSET(0xE353610)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_HADMHHMGJEO_OFFSET UNITYSDK_OFFSET(0xE353660)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xE3536B0)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xE353850)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xE3543E0)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xE3544E0)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_SETLAYOUT_OFFSET UNITYSDK_OFFSET(0xE353940)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_PJBLEGIOGCM_OFFSET UNITYSDK_OFFSET(0xE3545E0)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_LJIDACPMHBO_OFFSET UNITYSDK_OFFSET(0xE354700)
#define RPG_CLIENT_FLEXIBLELAYOUTGROUP_GETGREATESTMINIMUMCHILDWIDTH_OFFSET UNITYSDK_OFFSET(0xE353770)

namespace RPG::Client {
namespace offsets {
struct FlexibleLayoutGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75824u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGLLEGALAOB = 0x60u;
    static constexpr ::std::size_t kField_MJNOHLADEJJ = 0x68u;
    static constexpr ::std::size_t kField_ChildForceExpandHeight = 0x6Cu;
    static constexpr ::std::size_t kField_ChildForceExpandWidth = 0x6Du;
    static constexpr ::std::size_t kField_Spacing = 0x70u;
    static constexpr ::std::size_t kField_recordIndex = 0x74u;
    static constexpr ::std::size_t kField_LFJHNMMIAFG = 0x78u;
    static constexpr ::std::size_t kField_CHGPHJDOJNH = 0x7Cu;
    static constexpr ::std::size_t kField_MIBIEJHHCBH = 0x80u;
    static constexpr ::std::size_t kField_FGFPBCJLMMI = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE355170u;
    static constexpr ::std::uintptr_t kRva_get_RecordMinCountHorizonal = 0xE353430u;
    static constexpr ::std::uintptr_t kRva_get_RecordMinCountVertical = 0xE353470u;
    static constexpr ::std::uintptr_t kRva_get_RowColumnIndex = 0xE3534B0u;
    static constexpr ::std::uintptr_t kRva_get_RowColumnReverseIndex = 0xE353500u;
    static constexpr ::std::uintptr_t kRva_DIMCBLMBAAK = 0xE353550u;
    static constexpr ::std::uintptr_t kRva_NKAMCNNDHGD = 0xE3535B0u;
    static constexpr ::std::uintptr_t kRva_DNPHABMKIGK = 0xE353610u;
    static constexpr ::std::uintptr_t kRva_HADMHHMGJEO = 0xE353660u;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0xE3536B0u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 33;
    static constexpr ::std::uintptr_t kRva_SetLayoutHorizontal = 0xE353850u;
    static constexpr int kSlot_SetLayoutHorizontal = 42;
    static constexpr ::std::uintptr_t kRva_SetLayoutVertical = 0xE3543E0u;
    static constexpr int kSlot_SetLayoutVertical = 43;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0xE3544E0u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 34;
    static constexpr ::std::uintptr_t kRva_SetLayout = 0xE353940u;
    static constexpr ::std::uintptr_t kRva_PJBLEGIOGCM = 0xE3545E0u;
    static constexpr ::std::uintptr_t kRva_LJIDACPMHBO = 0xE354700u;
    static constexpr ::std::uintptr_t kRva_GetGreatestMinimumChildWidth = 0xE353770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlexibleLayoutGroup_TypeDefinitionIndex = 75824u;
#pragma pack(push, 1)
class FlexibleLayoutGroup : public ::UnityEngine::UI::LayoutGroup {
public:
    ::Il2CppObject* MGLLEGALAOB; // 0x60
    ::System::Single MJNOHLADEJJ; // 0x68
    ::System::Boolean ChildForceExpandHeight; // 0x6C
    ::System::Boolean ChildForceExpandWidth; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::System::Single Spacing; // 0x70
    ::System::Boolean recordIndex; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Int32 LFJHNMMIAFG; // 0x78
    ::System::Int32 CHGPHJDOJNH; // 0x7C
    ::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* MIBIEJHHCBH; // 0x80
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* FGFPBCJLMMI; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE355170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecordMinCountHorizonal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordMinCountHorizonal { static constexpr ::std::uintptr_t rva = 0xE353430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordMinCountHorizonal"; using Fn = Fn_get_RecordMinCountHorizonal; };
    ::System::Int32 get_RecordMinCountHorizonal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_GET_RECORDMINCOUNTHORIZONAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_GET_RECORDMINCOUNTHORIZONAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecordMinCountVertical = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordMinCountVertical { static constexpr ::std::uintptr_t rva = 0xE353470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordMinCountVertical"; using Fn = Fn_get_RecordMinCountVertical; };
    ::System::Int32 get_RecordMinCountVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_GET_RECORDMINCOUNTVERTICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_GET_RECORDMINCOUNTVERTICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RowColumnIndex = ::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowColumnIndex { static constexpr ::std::uintptr_t rva = 0xE3534B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RowColumnIndex"; using Fn = Fn_get_RowColumnIndex; };
    ::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* get_RowColumnIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_GET_ROWCOLUMNINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_GET_ROWCOLUMNINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RowColumnReverseIndex = ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowColumnReverseIndex { static constexpr ::std::uintptr_t rva = 0xE353500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RowColumnReverseIndex"; using Fn = Fn_get_RowColumnReverseIndex; };
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* get_RowColumnReverseIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_GET_ROWCOLUMNREVERSEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_GET_ROWCOLUMNREVERSEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIMCBLMBAAK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIMCBLMBAAK { static constexpr ::std::uintptr_t rva = 0xE353550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIMCBLMBAAK"; using Fn = Fn_DIMCBLMBAAK; };
    ::System::Boolean DIMCBLMBAAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_DIMCBLMBAAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_DIMCBLMBAAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKAMCNNDHGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NKAMCNNDHGD { static constexpr ::std::uintptr_t rva = 0xE3535B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAMCNNDHGD"; using Fn = Fn_NKAMCNNDHGD; };
    ::System::Boolean NKAMCNNDHGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_NKAMCNNDHGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_NKAMCNNDHGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNPHABMKIGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DNPHABMKIGK { static constexpr ::std::uintptr_t rva = 0xE353610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNPHABMKIGK"; using Fn = Fn_DNPHABMKIGK; };
    ::System::Boolean DNPHABMKIGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_DNPHABMKIGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_DNPHABMKIGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADMHHMGJEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HADMHHMGJEO { static constexpr ::std::uintptr_t rva = 0xE353660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADMHHMGJEO"; using Fn = Fn_HADMHHMGJEO; };
    ::System::Boolean HADMHHMGJEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_HADMHHMGJEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_HADMHHMGJEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0xE3536B0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_SetLayoutHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutHorizontal { static constexpr ::std::uintptr_t rva = 0xE353850u; static constexpr int slot = 42; static constexpr ::std::string_view name = "SetLayoutHorizontal"; using Fn = Fn_SetLayoutHorizontal; };
    ::System::Void SetLayoutHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_SetLayoutVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutVertical { static constexpr ::std::uintptr_t rva = 0xE3543E0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "SetLayoutVertical"; using Fn = Fn_SetLayoutVertical; };
    ::System::Void SetLayoutVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0xE3544E0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_SetLayout = ::System::Single (*)(void*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLayout { static constexpr ::std::uintptr_t rva = 0xE353940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayout"; using Fn = Fn_SetLayout; };
    ::System::Single SetLayout(::System::Single a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_SETLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_SETLAYOUT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PJBLEGIOGCM = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PJBLEGIOGCM { static constexpr ::std::uintptr_t rva = 0xE3545E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJBLEGIOGCM"; using Fn = Fn_PJBLEGIOGCM; };
    ::System::Single PJBLEGIOGCM(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_PJBLEGIOGCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_PJBLEGIOGCM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LJIDACPMHBO = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_LJIDACPMHBO { static constexpr ::std::uintptr_t rva = 0xE354700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJIDACPMHBO"; using Fn = Fn_LJIDACPMHBO; };
    ::System::Void LJIDACPMHBO(::Il2CppObject* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_LJIDACPMHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_LJIDACPMHBO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetGreatestMinimumChildWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetGreatestMinimumChildWidth { static constexpr ::std::uintptr_t rva = 0xE353770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGreatestMinimumChildWidth"; using Fn = Fn_GetGreatestMinimumChildWidth; };
    ::System::Single GetGreatestMinimumChildWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLEXIBLELAYOUTGROUP_GETGREATESTMINIMUMCHILDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLEXIBLELAYOUTGROUP_GETGREATESTMINIMUMCHILDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlexibleLayoutGroup) == 0x90, "FlexibleLayoutGroup size mismatch");
static_assert(offsetof(FlexibleLayoutGroup, MGLLEGALAOB) == 0x60, "FlexibleLayoutGroup.MGLLEGALAOB offset mismatch");
static_assert(offsetof(FlexibleLayoutGroup, MJNOHLADEJJ) == 0x68, "FlexibleLayoutGroup.MJNOHLADEJJ offset mismatch");
static_assert(offsetof(FlexibleLayoutGroup, ChildForceExpandHeight) == 0x6C, "FlexibleLayoutGroup.ChildForceExpandHeight offset mismatch");
static_assert(offsetof(FlexibleLayoutGroup, ChildForceExpandWidth) == 0x6D, "FlexibleLayoutGroup.ChildForceExpandWidth offset mismatch");
static_assert(offsetof(FlexibleLayoutGroup, Spacing) == 0x70, "FlexibleLayoutGroup.Spacing offset mismatch");
static_assert(offsetof(FlexibleLayoutGroup, recordIndex) == 0x74, "FlexibleLayoutGroup.recordIndex offset mismatch");
static_assert(offsetof(FlexibleLayoutGroup, LFJHNMMIAFG) == 0x78, "FlexibleLayoutGroup.LFJHNMMIAFG offset mismatch");
static_assert(offsetof(FlexibleLayoutGroup, CHGPHJDOJNH) == 0x7C, "FlexibleLayoutGroup.CHGPHJDOJNH offset mismatch");
static_assert(offsetof(FlexibleLayoutGroup, MIBIEJHHCBH) == 0x80, "FlexibleLayoutGroup.MIBIEJHHCBH offset mismatch");
static_assert(offsetof(FlexibleLayoutGroup, FGFPBCJLMMI) == 0x88, "FlexibleLayoutGroup.FGFPBCJLMMI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
