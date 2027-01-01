#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoginPhase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PLPNOPHOEDH_CTOR_OFFSET UNITYSDK_OFFSET(0xD466150)
#define PLPNOPHOEDH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD466200)
#define PLPNOPHOEDH_TICK_OFFSET UNITYSDK_OFFSET(0xD4662B0)
#define PLPNOPHOEDH_ENTER_OFFSET UNITYSDK_OFFSET(0xD466310)
#define PLPNOPHOEDH_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD466A60)
#define PLPNOPHOEDH_LEAVE_OFFSET UNITYSDK_OFFSET(0xD466AC0)
#define PLPNOPHOEDH_NAFGIEKEJLO_OFFSET UNITYSDK_OFFSET(0xD466F20)
#define PLPNOPHOEDH_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xD4673E0)
#define PLPNOPHOEDH_DHGMLJIGPBK_OFFSET UNITYSDK_OFFSET(0xD467430)
#define PLPNOPHOEDH_HODOIEKAKEP_OFFSET UNITYSDK_OFFSET(0xD467520)
#define PLPNOPHOEDH_FKAJAGNNDIL_OFFSET UNITYSDK_OFFSET(0xD467730)
#define PLPNOPHOEDH_AOCKNGJLFCL_OFFSET UNITYSDK_OFFSET(0xD467660)
#define PLPNOPHOEDH_FCDHANBDKJA_OFFSET UNITYSDK_OFFSET(0xD4666B0)
#define PLPNOPHOEDH_CHAMHFBICKC_OFFSET UNITYSDK_OFFSET(0xD467A40)
#define PLPNOPHOEDH_DPDCHGPFPBK_OFFSET UNITYSDK_OFFSET(0xD467DD0)
#define PLPNOPHOEDH_CMPHCFAJIPA_OFFSET UNITYSDK_OFFSET(0xD467E70)
#define PLPNOPHOEDH_NICDKCMNACI_OFFSET UNITYSDK_OFFSET(0xD468150)
#define PLPNOPHOEDH_GJCEFMFIONI_OFFSET UNITYSDK_OFFSET(0xD467CA0)
#define PLPNOPHOEDH_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xD4680B0)
#define PLPNOPHOEDH_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0xD468380)
#define PLPNOPHOEDH_AJAHKNEBJAE_OFFSET UNITYSDK_OFFSET(0xD467980)

