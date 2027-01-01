#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF067AC0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xF064120)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF0637E0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF0628E0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF0633A0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_MPOCPHAHNIB_OFFSET UNITYSDK_OFFSET(0xF064360)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_AIFAKPNCPIL_OFFSET UNITYSDK_OFFSET(0xF0669B0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_JJCMGLAGJHE_OFFSET UNITYSDK_OFFSET(0xF0656D0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_DNDHLAONCMM_OFFSET UNITYSDK_OFFSET(0xF066A20)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_PADOFEAEPAG_OFFSET UNITYSDK_OFFSET(0xF065F30)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_KDLONLINIAG_OFFSET UNITYSDK_OFFSET(0xF066D40)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_FEOHMGAFLCK_OFFSET UNITYSDK_OFFSET(0xF0671C0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_CDEBBIONEDG_OFFSET UNITYSDK_OFFSET(0xF066EA0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_EMIGODHDMFF_OFFSET UNITYSDK_OFFSET(0xF067460)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0xF067650)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_NHIMDKHGJHC_OFFSET UNITYSDK_OFFSET(0xF0678A0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_AOPPIGKFHKG_OFFSET UNITYSDK_OFFSET(0xF066430)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_JDEANCEJOJH_OFFSET UNITYSDK_OFFSET(0xF067900)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_CEKKFLPDHDJ_OFFSET UNITYSDK_OFFSET(0xF0679B0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_OGMPFAHGPCA_OFFSET UNITYSDK_OFFSET(0xF067320)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_DJGEBEHOPLO_OFFSET UNITYSDK_OFFSET(0xF067A50)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_APHBPNEFOBF_OFFSET UNITYSDK_OFFSET(0xF066340)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_REGENERATENOREUSE_B_6_2_OFFSET UNITYSDK_OFFSET(0xF067B80)

