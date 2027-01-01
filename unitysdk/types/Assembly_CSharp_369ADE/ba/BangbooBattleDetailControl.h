#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD58B820)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD589190)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDSTARTABS_OFFSET UNITYSDK_OFFSET(0xD5896D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDPANEL_OFFSET UNITYSDK_OFFSET(0xD589210)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDATTRIBUTEVALUES_OFFSET UNITYSDK_OFFSET(0xD589F70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDCOMBINATION_OFFSET UNITYSDK_OFFSET(0xD58A210)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD58B0F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATEBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xD58B570)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_CANHANDLEBACK_OFFSET UNITYSDK_OFFSET(0xD58B7B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDSUBDETAIL_OFFSET UNITYSDK_OFFSET(0xD58AE50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_B_21_1_OFFSET UNITYSDK_OFFSET(0xD58B860)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_B_21_3_OFFSET UNITYSDK_OFFSET(0xD58B930)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_B_21_4_OFFSET UNITYSDK_OFFSET(0xD58BA00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_B_21_6_OFFSET UNITYSDK_OFFSET(0xD58BAD0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATEBACKPRESSED_B_22_0_OFFSET UNITYSDK_OFFSET(0xD58BBA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATEBACKPRESSED_B_22_1_OFFSET UNITYSDK_OFFSET(0xD58BC60)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleDetailControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88194u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FadeAnimation = 0x60u;
    static constexpr ::std::size_t kField__descriptionText = 0x68u;
    static constexpr ::std::size_t kField__detailCard = 0x70u;
    static constexpr ::std::size_t kField__starTab = 0x78u;
    static constexpr ::std::size_t kField__starTabPrev = 0x80u;
    static constexpr ::std::size_t kField__starTabNext = 0x88u;
    static constexpr ::std::size_t kField__propertyList = 0x90u;
    static constexpr ::std::size_t kField__combinePanel = 0x98u;
    static constexpr ::std::size_t kField__combineItem1 = 0xA0u;
    static constexpr ::std::size_t kField__combineItem2 = 0xA8u;
    static constexpr ::std::size_t kField__combineItem3 = 0xB0u;
    static constexpr ::std::size_t kField__subDetailControl = 0xB8u;
    static constexpr ::std::size_t kField__btnEnterCombine = 0xC0u;
    static constexpr ::std::size_t kField_m_BreakLine = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD58B820u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD589190u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindStarTabs = 0xD5896D0u;
    static constexpr ::std::uintptr_t kRva_m_BindPanel = 0xD589210u;
    static constexpr ::std::uintptr_t kRva_m_BindAttributeValues = 0xD589F70u;
    static constexpr ::std::uintptr_t kRva_m_BindCombination = 0xD58A210u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD58B0F0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_PopulateBackPressed = 0xD58B570u;
    static constexpr ::std::uintptr_t kRva_m_CanHandleBack = 0xD58B7B0u;
    static constexpr ::std::uintptr_t kRva_m_BindSubDetail = 0xD58AE50u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_21_1 = 0xD58B860u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_21_3 = 0xD58B930u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_21_4 = 0xD58BA00u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_21_6 = 0xD58BAD0u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateBackPressed_b_u_22_0 = 0xD58BBA0u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateBackPressed_b_u_22_1 = 0xD58BC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleDetailControl_TypeDefinitionIndex = 88194u;
