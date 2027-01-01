#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FlipMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF7E9470)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF7E7650)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF7E7720)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF7E79E0)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF7E7A40)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF7E7AA0)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF7E7B00)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xF7E7B60)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_LATETICK_OFFSET UNITYSDK_OFFSET(0xF7E7FB0)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xF7E8390)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xF7E7790)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_GGBCNHIEBJJ_OFFSET UNITYSDK_OFFSET(0xF7E8670)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_CAHGDJDJIDD_OFFSET UNITYSDK_OFFSET(0xF7E8F00)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_IMKBMLKJAOM_OFFSET UNITYSDK_OFFSET(0xF7E8410)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF7E7BC0)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_JIPCAAFMDFC_OFFSET UNITYSDK_OFFSET(0xF7E8C30)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xF7E8010)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_FLIPRIGHTPAGE_B_24_0_OFFSET UNITYSDK_OFFSET(0xF7E9480)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_FLIPLEFTPAGE_B_25_0_OFFSET UNITYSDK_OFFSET(0xF7E9490)
#define RPG_CLIENT_UIAUTOFLIPBEHAVIOR_UPDATE_B_27_0_OFFSET UNITYSDK_OFFSET(0xF7E94A0)

namespace RPG::Client {
namespace offsets {
struct UIAutoFlipBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74244u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_flippingStarted = 0x38u;
    static constexpr ::std::size_t kField_isPageFlipping = 0x39u;
    static constexpr ::std::size_t kField_elapsedTime = 0x3Cu;
    static constexpr ::std::size_t kField_nextPageCountDown = 0x40u;
    static constexpr ::std::size_t kField_isBookInteractable = 0x44u;
    static constexpr ::std::size_t kField_elapsedTime2 = 0x48u;
    static constexpr ::std::size_t kField_isFlipping = 0x4Cu;
    static constexpr ::std::size_t kField_finish = 0x50u;
    static constexpr ::std::size_t kField_xc = 0x58u;
    static constexpr ::std::size_t kField_pageWidth = 0x5Cu;
    static constexpr ::std::size_t kField_pageHeight = 0x60u;
    static constexpr ::std::size_t kField_flipMode = 0x64u;
    static constexpr ::std::size_t kField_targetPaper = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7E9470u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF7E7650u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF7E7720u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF7E79E0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF7E7A40u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF7E7AA0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF7E7B00u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF7E7B60u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xF7E7FB0u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xF7E8390u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xF7E7790u;
    static constexpr ::std::uintptr_t kRva_GGBCNHIEBJJ = 0xF7E8670u;
    static constexpr ::std::uintptr_t kRva_CAHGDJDJIDD = 0xF7E8F00u;
    static constexpr ::std::uintptr_t kRva_IMKBMLKJAOM = 0xF7E8410u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF7E7BC0u;
    static constexpr ::std::uintptr_t kRva_JIPCAAFMDFC = 0xF7E8C30u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xF7E8010u;
    static constexpr ::std::uintptr_t kRva_m_FlipRightPage_b_u_24_0 = 0xF7E9480u;
    static constexpr ::std::uintptr_t kRva_m_FlipLeftPage_b_u_25_0 = 0xF7E9490u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_27_0 = 0xF7E94A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAutoFlipBehavior_TypeDefinitionIndex = 74244u;
#pragma pack(push, 1)
class UIAutoFlipBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::System::Boolean flippingStarted; // 0x38
    ::System::Boolean isPageFlipping; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single elapsedTime; // 0x3C
    ::System::Single nextPageCountDown; // 0x40
    ::System::Boolean isBookInteractable; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single elapsedTime2; // 0x48
    ::System::Boolean isFlipping; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Action* finish; // 0x50
    ::System::Single xc; // 0x58
    ::System::Single pageWidth; // 0x5C
    ::System::Single pageHeight; // 0x60
    ::RPG::Client::FlipMode flipMode; // 0x64
    ::System::Int32 targetPaper; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7E9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF7E7650u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF7E7720u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF7E79E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF7E7A40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF7E7AA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF7E7B00u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF7E7B60u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xF7E7FB0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::UIAutoFlipMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xF7E8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::UIAutoFlipMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIAutoFlipMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xF7E7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBCNHIEBJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGBCNHIEBJJ { static constexpr ::std::uintptr_t rva = 0xF7E8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBCNHIEBJJ"; using Fn = Fn_GGBCNHIEBJJ; };
    ::System::Void GGBCNHIEBJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_GGBCNHIEBJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_GGBCNHIEBJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAHGDJDJIDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAHGDJDJIDD { static constexpr ::std::uintptr_t rva = 0xF7E8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAHGDJDJIDD"; using Fn = Fn_CAHGDJDJIDD; };
    ::System::Void CAHGDJDJIDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_CAHGDJDJIDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_CAHGDJDJIDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMKBMLKJAOM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IMKBMLKJAOM { static constexpr ::std::uintptr_t rva = 0xF7E8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMKBMLKJAOM"; using Fn = Fn_IMKBMLKJAOM; };
    ::System::Void IMKBMLKJAOM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_IMKBMLKJAOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_IMKBMLKJAOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF7E7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIPCAAFMDFC = ::System::Void (*)(void*, ::RPG::Client::UIPageTurnMonoPlugin*, ::System::Single, ::RPG::Client::FlipMode, ::System::Action*, const ::MethodInfo*);
    struct Hook_JIPCAAFMDFC { static constexpr ::std::uintptr_t rva = 0xF7E8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIPCAAFMDFC"; using Fn = Fn_JIPCAAFMDFC; };
    ::System::Void JIPCAAFMDFC(::RPG::Client::UIPageTurnMonoPlugin* a1, ::System::Single a2, ::RPG::Client::FlipMode a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_JIPCAAFMDFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPageTurnMonoPlugin*, ::System::Single, ::RPG::Client::FlipMode, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_JIPCAAFMDFC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xF7E8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_DFFCHNLKELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FlipRightPage_b_u_24_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FlipRightPage_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xF7E9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FlipRightPage>b__24_0"; using Fn = Fn_m_FlipRightPage_b_u_24_0; };
    ::System::Void m_FlipRightPage_b_u_24_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_FLIPRIGHTPAGE_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_FLIPRIGHTPAGE_B_24_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FlipLeftPage_b_u_25_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FlipLeftPage_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xF7E9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FlipLeftPage>b__25_0"; using Fn = Fn_m_FlipLeftPage_b_u_25_0; };
    ::System::Void m_FlipLeftPage_b_u_25_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_FLIPLEFTPAGE_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_FLIPLEFTPAGE_B_25_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Update_b_u_27_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xF7E94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__27_0"; using Fn = Fn_m_Update_b_u_27_0; };
    ::System::Void m_Update_b_u_27_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPBEHAVIOR_UPDATE_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPBEHAVIOR_UPDATE_B_27_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAutoFlipBehavior) == 0x70, "UIAutoFlipBehavior size mismatch");
static_assert(offsetof(UIAutoFlipBehavior, flippingStarted) == 0x38, "UIAutoFlipBehavior.flippingStarted offset mismatch");
static_assert(offsetof(UIAutoFlipBehavior, isPageFlipping) == 0x39, "UIAutoFlipBehavior.isPageFlipping offset mismatch");
static_assert(offsetof(UIAutoFlipBehavior, elapsedTime) == 0x3C, "UIAutoFlipBehavior.elapsedTime offset mismatch");
static_assert(offsetof(UIAutoFlipBehavior, nextPageCountDown) == 0x40, "UIAutoFlipBehavior.nextPageCountDown offset mismatch");
static_assert(offsetof(UIAutoFlipBehavior, isBookInteractable) == 0x44, "UIAutoFlipBehavior.isBookInteractable offset mismatch");
static_assert(offsetof(UIAutoFlipBehavior, elapsedTime2) == 0x48, "UIAutoFlipBehavior.elapsedTime2 offset mismatch");
static_assert(offsetof(UIAutoFlipBehavior, isFlipping) == 0x4C, "UIAutoFlipBehavior.isFlipping offset mismatch");
static_assert(offsetof(UIAutoFlipBehavior, finish) == 0x50, "UIAutoFlipBehavior.finish offset mismatch");
static_assert(offsetof(UIAutoFlipBehavior, xc) == 0x58, "UIAutoFlipBehavior.xc offset mismatch");
static_assert(offsetof(UIAutoFlipBehavior, pageWidth) == 0x5C, "UIAutoFlipBehavior.pageWidth offset mismatch");
static_assert(offsetof(UIAutoFlipBehavior, pageHeight) == 0x60, "UIAutoFlipBehavior.pageHeight offset mismatch");
static_assert(offsetof(UIAutoFlipBehavior, flipMode) == 0x64, "UIAutoFlipBehavior.flipMode offset mismatch");
static_assert(offsetof(UIAutoFlipBehavior, targetPaper) == 0x68, "UIAutoFlipBehavior.targetPaper offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
