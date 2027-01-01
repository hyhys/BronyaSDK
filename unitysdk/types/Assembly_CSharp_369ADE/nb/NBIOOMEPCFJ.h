#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define NBIOOMEPCFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCB2FA20)
#define NBIOOMEPCFJ_LOFBIPAKHKM_OFFSET UNITYSDK_OFFSET(0xCB2FAB0)
#define NBIOOMEPCFJ_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCB30210)
#define NBIOOMEPCFJ_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCB302B0)
#define NBIOOMEPCFJ_ONTICK_OFFSET UNITYSDK_OFFSET(0xCB30460)
#define NBIOOMEPCFJ_NGFOFCCMEJK_OFFSET UNITYSDK_OFFSET(0xCB304C0)
#define NBIOOMEPCFJ_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0xCB301A0)

namespace offsets {
struct NBIOOMEPCFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75775u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGLEPKGFODH = 0x198u;
    static constexpr ::std::size_t kField_KJIGEHNHMOH = 0x19Cu;
    static constexpr ::std::size_t kField_JPPFGNBCEIL = 0x1A0u;
    static constexpr ::std::size_t kField_KEKHDBKLHOK = 0x1A4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB2FA20u;
    static constexpr ::std::uintptr_t kRva_LOFBIPAKHKM = 0xCB2FAB0u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xCB30210u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCB302B0u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xCB30460u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_NGFOFCCMEJK = 0xCB304C0u;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0xCB301A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBIOOMEPCFJ_TypeDefinitionIndex = 75775u;
#pragma pack(push, 1)
class NBIOOMEPCFJ : public ::RPG::Client::UIController {
public:
    ::System::UInt32 MGLEPKGFODH; // 0x198
    ::System::Single KJIGEHNHMOH; // 0x19C
    ::System::Boolean JPPFGNBCEIL; // 0x1A0
    ::std::uint8_t _pad_0x1A1[0x3];
    ::System::Single KEKHDBKLHOK; // 0x1A4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB2FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIOOMEPCFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIOOMEPCFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOFBIPAKHKM = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_LOFBIPAKHKM { static constexpr ::std::uintptr_t rva = 0xCB2FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFBIPAKHKM"; using Fn = Fn_LOFBIPAKHKM; };
    ::System::Void LOFBIPAKHKM(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIOOMEPCFJ_LOFBIPAKHKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIOOMEPCFJ_LOFBIPAKHKM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xCB30210u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIOOMEPCFJ_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIOOMEPCFJ_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCB302B0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIOOMEPCFJ_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIOOMEPCFJ_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xCB30460u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIOOMEPCFJ_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIOOMEPCFJ_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_NGFOFCCMEJK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NGFOFCCMEJK { static constexpr ::std::uintptr_t rva = 0xCB304C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFOFCCMEJK"; using Fn = Fn_NGFOFCCMEJK; };
    ::System::Void NGFOFCCMEJK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIOOMEPCFJ_NGFOFCCMEJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIOOMEPCFJ_NGFOFCCMEJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OICGPNAMNAI = ::CFIDFBEPAFN* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0xCB301A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::CFIDFBEPAFN* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIOOMEPCFJ_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFIDFBEPAFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIOOMEPCFJ_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBIOOMEPCFJ) == 0x1A8, "NBIOOMEPCFJ size mismatch");
static_assert(offsetof(NBIOOMEPCFJ, MGLEPKGFODH) == 0x198, "NBIOOMEPCFJ.MGLEPKGFODH offset mismatch");
static_assert(offsetof(NBIOOMEPCFJ, KJIGEHNHMOH) == 0x19C, "NBIOOMEPCFJ.KJIGEHNHMOH offset mismatch");
static_assert(offsetof(NBIOOMEPCFJ, JPPFGNBCEIL) == 0x1A0, "NBIOOMEPCFJ.JPPFGNBCEIL offset mismatch");
static_assert(offsetof(NBIOOMEPCFJ, KEKHDBKLHOK) == 0x1A4, "NBIOOMEPCFJ.KEKHDBKLHOK offset mismatch");
UNITYSDK_DIAG_POP
