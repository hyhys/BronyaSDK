#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF237F70)
#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0xF237830)
#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0xF237910)
#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0xF2379F0)
#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0xF237AA0)
#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0xF237B50)
#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_FLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0xF237BA0)
#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_FLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0xF237BF0)
#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0xF237C40)
#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0xF237C80)
#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xF237CC0)
#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xF237D00)
#define RPG_CLIENT_RPGCOPYLAYOUTELEMENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xF237D40)

namespace RPG::Client {
namespace offsets {
struct RPGCopyLayoutElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75930u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CopyMinHeight = 0x18u;
    static constexpr ::std::size_t kField_CopyMinWidth = 0x19u;
    static constexpr ::std::size_t kField_CopyPreferredHeight = 0x1Au;
    static constexpr ::std::size_t kField_CopyPreferredWidth = 0x1Bu;
    static constexpr ::std::size_t kField_CopySource = 0x20u;
    static constexpr ::std::size_t kField_UseRectTransform = 0x28u;
    static constexpr ::std::size_t kField_PaddingMinHeight = 0x2Cu;
    static constexpr ::std::size_t kField_PaddingMinWidth = 0x30u;
    static constexpr ::std::size_t kField_PaddingPreferredHeight = 0x34u;
    static constexpr ::std::size_t kField_PaddingPreferredWidth = 0x38u;
    static constexpr ::std::size_t kField_BBMLAHLCFNH = 0x3Cu;
    static constexpr ::std::size_t kField_KBPIDIOAIID = 0x44u;
    static constexpr ::std::size_t kField_JPPJKHGFKNJ = 0x48u;
    static constexpr ::std::size_t kField_DJKIIHAIMCK = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF237F70u;
    static constexpr ::std::uintptr_t kRva_get_preferredWidth = 0xF237830u;
    static constexpr int kSlot_get_preferredWidth = 21;
    static constexpr ::std::uintptr_t kRva_get_preferredHeight = 0xF237910u;
    static constexpr int kSlot_get_preferredHeight = 24;
    static constexpr ::std::uintptr_t kRva_get_minWidth = 0xF2379F0u;
    static constexpr int kSlot_get_minWidth = 20;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0xF237AA0u;
    static constexpr int kSlot_get_minHeight = 23;
    static constexpr ::std::uintptr_t kRva_get_layoutPriority = 0xF237B50u;
    static constexpr int kSlot_get_layoutPriority = 26;
    static constexpr ::std::uintptr_t kRva_get_flexibleHeight = 0xF237BA0u;
    static constexpr int kSlot_get_flexibleHeight = 25;
    static constexpr ::std::uintptr_t kRva_get_flexibleWidth = 0xF237BF0u;
    static constexpr int kSlot_get_flexibleWidth = 22;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0xF237C40u;
    static constexpr int kSlot_get_maxHeight = 27;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0xF237C80u;
    static constexpr int kSlot_get_maxWidth = 28;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0xF237CC0u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 18;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0xF237D00u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 19;
    static constexpr ::std::uintptr_t kRva_Update = 0xF237D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGCopyLayoutElement_TypeDefinitionIndex = 75930u;
#pragma pack(push, 1)
class RPGCopyLayoutElement : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::System::Boolean CopyMinHeight; // 0x18
    ::System::Boolean CopyMinWidth; // 0x19
    ::System::Boolean CopyPreferredHeight; // 0x1A
    ::System::Boolean CopyPreferredWidth; // 0x1B
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::RectTransform* CopySource; // 0x20
    ::System::Boolean UseRectTransform; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single PaddingMinHeight; // 0x2C
    ::System::Single PaddingMinWidth; // 0x30
    ::System::Single PaddingPreferredHeight; // 0x34
    ::System::Single PaddingPreferredWidth; // 0x38
    ::UnityEngine::Vector2 BBMLAHLCFNH; // 0x3C
    ::System::Single KBPIDIOAIID; // 0x44
    ::System::Single JPPJKHGFKNJ; // 0x48
    ::System::Boolean DJKIIHAIMCK; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF237F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_preferredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredWidth { static constexpr ::std::uintptr_t rva = 0xF237830u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_preferredWidth"; using Fn = Fn_get_preferredWidth; };
    ::System::Single get_preferredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_PREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_PREFERREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_preferredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredHeight { static constexpr ::std::uintptr_t rva = 0xF237910u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_preferredHeight"; using Fn = Fn_get_preferredHeight; };
    ::System::Single get_preferredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_PREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_PREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_minWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minWidth { static constexpr ::std::uintptr_t rva = 0xF2379F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_minWidth"; using Fn = Fn_get_minWidth; };
    ::System::Single get_minWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_MINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_MINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_minHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0xF237AA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::Single get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_layoutPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutPriority { static constexpr ::std::uintptr_t rva = 0xF237B50u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_layoutPriority"; using Fn = Fn_get_layoutPriority; };
    ::System::Int32 get_layoutPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_LAYOUTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_LAYOUTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_layoutPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_flexibleHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleHeight { static constexpr ::std::uintptr_t rva = 0xF237BA0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_flexibleHeight"; using Fn = Fn_get_flexibleHeight; };
    ::System::Single get_flexibleHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_FLEXIBLEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_FLEXIBLEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_flexibleWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleWidth { static constexpr ::std::uintptr_t rva = 0xF237BF0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_flexibleWidth"; using Fn = Fn_get_flexibleWidth; };
    ::System::Single get_flexibleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_FLEXIBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_FLEXIBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_maxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0xF237C40u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Single get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_maxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0xF237C80u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::Single get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0xF237CC0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0xF237D00u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF237D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGCOPYLAYOUTELEMENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGCOPYLAYOUTELEMENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGCopyLayoutElement) == 0x50, "RPGCopyLayoutElement size mismatch");
static_assert(offsetof(RPGCopyLayoutElement, CopyMinHeight) == 0x18, "RPGCopyLayoutElement.CopyMinHeight offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, CopyMinWidth) == 0x19, "RPGCopyLayoutElement.CopyMinWidth offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, CopyPreferredHeight) == 0x1A, "RPGCopyLayoutElement.CopyPreferredHeight offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, CopyPreferredWidth) == 0x1B, "RPGCopyLayoutElement.CopyPreferredWidth offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, CopySource) == 0x20, "RPGCopyLayoutElement.CopySource offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, UseRectTransform) == 0x28, "RPGCopyLayoutElement.UseRectTransform offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, PaddingMinHeight) == 0x2C, "RPGCopyLayoutElement.PaddingMinHeight offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, PaddingMinWidth) == 0x30, "RPGCopyLayoutElement.PaddingMinWidth offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, PaddingPreferredHeight) == 0x34, "RPGCopyLayoutElement.PaddingPreferredHeight offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, PaddingPreferredWidth) == 0x38, "RPGCopyLayoutElement.PaddingPreferredWidth offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, BBMLAHLCFNH) == 0x3C, "RPGCopyLayoutElement.BBMLAHLCFNH offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, KBPIDIOAIID) == 0x44, "RPGCopyLayoutElement.KBPIDIOAIID offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, JPPJKHGFKNJ) == 0x48, "RPGCopyLayoutElement.JPPJKHGFKNJ offset mismatch");
static_assert(offsetof(RPGCopyLayoutElement, DJKIIHAIMCK) == 0x4C, "RPGCopyLayoutElement.DJKIIHAIMCK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
