#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_IMGUIModule_C43923/GUILayoutEntry.h"

#define UNITYENGINE_GUILAYOUTGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x215FE3D0)
#define UNITYENGINE_GUILAYOUTGROUP_CCTOR_OFFSET UNITYSDK_OFFSET(0x216023D0)
#define UNITYENGINE_GUILAYOUTGROUP_GET_MARGINLEFT_OFFSET UNITYSDK_OFFSET(0x215FE390)
#define UNITYENGINE_GUILAYOUTGROUP_GET_MARGINRIGHT_OFFSET UNITYSDK_OFFSET(0x215FE3A0)
#define UNITYENGINE_GUILAYOUTGROUP_GET_MARGINTOP_OFFSET UNITYSDK_OFFSET(0x215FE3B0)
#define UNITYENGINE_GUILAYOUTGROUP_GET_MARGINBOTTOM_OFFSET UNITYSDK_OFFSET(0x215FE3C0)
#define UNITYENGINE_GUILAYOUTGROUP_APPLYOPTIONS_OFFSET UNITYSDK_OFFSET(0x215FD5A0)
#define UNITYENGINE_GUILAYOUTGROUP_APPLYSTYLESETTINGS_OFFSET UNITYSDK_OFFSET(0x215FE510)
#define UNITYENGINE_GUILAYOUTGROUP_RESETCURSOR_OFFSET UNITYSDK_OFFSET(0x215FE610)
#define UNITYENGINE_GUILAYOUTGROUP_GETNEXT_OFFSET UNITYSDK_OFFSET(0x215F9F30)
#define UNITYENGINE_GUILAYOUTGROUP_ADD_OFFSET UNITYSDK_OFFSET(0x215F9E90)
#define UNITYENGINE_GUILAYOUTGROUP_CALCWIDTH_OFFSET UNITYSDK_OFFSET(0x215FE620)
#define UNITYENGINE_GUILAYOUTGROUP_SETHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x215FF260)
#define UNITYENGINE_GUILAYOUTGROUP_CALCHEIGHT_OFFSET UNITYSDK_OFFSET(0x21600400)
#define UNITYENGINE_GUILAYOUTGROUP_SETVERTICAL_OFFSET UNITYSDK_OFFSET(0x21600F00)
#define UNITYENGINE_GUILAYOUTGROUP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21602090)