#pragma pack(push, 1)
class BangbooBattleDetailControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::Animation* m_FadeAnimation; // 0x60
    ::RPG::Client::LocalizedText* _descriptionText; // 0x68
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _detailCard; // 0x70
    ::RPG::Client::TabView* _starTab; // 0x78
    ::RPG::Client::AnimatorButton* _starTabPrev; // 0x80
    ::RPG::Client::AnimatorButton* _starTabNext; // 0x88
    ::RPG::Client::ListView* _propertyList; // 0x90
    ::UnityEngine::Transform* _combinePanel; // 0x98
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _combineItem1; // 0xA0
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _combineItem2; // 0xA8
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _combineItem3; // 0xB0
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailControl* _subDetailControl; // 0xB8
    ::RPG::Client::AnimatorButton* _btnEnterCombine; // 0xC0
    ::UnityEngine::RectTransform* m_BreakLine; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD58B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD589190u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindStarTabs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindStarTabs { static constexpr ::std::uintptr_t rva = 0xD5896D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindStarTabs"; using Fn = Fn_m_BindStarTabs; };
    ::System::Void m_BindStarTabs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDSTARTABS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDSTARTABS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindPanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPanel { static constexpr ::std::uintptr_t rva = 0xD589210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPanel"; using Fn = Fn_m_BindPanel; };
    ::System::Void m_BindPanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindAttributeValues = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindAttributeValues { static constexpr ::std::uintptr_t rva = 0xD589F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindAttributeValues"; using Fn = Fn_m_BindAttributeValues; };
    ::System::Void m_BindAttributeValues(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDATTRIBUTEVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDATTRIBUTEVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindCombination = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCombination { static constexpr ::std::uintptr_t rva = 0xD58A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCombination"; using Fn = Fn_m_BindCombination; };
    ::System::Void m_BindCombination(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDCOMBINATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDCOMBINATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD58B0F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_PopulateBackPressed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PopulateBackPressed { static constexpr ::std::uintptr_t rva = 0xD58B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PopulateBackPressed"; using Fn = Fn_m_PopulateBackPressed; };
    ::System::Void m_PopulateBackPressed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATEBACKPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATEBACKPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanHandleBack = ::System::Boolean (*)(void*, ::OBNMPPIDACN*, const ::MethodInfo*);
    struct Hook_m_CanHandleBack { static constexpr ::std::uintptr_t rva = 0xD58B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanHandleBack"; using Fn = Fn_m_CanHandleBack; };
    ::System::Boolean m_CanHandleBack(::OBNMPPIDACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_CANHANDLEBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OBNMPPIDACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_CANHANDLEBACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindSubDetail = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindSubDetail { static constexpr ::std::uintptr_t rva = 0xD58AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindSubDetail"; using Fn = Fn_m_BindSubDetail; };
    ::System::Void m_BindSubDetail(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDSUBDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_BINDSUBDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_21_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_21_1 { static constexpr ::std::uintptr_t rva = 0xD58B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__21_1"; using Fn = Fn_u_u_Populating_b_u_21_1; };
    ::System::Void u_u_Populating_b_u_21_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_B_21_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_B_21_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_21_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_21_3 { static constexpr ::std::uintptr_t rva = 0xD58B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__21_3"; using Fn = Fn_u_u_Populating_b_u_21_3; };
    ::System::Void u_u_Populating_b_u_21_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_B_21_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_B_21_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_21_4 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_21_4 { static constexpr ::std::uintptr_t rva = 0xD58BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__21_4"; using Fn = Fn_u_u_Populating_b_u_21_4; };
    ::System::Void u_u_Populating_b_u_21_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_B_21_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_B_21_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_21_6 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_21_6 { static constexpr ::std::uintptr_t rva = 0xD58BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__21_6"; using Fn = Fn_u_u_Populating_b_u_21_6; };
    ::System::Void u_u_Populating_b_u_21_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_B_21_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATING_B_21_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateBackPressed_b_u_22_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateBackPressed_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xD58BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateBackPressed>b__22_0"; using Fn = Fn_u_u_PopulateBackPressed_b_u_22_0; };
    ::System::Boolean u_u_PopulateBackPressed_b_u_22_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATEBACKPRESSED_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATEBACKPRESSED_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateBackPressed_b_u_22_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_PopulateBackPressed_b_u_22_1 { static constexpr ::std::uintptr_t rva = 0xD58BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateBackPressed>b__22_1"; using Fn = Fn_u_u_PopulateBackPressed_b_u_22_1; };
    ::System::Boolean u_u_PopulateBackPressed_b_u_22_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATEBACKPRESSED_B_22_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_POPULATEBACKPRESSED_B_22_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleDetailControl) == 0xD0, "BangbooBattleDetailControl size mismatch");
static_assert(offsetof(BangbooBattleDetailControl, m_FadeAnimation) == 0x60, "BangbooBattleDetailControl.m_FadeAnimation offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, _descriptionText) == 0x68, "BangbooBattleDetailControl._descriptionText offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, _detailCard) == 0x70, "BangbooBattleDetailControl._detailCard offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, _starTab) == 0x78, "BangbooBattleDetailControl._starTab offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, _starTabPrev) == 0x80, "BangbooBattleDetailControl._starTabPrev offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, _starTabNext) == 0x88, "BangbooBattleDetailControl._starTabNext offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, _propertyList) == 0x90, "BangbooBattleDetailControl._propertyList offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, _combinePanel) == 0x98, "BangbooBattleDetailControl._combinePanel offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, _combineItem1) == 0xA0, "BangbooBattleDetailControl._combineItem1 offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, _combineItem2) == 0xA8, "BangbooBattleDetailControl._combineItem2 offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, _combineItem3) == 0xB0, "BangbooBattleDetailControl._combineItem3 offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, _subDetailControl) == 0xB8, "BangbooBattleDetailControl._subDetailControl offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, _btnEnterCombine) == 0xC0, "BangbooBattleDetailControl._btnEnterCombine offset mismatch");
static_assert(offsetof(BangbooBattleDetailControl, m_BreakLine) == 0xC8, "BangbooBattleDetailControl.m_BreakLine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
