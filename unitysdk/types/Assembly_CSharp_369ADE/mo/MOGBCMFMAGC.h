#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define MOGBCMFMAGC_CTOR_OFFSET UNITYSDK_OFFSET(0xCA80550)
#define MOGBCMFMAGC_GET_ACTIVEPAGE_OFFSET UNITYSDK_OFFSET(0xCA80530)
#define MOGBCMFMAGC_SET_ACTIVEPAGE_OFFSET UNITYSDK_OFFSET(0xCA80540)
#define MOGBCMFMAGC_AJFBIIELPJN_OFFSET UNITYSDK_OFFSET(0xCA808F0)
#define MOGBCMFMAGC_LPIJEAEFOJH_OFFSET UNITYSDK_OFFSET(0xCA63500)
#define MOGBCMFMAGC_PMGBJNPCGCH_OFFSET UNITYSDK_OFFSET(0xCA80B70)
#define MOGBCMFMAGC_OLBJCOJOEKI_OFFSET UNITYSDK_OFFSET(0xCA80BE0)
#define MOGBCMFMAGC_GPMDFFNHGPB_OFFSET UNITYSDK_OFFSET(0xCA80DF0)
#define MOGBCMFMAGC_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCA80E50)
#define MOGBCMFMAGC_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCA81080)
#define MOGBCMFMAGC_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xCA810E0)
#define MOGBCMFMAGC_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCA81180)
#define MOGBCMFMAGC_ONTICK_OFFSET UNITYSDK_OFFSET(0xCA81220)
#define MOGBCMFMAGC_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xCA81330)
#define MOGBCMFMAGC_PGKGDHAHAID_OFFSET UNITYSDK_OFFSET(0xCA80A20)
#define MOGBCMFMAGC_OICHBKFOPKO_OFFSET UNITYSDK_OFFSET(0xCA80650)
#define MOGBCMFMAGC_MLBLDFJAJEH_OFFSET UNITYSDK_OFFSET(0xCA81400)
#define MOGBCMFMAGC_OJPBPPDFHEB_OFFSET UNITYSDK_OFFSET(0xCA81470)
#define MOGBCMFMAGC_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xCA812A0)
#define MOGBCMFMAGC_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0xCA80D80)
#define MOGBCMFMAGC_SETASFIRSTSIBLING_B_8_0_OFFSET UNITYSDK_OFFSET(0xCA814C0)