namespace RPG::Client::Prop {
namespace offsets {
struct AdjustContainer__ContainerController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82836u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetContainerIndex = 0x10u;
    static constexpr ::std::size_t kField_FollowContainerIndexArray = 0x18u;
    static constexpr ::std::size_t kField_ControllerAttachRoot = 0x20u;
    static constexpr ::std::size_t kField_ContainerItem = 0x28u;
    static constexpr ::std::size_t kField_ContainerControllerPrefabPath = 0x30u;
    static constexpr ::std::size_t kField_IsRevertDirection = 0x38u;
    static constexpr ::std::size_t kField_MoveLeftText = 0x40u;
    static constexpr ::std::size_t kField_MoveRightText = 0x48u;
    static constexpr ::std::size_t kField_QuitOperationText = 0x50u;
    static constexpr ::std::size_t kField_MoveOperationText = 0x58u;
    static constexpr ::std::size_t kField_AnimatorStateName = 0x60u;
    static constexpr ::std::size_t kField_OnPerformStartCustomEventString = 0x68u;
    static constexpr ::std::size_t kField_OnPerformEndCustomEventString = 0x70u;
    static constexpr ::std::size_t kField_MoveWaitPlayerAnimStateName = 0x78u;
    static constexpr ::std::size_t kField_InteractMoveDelay = 0x80u;
    static constexpr ::std::size_t kField_IsActiveVCamera = 0x84u;
    static constexpr ::std::size_t kField_OwnerAdjustContainerRef = 0x88u;
    static constexpr ::std::size_t kField_ConsoleID = 0x90u;
    static constexpr ::std::size_t kField_IsInOperation = 0x94u;
    static constexpr ::std::size_t kField_IsInMoving = 0x95u;
    static constexpr ::std::size_t kField_TargetContainerInstance = 0x98u;
    static constexpr ::std::size_t kField_FollowContainerInstanceList = 0xA0u;
    static constexpr ::std::size_t kField_m_TriggerProxy = 0xA8u;
    static constexpr ::std::size_t kField_m_TextOptions = 0xB0u;
    static constexpr ::std::size_t kField_m_Animator = 0xB8u;
    static constexpr ::std::size_t kField_m_IsRight = 0xC0u;
    static constexpr ::std::size_t kField_m_AnimEventCompt = 0xC8u;
    static constexpr ::std::size_t kField_m_AnimatorStateNameHash = 0xD0u;
    static constexpr ::std::size_t kField_m_MoveWaitPlayerAnimStateNameHash = 0xD4u;
    static constexpr ::std::size_t kField_m_DelayTimer = 0xD8u;
    static constexpr ::std::size_t kField_m_IsNeedShowOptionUI = 0xDCu;
    static constexpr ::std::size_t kField_m_IsTalkUIReady = 0xDDu;
    static constexpr ::std::size_t kField_MoveLeftOption = 0xE0u;
    static constexpr ::std::size_t kField_MoveRightOption = 0xE8u;
    static constexpr ::std::size_t kField_QuitOption = 0xF0u;
    static constexpr ::std::size_t kField_m_StreamingItem = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF067AC0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xF064120u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF0637E0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF0628E0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF0633A0u;
    static constexpr ::std::uintptr_t kRva_MPOCPHAHNIB = 0xF064360u;
    static constexpr ::std::uintptr_t kRva_AIFAKPNCPIL = 0xF0669B0u;
    static constexpr ::std::uintptr_t kRva_JJCMGLAGJHE = 0xF0656D0u;
    static constexpr ::std::uintptr_t kRva_DNDHLAONCMM = 0xF066A20u;
    static constexpr ::std::uintptr_t kRva_PADOFEAEPAG = 0xF065F30u;
    static constexpr ::std::uintptr_t kRva_KDLONLINIAG = 0xF066D40u;
    static constexpr ::std::uintptr_t kRva_FEOHMGAFLCK = 0xF0671C0u;
    static constexpr ::std::uintptr_t kRva_CDEBBIONEDG = 0xF066EA0u;
    static constexpr ::std::uintptr_t kRva_EMIGODHDMFF = 0xF067460u;
    static constexpr ::std::uintptr_t kRva_BKCPMPMKLFI = 0xF067650u;
    static constexpr ::std::uintptr_t kRva_NHIMDKHGJHC = 0xF0678A0u;
    static constexpr ::std::uintptr_t kRva_AOPPIGKFHKG = 0xF066430u;
    static constexpr ::std::uintptr_t kRva_JDEANCEJOJH = 0xF067900u;
    static constexpr ::std::uintptr_t kRva_CEKKFLPDHDJ = 0xF0679B0u;
    static constexpr ::std::uintptr_t kRva_OGMPFAHGPCA = 0xF067320u;
    static constexpr ::std::uintptr_t kRva_DJGEBEHOPLO = 0xF067A50u;
    static constexpr ::std::uintptr_t kRva_APHBPNEFOBF = 0xF066340u;
    static constexpr ::std::uintptr_t kRva_u_u_ReGenerateNoReUse_b_u_6_2 = 0xF067B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdjustContainer__ContainerController_TypeDefinitionIndex = 82836u;
#pragma pack(push, 1)
class AdjustContainer__ContainerController : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::Prop::AdjustContainer__ContainerController__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::Prop::AdjustContainer__ContainerController__u_u_c_u_DisplayClass8_0;
    ::System::Int32 TargetContainerIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::Int32>* FollowContainerIndexArray; // 0x18
    ::UnityEngine::Transform* ControllerAttachRoot; // 0x20
    ::UnityEngine::GameObject* ContainerItem; // 0x28
    ::System::String* ContainerControllerPrefabPath; // 0x30
    ::System::Boolean IsRevertDirection; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::String* MoveLeftText; // 0x40
    ::System::String* MoveRightText; // 0x48
    ::System::String* QuitOperationText; // 0x50
    ::System::String* MoveOperationText; // 0x58
    ::System::String* AnimatorStateName; // 0x60
    ::System::String* OnPerformStartCustomEventString; // 0x68
    ::System::String* OnPerformEndCustomEventString; // 0x70
    ::System::String* MoveWaitPlayerAnimStateName; // 0x78
    ::System::Single InteractMoveDelay; // 0x80
    ::System::Boolean IsActiveVCamera; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::RPG::Client::Prop::AdjustContainer* OwnerAdjustContainerRef; // 0x88
    ::System::Int32 ConsoleID; // 0x90
    ::System::Boolean IsInOperation; // 0x94
    ::System::Boolean IsInMoving; // 0x95
    ::std::uint8_t _pad_0x96[0x2];
    ::RPG::Client::Prop::AdjustContainer__ContainerInstance* TargetContainerInstance; // 0x98
    ::Il2CppList<::RPG::Client::Prop::AdjustContainer__ContainerInstance*>* FollowContainerInstanceList; // 0xA0
    ::KFCMGNCLHMD* m_TriggerProxy; // 0xA8
    ::Il2CppList<::System::String*>* m_TextOptions; // 0xB0
    ::UnityEngine::Animator* m_Animator; // 0xB8
    ::System::Boolean m_IsRight; // 0xC0
    ::std::uint8_t _pad_0xC1[0x7];
    ::LGBHONLHNPN* m_AnimEventCompt; // 0xC8
    ::System::Int32 m_AnimatorStateNameHash; // 0xD0
    ::System::Int32 m_MoveWaitPlayerAnimStateNameHash; // 0xD4
    ::System::Single m_DelayTimer; // 0xD8
    ::System::Boolean m_IsNeedShowOptionUI; // 0xDC
    ::System::Boolean m_IsTalkUIReady; // 0xDD
    ::std::uint8_t _pad_0xDE[0x2];
    ::RPG::GameCore::OptionTalkInfo* MoveLeftOption; // 0xE0
    ::RPG::GameCore::OptionTalkInfo* MoveRightOption; // 0xE8
    ::RPG::GameCore::OptionTalkInfo* QuitOption; // 0xF0
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* m_StreamingItem; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF067AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xF064120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::RPG::Client::Prop::AdjustContainer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF0637E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::RPG::Client::Prop::AdjustContainer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::AdjustContainer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF0628E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF0633A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPOCPHAHNIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPOCPHAHNIB { static constexpr ::std::uintptr_t rva = 0xF064360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPOCPHAHNIB"; using Fn = Fn_MPOCPHAHNIB; };
    ::System::Void MPOCPHAHNIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_MPOCPHAHNIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_MPOCPHAHNIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIFAKPNCPIL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AIFAKPNCPIL { static constexpr ::std::uintptr_t rva = 0xF0669B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIFAKPNCPIL"; using Fn = Fn_AIFAKPNCPIL; };
    ::System::Void AIFAKPNCPIL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_AIFAKPNCPIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_AIFAKPNCPIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJCMGLAGJHE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJCMGLAGJHE { static constexpr ::std::uintptr_t rva = 0xF0656D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJCMGLAGJHE"; using Fn = Fn_JJCMGLAGJHE; };
    ::System::Void JJCMGLAGJHE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_JJCMGLAGJHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_JJCMGLAGJHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNDHLAONCMM = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_DNDHLAONCMM { static constexpr ::std::uintptr_t rva = 0xF066A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNDHLAONCMM"; using Fn = Fn_DNDHLAONCMM; };
    ::System::Void DNDHLAONCMM(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_DNDHLAONCMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_DNDHLAONCMM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PADOFEAEPAG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PADOFEAEPAG { static constexpr ::std::uintptr_t rva = 0xF065F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PADOFEAEPAG"; using Fn = Fn_PADOFEAEPAG; };
    ::System::Void PADOFEAEPAG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_PADOFEAEPAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_PADOFEAEPAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDLONLINIAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDLONLINIAG { static constexpr ::std::uintptr_t rva = 0xF066D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDLONLINIAG"; using Fn = Fn_KDLONLINIAG; };
    ::System::Void KDLONLINIAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_KDLONLINIAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_KDLONLINIAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEOHMGAFLCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEOHMGAFLCK { static constexpr ::std::uintptr_t rva = 0xF0671C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEOHMGAFLCK"; using Fn = Fn_FEOHMGAFLCK; };
    ::System::Void FEOHMGAFLCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_FEOHMGAFLCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_FEOHMGAFLCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDEBBIONEDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDEBBIONEDG { static constexpr ::std::uintptr_t rva = 0xF066EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEBBIONEDG"; using Fn = Fn_CDEBBIONEDG; };
    ::System::Void CDEBBIONEDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_CDEBBIONEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_CDEBBIONEDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMIGODHDMFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMIGODHDMFF { static constexpr ::std::uintptr_t rva = 0xF067460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMIGODHDMFF"; using Fn = Fn_EMIGODHDMFF; };
    ::System::Void EMIGODHDMFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_EMIGODHDMFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_EMIGODHDMFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKCPMPMKLFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKCPMPMKLFI { static constexpr ::std::uintptr_t rva = 0xF067650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCPMPMKLFI"; using Fn = Fn_BKCPMPMKLFI; };
    ::System::Void BKCPMPMKLFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_BKCPMPMKLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_BKCPMPMKLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHIMDKHGJHC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NHIMDKHGJHC { static constexpr ::std::uintptr_t rva = 0xF0678A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHIMDKHGJHC"; using Fn = Fn_NHIMDKHGJHC; };
    ::System::Void NHIMDKHGJHC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_NHIMDKHGJHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_NHIMDKHGJHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOPPIGKFHKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOPPIGKFHKG { static constexpr ::std::uintptr_t rva = 0xF066430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOPPIGKFHKG"; using Fn = Fn_AOPPIGKFHKG; };
    ::System::Void AOPPIGKFHKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_AOPPIGKFHKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_AOPPIGKFHKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEANCEJOJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDEANCEJOJH { static constexpr ::std::uintptr_t rva = 0xF067900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEANCEJOJH"; using Fn = Fn_JDEANCEJOJH; };
    ::System::Void JDEANCEJOJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_JDEANCEJOJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_JDEANCEJOJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEKKFLPDHDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEKKFLPDHDJ { static constexpr ::std::uintptr_t rva = 0xF0679B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKKFLPDHDJ"; using Fn = Fn_CEKKFLPDHDJ; };
    ::System::Void CEKKFLPDHDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_CEKKFLPDHDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_CEKKFLPDHDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGMPFAHGPCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGMPFAHGPCA { static constexpr ::std::uintptr_t rva = 0xF067320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGMPFAHGPCA"; using Fn = Fn_OGMPFAHGPCA; };
    ::System::Void OGMPFAHGPCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_OGMPFAHGPCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_OGMPFAHGPCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJGEBEHOPLO = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DJGEBEHOPLO { static constexpr ::std::uintptr_t rva = 0xF067A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJGEBEHOPLO"; using Fn = Fn_DJGEBEHOPLO; };
    ::System::Void DJGEBEHOPLO(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_DJGEBEHOPLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_DJGEBEHOPLO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_APHBPNEFOBF = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_APHBPNEFOBF { static constexpr ::std::uintptr_t rva = 0xF066340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APHBPNEFOBF"; using Fn = Fn_APHBPNEFOBF; };
    ::System::Void APHBPNEFOBF(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_APHBPNEFOBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_APHBPNEFOBF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ReGenerateNoReUse_b_u_6_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_u_u_ReGenerateNoReUse_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xF067B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReGenerateNoReUse>b__6_2"; using Fn = Fn_u_u_ReGenerateNoReUse_b_u_6_2; };
    ::System::Void u_u_ReGenerateNoReUse_b_u_6_2(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_REGENERATENOREUSE_B_6_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_REGENERATENOREUSE_B_6_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdjustContainer__ContainerController) == 0x100, "AdjustContainer__ContainerController size mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, TargetContainerIndex) == 0x10, "AdjustContainer__ContainerController.TargetContainerIndex offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, FollowContainerIndexArray) == 0x18, "AdjustContainer__ContainerController.FollowContainerIndexArray offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, ControllerAttachRoot) == 0x20, "AdjustContainer__ContainerController.ControllerAttachRoot offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, ContainerItem) == 0x28, "AdjustContainer__ContainerController.ContainerItem offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, ContainerControllerPrefabPath) == 0x30, "AdjustContainer__ContainerController.ContainerControllerPrefabPath offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, IsRevertDirection) == 0x38, "AdjustContainer__ContainerController.IsRevertDirection offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, MoveLeftText) == 0x40, "AdjustContainer__ContainerController.MoveLeftText offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, MoveRightText) == 0x48, "AdjustContainer__ContainerController.MoveRightText offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, QuitOperationText) == 0x50, "AdjustContainer__ContainerController.QuitOperationText offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, MoveOperationText) == 0x58, "AdjustContainer__ContainerController.MoveOperationText offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, AnimatorStateName) == 0x60, "AdjustContainer__ContainerController.AnimatorStateName offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, OnPerformStartCustomEventString) == 0x68, "AdjustContainer__ContainerController.OnPerformStartCustomEventString offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, OnPerformEndCustomEventString) == 0x70, "AdjustContainer__ContainerController.OnPerformEndCustomEventString offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, MoveWaitPlayerAnimStateName) == 0x78, "AdjustContainer__ContainerController.MoveWaitPlayerAnimStateName offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, InteractMoveDelay) == 0x80, "AdjustContainer__ContainerController.InteractMoveDelay offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, IsActiveVCamera) == 0x84, "AdjustContainer__ContainerController.IsActiveVCamera offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, OwnerAdjustContainerRef) == 0x88, "AdjustContainer__ContainerController.OwnerAdjustContainerRef offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, ConsoleID) == 0x90, "AdjustContainer__ContainerController.ConsoleID offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, IsInOperation) == 0x94, "AdjustContainer__ContainerController.IsInOperation offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, IsInMoving) == 0x95, "AdjustContainer__ContainerController.IsInMoving offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, TargetContainerInstance) == 0x98, "AdjustContainer__ContainerController.TargetContainerInstance offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, FollowContainerInstanceList) == 0xA0, "AdjustContainer__ContainerController.FollowContainerInstanceList offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, m_TriggerProxy) == 0xA8, "AdjustContainer__ContainerController.m_TriggerProxy offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, m_TextOptions) == 0xB0, "AdjustContainer__ContainerController.m_TextOptions offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, m_Animator) == 0xB8, "AdjustContainer__ContainerController.m_Animator offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, m_IsRight) == 0xC0, "AdjustContainer__ContainerController.m_IsRight offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, m_AnimEventCompt) == 0xC8, "AdjustContainer__ContainerController.m_AnimEventCompt offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, m_AnimatorStateNameHash) == 0xD0, "AdjustContainer__ContainerController.m_AnimatorStateNameHash offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, m_MoveWaitPlayerAnimStateNameHash) == 0xD4, "AdjustContainer__ContainerController.m_MoveWaitPlayerAnimStateNameHash offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, m_DelayTimer) == 0xD8, "AdjustContainer__ContainerController.m_DelayTimer offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, m_IsNeedShowOptionUI) == 0xDC, "AdjustContainer__ContainerController.m_IsNeedShowOptionUI offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, m_IsTalkUIReady) == 0xDD, "AdjustContainer__ContainerController.m_IsTalkUIReady offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, MoveLeftOption) == 0xE0, "AdjustContainer__ContainerController.MoveLeftOption offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, MoveRightOption) == 0xE8, "AdjustContainer__ContainerController.MoveRightOption offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, QuitOption) == 0xF0, "AdjustContainer__ContainerController.QuitOption offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController, m_StreamingItem) == 0xF8, "AdjustContainer__ContainerController.m_StreamingItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