namespace UnityEngine {
namespace offsets {
struct GUILayoutGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5209u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entries = 0x48u;
    static constexpr ::std::size_t kField_isVertical = 0x50u;
    static constexpr ::std::size_t kField_resetCoords = 0x51u;
    static constexpr ::std::size_t kField_spacing = 0x54u;
    static constexpr ::std::size_t kField_sameSize = 0x58u;
    static constexpr ::std::size_t kField_isWindow = 0x59u;
    static constexpr ::std::size_t kField_windowID = 0x5Cu;
    static constexpr ::std::size_t kField_m_Cursor = 0x60u;
    static constexpr ::std::size_t kField_m_StretchableCountX = 0x64u;
    static constexpr ::std::size_t kField_m_StretchableCountY = 0x68u;
    static constexpr ::std::size_t kField_m_UserSpecifiedWidth = 0x6Cu;
    static constexpr ::std::size_t kField_m_UserSpecifiedHeight = 0x6Du;
    static constexpr ::std::size_t kField_m_ChildMinWidth = 0x70u;
    static constexpr ::std::size_t kField_m_ChildMaxWidth = 0x74u;
    static constexpr ::std::size_t kField_m_ChildMinHeight = 0x78u;
    static constexpr ::std::size_t kField_m_ChildMaxHeight = 0x7Cu;
    static constexpr ::std::size_t kField_m_MarginLeft = 0x80u;
    static constexpr ::std::size_t kField_m_MarginRight = 0x84u;
    static constexpr ::std::size_t kField_m_MarginTop = 0x88u;
    static constexpr ::std::size_t kField_m_MarginBottom = 0x8Cu;
    static constexpr ::std::uint32_t kStatic_none = 0xE260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215FE3D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216023D0u;
    static constexpr ::std::uintptr_t kRva_get_marginLeft = 0x215FE390u;
    static constexpr int kSlot_get_marginLeft = 4;
    static constexpr ::std::uintptr_t kRva_get_marginRight = 0x215FE3A0u;
    static constexpr int kSlot_get_marginRight = 5;
    static constexpr ::std::uintptr_t kRva_get_marginTop = 0x215FE3B0u;
    static constexpr int kSlot_get_marginTop = 6;
    static constexpr ::std::uintptr_t kRva_get_marginBottom = 0x215FE3C0u;
    static constexpr int kSlot_get_marginBottom = 7;
    static constexpr ::std::uintptr_t kRva_ApplyOptions = 0x215FD5A0u;
    static constexpr int kSlot_ApplyOptions = 13;
    static constexpr ::std::uintptr_t kRva_ApplyStyleSettings = 0x215FE510u;
    static constexpr int kSlot_ApplyStyleSettings = 12;
    static constexpr ::std::uintptr_t kRva_ResetCursor = 0x215FE610u;
    static constexpr ::std::uintptr_t kRva_GetNext = 0x215F9F30u;
    static constexpr ::std::uintptr_t kRva_Add = 0x215F9E90u;
    static constexpr ::std::uintptr_t kRva_CalcWidth = 0x215FE620u;
    static constexpr int kSlot_CalcWidth = 8;
    static constexpr ::std::uintptr_t kRva_SetHorizontal = 0x215FF260u;
    static constexpr int kSlot_SetHorizontal = 10;
    static constexpr ::std::uintptr_t kRva_CalcHeight = 0x21600400u;
    static constexpr int kSlot_CalcHeight = 9;
    static constexpr ::std::uintptr_t kRva_SetVertical = 0x21600F00u;
    static constexpr int kSlot_SetVertical = 11;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21602090u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUILayoutGroup_TypeDefinitionIndex = 5209u;
#pragma pack(push, 1)
class GUILayoutGroup : public ::UnityEngine::GUILayoutEntry {
public:
    ::Il2CppList<::UnityEngine::GUILayoutEntry*>* entries; // 0x48
    ::System::Boolean isVertical; // 0x50
    ::System::Boolean resetCoords; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::Single spacing; // 0x54
    ::System::Boolean sameSize; // 0x58
    ::System::Boolean isWindow; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::System::Int32 windowID; // 0x5C
    ::System::Int32 m_Cursor; // 0x60
    ::System::Int32 m_StretchableCountX; // 0x64
    ::System::Int32 m_StretchableCountY; // 0x68
    ::System::Boolean m_UserSpecifiedWidth; // 0x6C
    ::System::Boolean m_UserSpecifiedHeight; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::System::Single m_ChildMinWidth; // 0x70
    ::System::Single m_ChildMaxWidth; // 0x74
    ::System::Single m_ChildMinHeight; // 0x78
    ::System::Single m_ChildMaxHeight; // 0x7C
    ::System::Int32 m_MarginLeft; // 0x80
    ::System::Int32 m_MarginRight; // 0x84
    ::System::Int32 m_MarginTop; // 0x88
    ::System::Int32 m_MarginBottom; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::GUILayoutEntry** StaticGet_none() noexcept {
        return reinterpret_cast<::UnityEngine::GUILayoutEntry**>(::Il2CppClass::GetStaticFieldFromIndex(GUILayoutGroup_TypeDefinitionIndex, 0xE260u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215FE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216023D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_marginLeft = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_marginLeft { static constexpr ::std::uintptr_t rva = 0x215FE390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_marginLeft"; using Fn = Fn_get_marginLeft; };
    ::System::Int32 get_marginLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_GET_MARGINLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_GET_MARGINLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_marginLeft() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_marginRight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_marginRight { static constexpr ::std::uintptr_t rva = 0x215FE3A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_marginRight"; using Fn = Fn_get_marginRight; };
    ::System::Int32 get_marginRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_GET_MARGINRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_GET_MARGINRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_marginRight() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_marginTop = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_marginTop { static constexpr ::std::uintptr_t rva = 0x215FE3B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_marginTop"; using Fn = Fn_get_marginTop; };
    ::System::Int32 get_marginTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_GET_MARGINTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_GET_MARGINTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_marginTop() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_marginBottom = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_marginBottom { static constexpr ::std::uintptr_t rva = 0x215FE3C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_marginBottom"; using Fn = Fn_get_marginBottom; };
    ::System::Int32 get_marginBottom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_GET_MARGINBOTTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_GET_MARGINBOTTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_marginBottom() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ApplyOptions = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_ApplyOptions { static constexpr ::std::uintptr_t rva = 0x215FD5A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ApplyOptions"; using Fn = Fn_ApplyOptions; };
    ::System::Void ApplyOptions(::Il2CppArray<::UnityEngine::GUILayoutOption*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_APPLYOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_APPLYOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyOptions(::Il2CppArray<::UnityEngine::GUILayoutOption*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ApplyStyleSettings = ::System::Void (*)(void*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_ApplyStyleSettings { static constexpr ::std::uintptr_t rva = 0x215FE510u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ApplyStyleSettings"; using Fn = Fn_ApplyStyleSettings; };
    ::System::Void ApplyStyleSettings(::UnityEngine::GUIStyle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_APPLYSTYLESETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_APPLYSTYLESETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyStyleSettings(::UnityEngine::GUIStyle* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ResetCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCursor { static constexpr ::std::uintptr_t rva = 0x215FE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCursor"; using Fn = Fn_ResetCursor; };
    ::System::Void ResetCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_RESETCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_RESETCURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNext = ::UnityEngine::GUILayoutEntry* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNext { static constexpr ::std::uintptr_t rva = 0x215F9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNext"; using Fn = Fn_GetNext; };
    ::UnityEngine::GUILayoutEntry* GetNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_GETNEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUILayoutEntry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_GETNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::UnityEngine::GUILayoutEntry*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x215F9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::UnityEngine::GUILayoutEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUILayoutEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalcWidth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalcWidth { static constexpr ::std::uintptr_t rva = 0x215FE620u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CalcWidth"; using Fn = Fn_CalcWidth; };
    ::System::Void CalcWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_CALCWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_CALCWIDTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalcWidth() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SetHorizontal = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetHorizontal { static constexpr ::std::uintptr_t rva = 0x215FF260u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetHorizontal"; using Fn = Fn_SetHorizontal; };
    ::System::Void SetHorizontal(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_SETHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_SETHORIZONTAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetHorizontal(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_CalcHeight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalcHeight { static constexpr ::std::uintptr_t rva = 0x21600400u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CalcHeight"; using Fn = Fn_CalcHeight; };
    ::System::Void CalcHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_CALCHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_CALCHEIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalcHeight() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetVertical = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVertical { static constexpr ::std::uintptr_t rva = 0x21600F00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetVertical"; using Fn = Fn_SetVertical; };
    ::System::Void SetVertical(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_SETVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_SETVERTICAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVertical(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21602090u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTGROUP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTGROUP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUILayoutGroup) == 0x90, "GUILayoutGroup size mismatch");
static_assert(offsetof(GUILayoutGroup, entries) == 0x48, "GUILayoutGroup.entries offset mismatch");
static_assert(offsetof(GUILayoutGroup, isVertical) == 0x50, "GUILayoutGroup.isVertical offset mismatch");
static_assert(offsetof(GUILayoutGroup, resetCoords) == 0x51, "GUILayoutGroup.resetCoords offset mismatch");
static_assert(offsetof(GUILayoutGroup, spacing) == 0x54, "GUILayoutGroup.spacing offset mismatch");
static_assert(offsetof(GUILayoutGroup, sameSize) == 0x58, "GUILayoutGroup.sameSize offset mismatch");
static_assert(offsetof(GUILayoutGroup, isWindow) == 0x59, "GUILayoutGroup.isWindow offset mismatch");
static_assert(offsetof(GUILayoutGroup, windowID) == 0x5C, "GUILayoutGroup.windowID offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_Cursor) == 0x60, "GUILayoutGroup.m_Cursor offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_StretchableCountX) == 0x64, "GUILayoutGroup.m_StretchableCountX offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_StretchableCountY) == 0x68, "GUILayoutGroup.m_StretchableCountY offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_UserSpecifiedWidth) == 0x6C, "GUILayoutGroup.m_UserSpecifiedWidth offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_UserSpecifiedHeight) == 0x6D, "GUILayoutGroup.m_UserSpecifiedHeight offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_ChildMinWidth) == 0x70, "GUILayoutGroup.m_ChildMinWidth offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_ChildMaxWidth) == 0x74, "GUILayoutGroup.m_ChildMaxWidth offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_ChildMinHeight) == 0x78, "GUILayoutGroup.m_ChildMinHeight offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_ChildMaxHeight) == 0x7C, "GUILayoutGroup.m_ChildMaxHeight offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_MarginLeft) == 0x80, "GUILayoutGroup.m_MarginLeft offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_MarginRight) == 0x84, "GUILayoutGroup.m_MarginRight offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_MarginTop) == 0x88, "GUILayoutGroup.m_MarginTop offset mismatch");
static_assert(offsetof(GUILayoutGroup, m_MarginBottom) == 0x8C, "GUILayoutGroup.m_MarginBottom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
