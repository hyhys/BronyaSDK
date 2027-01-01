#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BCF60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5BC3B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5BCAB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_POPULATING_B_7_1_OFFSET UNITYSDK_OFFSET(0xD5BCFA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_POPULATING_B_7_5_OFFSET UNITYSDK_OFFSET(0xD5BD050)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooCatalogCoopItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88249u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animation = 0x60u;
    static constexpr ::std::size_t kField_m_AvatarImage = 0x68u;
    static constexpr ::std::size_t kField_m_NameText = 0x70u;
    static constexpr ::std::size_t kField_m_TalkText = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5BCF60u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5BC3B0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5BCAB0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_7_1 = 0xD5BCFA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_7_5 = 0xD5BD050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooCatalogCoopItemControl_TypeDefinitionIndex = 88249u;
#pragma pack(push, 1)
class BangbooCatalogCoopItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooCatalogCoopItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::Animation* m_Animation; // 0x60
    ::UnityEngine::UI::Image* m_AvatarImage; // 0x68
    ::RPG::Client::LocalizedText* m_NameText; // 0x70
    ::RPG::Client::LocalizedText* m_TalkText; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5BCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5BC3B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5BCAB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_7_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xD5BCFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__7_1"; using Fn = Fn_u_u_Populating_b_u_7_1; };
    ::System::Void u_u_Populating_b_u_7_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_POPULATING_B_7_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_POPULATING_B_7_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_7_5 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_7_5 { static constexpr ::std::uintptr_t rva = 0xD5BD050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__7_5"; using Fn = Fn_u_u_Populating_b_u_7_5; };
    ::System::Void u_u_Populating_b_u_7_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_POPULATING_B_7_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_POPULATING_B_7_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooCatalogCoopItemControl) == 0x80, "BangbooCatalogCoopItemControl size mismatch");
static_assert(offsetof(BangbooCatalogCoopItemControl, m_Animation) == 0x60, "BangbooCatalogCoopItemControl.m_Animation offset mismatch");
static_assert(offsetof(BangbooCatalogCoopItemControl, m_AvatarImage) == 0x68, "BangbooCatalogCoopItemControl.m_AvatarImage offset mismatch");
static_assert(offsetof(BangbooCatalogCoopItemControl, m_NameText) == 0x70, "BangbooCatalogCoopItemControl.m_NameText offset mismatch");
static_assert(offsetof(BangbooCatalogCoopItemControl, m_TalkText) == 0x78, "BangbooCatalogCoopItemControl.m_TalkText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
