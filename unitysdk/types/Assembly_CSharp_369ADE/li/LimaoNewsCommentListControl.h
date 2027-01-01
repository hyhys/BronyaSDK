#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE77CF20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE77C770)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE77C880)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_MOVETOCOMMENT_OFFSET UNITYSDK_OFFSET(0xE77C9D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_ONNEWITEM_OFFSET UNITYSDK_OFFSET(0xE77CBF0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsCommentListControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85040u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ListView = 0x40u;
    static constexpr ::std::size_t kField_m_NodeEmpty = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE77CF20u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE77C770u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE77C880u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_MoveToComment = 0xE77C9D0u;
    static constexpr ::std::uintptr_t kRva_m_OnNewItem = 0xE77CBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsCommentListControl_TypeDefinitionIndex = 85040u;
#pragma pack(push, 1)
class LimaoNewsCommentListControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::StaticListView* m_ListView; // 0x40
    ::UnityEngine::Transform* m_NodeEmpty; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE77CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE77C770u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE77C880u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MoveToComment = ::UnityEngine::RectTransform* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MoveToComment { static constexpr ::std::uintptr_t rva = 0xE77C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToComment"; using Fn = Fn_MoveToComment; };
    ::UnityEngine::RectTransform* MoveToComment(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_MOVETOCOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_MOVETOCOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNewItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnNewItem { static constexpr ::std::uintptr_t rva = 0xE77CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNewItem"; using Fn = Fn_m_OnNewItem; };
    ::RPG::Client::StaticListViewItem* m_OnNewItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_ONNEWITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTLISTCONTROL_ONNEWITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsCommentListControl) == 0x50, "LimaoNewsCommentListControl size mismatch");
static_assert(offsetof(LimaoNewsCommentListControl, m_ListView) == 0x40, "LimaoNewsCommentListControl.m_ListView offset mismatch");
static_assert(offsetof(LimaoNewsCommentListControl, m_NodeEmpty) == 0x48, "LimaoNewsCommentListControl.m_NodeEmpty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