namespace offsets {
struct MOGBCMFMAGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76091u;
    static constexpr ::std::size_t kSize = 0x1B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHBOABGBEBA = 0x198u;
    static constexpr ::std::size_t kField_BPLIGGFCPLI = 0x1A0u;
    static constexpr ::std::size_t kField_JCOAADLMLAA = 0x1A8u;
    static constexpr ::std::size_t kField_GLHFPIGMBLN = 0x1ACu;
    static constexpr ::std::uint32_t kStatic_m_ActivePage_k_u_BackingField = 0x119F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA80550u;
    static constexpr ::std::uintptr_t kRva_get_ActivePage = 0xCA80530u;
    static constexpr ::std::uintptr_t kRva_set_ActivePage = 0xCA80540u;
    static constexpr ::std::uintptr_t kRva_AJFBIIELPJN = 0xCA808F0u;
    static constexpr ::std::uintptr_t kRva_LPIJEAEFOJH = 0xCA63500u;
    static constexpr ::std::uintptr_t kRva_PMGBJNPCGCH = 0xCA80B70u;
    static constexpr ::std::uintptr_t kRva_OLBJCOJOEKI = 0xCA80BE0u;
    static constexpr ::std::uintptr_t kRva_GPMDFFNHGPB = 0xCA80DF0u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xCA80E50u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCA81080u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xCA810E0u;
    static constexpr int kSlot_m_AddHandlers = 27;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xCA81180u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xCA81220u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xCA81330u;
    static constexpr int kSlot_m_OnExitFinalStep = 39;
    static constexpr ::std::uintptr_t kRva_PGKGDHAHAID = 0xCA80A20u;
    static constexpr ::std::uintptr_t kRva_OICHBKFOPKO = 0xCA80650u;
    static constexpr ::std::uintptr_t kRva_MLBLDFJAJEH = 0xCA81400u;
    static constexpr ::std::uintptr_t kRva_OJPBPPDFHEB = 0xCA81470u;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xCA812A0u;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0xCA80D80u;
    static constexpr ::std::uintptr_t kRva_m_SetAsFirstSibling_b_u_8_0 = 0xCA814C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOGBCMFMAGC_TypeDefinitionIndex = 76091u;
#pragma pack(push, 1)
class MOGBCMFMAGC : public ::RPG::Client::UIController {
public:
    ::EHCCNDPHPBC* DHBOABGBEBA; // 0x198
    ::HDEPIHNOOHF* BPLIGGFCPLI; // 0x1A0
    ::System::Boolean JCOAADLMLAA; // 0x1A8
    ::std::uint8_t _pad_0x1A9[0x3];
    ::System::Int32 GLHFPIGMBLN; // 0x1AC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MOGBCMFMAGC** StaticGet_m_ActivePage_k_u_BackingField() noexcept {
        return reinterpret_cast<::MOGBCMFMAGC**>(::Il2CppClass::GetStaticFieldFromIndex(MOGBCMFMAGC_TypeDefinitionIndex, 0x119F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UILayer, ::RPG::CustomRP::FrameCapture__CaptureType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA80550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UILayer a1, ::RPG::CustomRP::FrameCapture__CaptureType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UILayer, ::RPG::CustomRP::FrameCapture__CaptureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ActivePage = ::MOGBCMFMAGC* (*)(const ::MethodInfo*);
    struct Hook_get_ActivePage { static constexpr ::std::uintptr_t rva = 0xCA80530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivePage"; using Fn = Fn_get_ActivePage; };
    static ::MOGBCMFMAGC* get_ActivePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_GET_ACTIVEPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOGBCMFMAGC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_GET_ACTIVEPAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ActivePage = ::System::Void (*)(::MOGBCMFMAGC*, const ::MethodInfo*);
    struct Hook_set_ActivePage { static constexpr ::std::uintptr_t rva = 0xCA80540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivePage"; using Fn = Fn_set_ActivePage; };
    static ::System::Void set_ActivePage(::MOGBCMFMAGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_SET_ACTIVEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MOGBCMFMAGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_SET_ACTIVEPAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AJFBIIELPJN = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::RPG::GameCore::FrameCaptureFadeoutType, const ::MethodInfo*);
    struct Hook_AJFBIIELPJN { static constexpr ::std::uintptr_t rva = 0xCA808F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJFBIIELPJN"; using Fn = Fn_AJFBIIELPJN; };
    ::System::Void AJFBIIELPJN(::System::Single a1, ::System::Single a2, ::RPG::GameCore::FrameCaptureFadeoutType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_AJFBIIELPJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::RPG::GameCore::FrameCaptureFadeoutType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_AJFBIIELPJN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LPIJEAEFOJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPIJEAEFOJH { static constexpr ::std::uintptr_t rva = 0xCA63500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIJEAEFOJH"; using Fn = Fn_LPIJEAEFOJH; };
    ::System::Void LPIJEAEFOJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_LPIJEAEFOJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_LPIJEAEFOJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMGBJNPCGCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMGBJNPCGCH { static constexpr ::std::uintptr_t rva = 0xCA80B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMGBJNPCGCH"; using Fn = Fn_PMGBJNPCGCH; };
    ::System::Void PMGBJNPCGCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_PMGBJNPCGCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_PMGBJNPCGCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLBJCOJOEKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLBJCOJOEKI { static constexpr ::std::uintptr_t rva = 0xCA80BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLBJCOJOEKI"; using Fn = Fn_OLBJCOJOEKI; };
    ::System::Void OLBJCOJOEKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_OLBJCOJOEKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_OLBJCOJOEKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPMDFFNHGPB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GPMDFFNHGPB { static constexpr ::std::uintptr_t rva = 0xCA80DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPMDFFNHGPB"; using Fn = Fn_GPMDFFNHGPB; };
    ::System::Boolean GPMDFFNHGPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_GPMDFFNHGPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_GPMDFFNHGPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xCA80E50u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCA81080u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xCA810E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xCA81180u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xCA81220u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xCA81330u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_PGKGDHAHAID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGKGDHAHAID { static constexpr ::std::uintptr_t rva = 0xCA80A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGKGDHAHAID"; using Fn = Fn_PGKGDHAHAID; };
    ::System::Void PGKGDHAHAID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_PGKGDHAHAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_PGKGDHAHAID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OICHBKFOPKO = ::UnityEngine::RenderTexture* (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, const ::MethodInfo*);
    struct Hook_OICHBKFOPKO { static constexpr ::std::uintptr_t rva = 0xCA80650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICHBKFOPKO"; using Fn = Fn_OICHBKFOPKO; };
    ::UnityEngine::RenderTexture* OICHBKFOPKO(::RPG::CustomRP::FrameCapture__CaptureType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_OICHBKFOPKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_OICHBKFOPKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLBLDFJAJEH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MLBLDFJAJEH { static constexpr ::std::uintptr_t rva = 0xCA81400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLBLDFJAJEH"; using Fn = Fn_MLBLDFJAJEH; };
    ::System::Single MLBLDFJAJEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_MLBLDFJAJEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_MLBLDFJAJEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJPBPPDFHEB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OJPBPPDFHEB { static constexpr ::std::uintptr_t rva = 0xCA81470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJPBPPDFHEB"; using Fn = Fn_OJPBPPDFHEB; };
    ::System::Void OJPBPPDFHEB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_OJPBPPDFHEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_OJPBPPDFHEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xCA812A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OICGPNAMNAI = ::FLDLEHLKHMB* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0xCA80D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::FLDLEHLKHMB* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLDLEHLKHMB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetAsFirstSibling_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetAsFirstSibling_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xCA814C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetAsFirstSibling>b__8_0"; using Fn = Fn_m_SetAsFirstSibling_b_u_8_0; };
    ::System::Void m_SetAsFirstSibling_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBCMFMAGC_SETASFIRSTSIBLING_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBCMFMAGC_SETASFIRSTSIBLING_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOGBCMFMAGC) == 0x1B0, "MOGBCMFMAGC size mismatch");
static_assert(offsetof(MOGBCMFMAGC, DHBOABGBEBA) == 0x198, "MOGBCMFMAGC.DHBOABGBEBA offset mismatch");
static_assert(offsetof(MOGBCMFMAGC, BPLIGGFCPLI) == 0x1A0, "MOGBCMFMAGC.BPLIGGFCPLI offset mismatch");
static_assert(offsetof(MOGBCMFMAGC, JCOAADLMLAA) == 0x1A8, "MOGBCMFMAGC.JCOAADLMLAA offset mismatch");
static_assert(offsetof(MOGBCMFMAGC, GLHFPIGMBLN) == 0x1AC, "MOGBCMFMAGC.GLHFPIGMBLN offset mismatch");
UNITYSDK_DIAG_POP