namespace offsets {
struct PLPNOPHOEDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63694u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMOKCNINHKG = 0x28u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x30u;
    static constexpr ::std::size_t kField_JFDMEIHEGOP = 0x38u;
    static constexpr ::std::size_t kField_APCKGAOKNLE = 0x40u;
    static constexpr ::std::size_t kField_DNPPNAIGJHE = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD466150u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD466200u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD4662B0u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_Enter = 0xD466310u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD466A60u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_Leave = 0xD466AC0u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_NAFGIEKEJLO = 0xD466F20u;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0xD4673E0u;
    static constexpr int kSlot_GetGamePhaseType = 7;
    static constexpr ::std::uintptr_t kRva_DHGMLJIGPBK = 0xD467430u;
    static constexpr ::std::uintptr_t kRva_HODOIEKAKEP = 0xD467520u;
    static constexpr ::std::uintptr_t kRva_FKAJAGNNDIL = 0xD467730u;
    static constexpr ::std::uintptr_t kRva_AOCKNGJLFCL = 0xD467660u;
    static constexpr ::std::uintptr_t kRva_FCDHANBDKJA = 0xD4666B0u;
    static constexpr ::std::uintptr_t kRva_CHAMHFBICKC = 0xD467A40u;
    static constexpr ::std::uintptr_t kRva_DPDCHGPFPBK = 0xD467DD0u;
    static constexpr ::std::uintptr_t kRva_CMPHCFAJIPA = 0xD467E70u;
    static constexpr ::std::uintptr_t kRva_NICDKCMNACI = 0xD468150u;
    static constexpr ::std::uintptr_t kRva_GJCEFMFIONI = 0xD467CA0u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xD4680B0u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0xD468380u;
    static constexpr ::std::uintptr_t kRva_AJAHKNEBJAE = 0xD467980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLPNOPHOEDH_TypeDefinitionIndex = 63694u;
#pragma pack(push, 1)
class PLPNOPHOEDH : public ::RPG::Client::LoginPhase {
public:
    using u_u_c_u_DisplayClass16_0 = ::PLPNOPHOEDH__u_u_c_u_DisplayClass16_0;
    ::PKONCMDMODF* OMOKCNINHKG; // 0x28
    ::JIAFOPELMJJ* MIPPNCGOJNM; // 0x30
    ::PCLKBDDGBJE* JFDMEIHEGOP; // 0x38
    ::System::Boolean APCKGAOKNLE; // 0x40
    ::System::Boolean DNPPNAIGJHE; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD466150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD466200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD4662B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xD466310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD466A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xD466AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NAFGIEKEJLO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NAFGIEKEJLO { static constexpr ::std::uintptr_t rva = 0xD466F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAFGIEKEJLO"; using Fn = Fn_NAFGIEKEJLO; };
    ::System::Void NAFGIEKEJLO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_NAFGIEKEJLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_NAFGIEKEJLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0xD4673E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DHGMLJIGPBK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHGMLJIGPBK { static constexpr ::std::uintptr_t rva = 0xD467430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHGMLJIGPBK"; using Fn = Fn_DHGMLJIGPBK; };
    ::System::Void DHGMLJIGPBK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_DHGMLJIGPBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_DHGMLJIGPBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HODOIEKAKEP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HODOIEKAKEP { static constexpr ::std::uintptr_t rva = 0xD467520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HODOIEKAKEP"; using Fn = Fn_HODOIEKAKEP; };
    ::System::Void HODOIEKAKEP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_HODOIEKAKEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_HODOIEKAKEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKAJAGNNDIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKAJAGNNDIL { static constexpr ::std::uintptr_t rva = 0xD467730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKAJAGNNDIL"; using Fn = Fn_FKAJAGNNDIL; };
    ::System::Void FKAJAGNNDIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_FKAJAGNNDIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_FKAJAGNNDIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOCKNGJLFCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOCKNGJLFCL { static constexpr ::std::uintptr_t rva = 0xD467660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCKNGJLFCL"; using Fn = Fn_AOCKNGJLFCL; };
    ::System::Void AOCKNGJLFCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_AOCKNGJLFCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_AOCKNGJLFCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCDHANBDKJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCDHANBDKJA { static constexpr ::std::uintptr_t rva = 0xD4666B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDHANBDKJA"; using Fn = Fn_FCDHANBDKJA; };
    ::System::Void FCDHANBDKJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_FCDHANBDKJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_FCDHANBDKJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAMHFBICKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAMHFBICKC { static constexpr ::std::uintptr_t rva = 0xD467A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHAMHFBICKC"; using Fn = Fn_CHAMHFBICKC; };
    ::System::Void CHAMHFBICKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_CHAMHFBICKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_CHAMHFBICKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPDCHGPFPBK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DPDCHGPFPBK { static constexpr ::std::uintptr_t rva = 0xD467DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPDCHGPFPBK"; using Fn = Fn_DPDCHGPFPBK; };
    ::System::Void DPDCHGPFPBK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_DPDCHGPFPBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_DPDCHGPFPBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMPHCFAJIPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMPHCFAJIPA { static constexpr ::std::uintptr_t rva = 0xD467E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMPHCFAJIPA"; using Fn = Fn_CMPHCFAJIPA; };
    ::System::Void CMPHCFAJIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_CMPHCFAJIPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_CMPHCFAJIPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NICDKCMNACI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NICDKCMNACI { static constexpr ::std::uintptr_t rva = 0xD468150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NICDKCMNACI"; using Fn = Fn_NICDKCMNACI; };
    ::System::Void NICDKCMNACI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_NICDKCMNACI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_NICDKCMNACI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJCEFMFIONI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GJCEFMFIONI { static constexpr ::std::uintptr_t rva = 0xD467CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJCEFMFIONI"; using Fn = Fn_GJCEFMFIONI; };
    ::System::Void GJCEFMFIONI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_GJCEFMFIONI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_GJCEFMFIONI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xD4680B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_OHMHJFANEIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0xD468380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_IECIAPPANHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJAHKNEBJAE = ::RPG::Client::TextID (*)(const ::MethodInfo*);
    struct Hook_AJAHKNEBJAE { static constexpr ::std::uintptr_t rva = 0xD467980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJAHKNEBJAE"; using Fn = Fn_AJAHKNEBJAE; };
    static ::RPG::Client::TextID AJAHKNEBJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_AJAHKNEBJAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_AJAHKNEBJAE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLPNOPHOEDH) == 0x48, "PLPNOPHOEDH size mismatch");
static_assert(offsetof(PLPNOPHOEDH, OMOKCNINHKG) == 0x28, "PLPNOPHOEDH.OMOKCNINHKG offset mismatch");
static_assert(offsetof(PLPNOPHOEDH, MIPPNCGOJNM) == 0x30, "PLPNOPHOEDH.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(PLPNOPHOEDH, JFDMEIHEGOP) == 0x38, "PLPNOPHOEDH.JFDMEIHEGOP offset mismatch");
static_assert(offsetof(PLPNOPHOEDH, APCKGAOKNLE) == 0x40, "PLPNOPHOEDH.APCKGAOKNLE offset mismatch");
static_assert(offsetof(PLPNOPHOEDH, DNPPNAIGJHE) == 0x41, "PLPNOPHOEDH.DNPPNAIGJHE offset mismatch");
UNITYSDK_DIAG_POP
