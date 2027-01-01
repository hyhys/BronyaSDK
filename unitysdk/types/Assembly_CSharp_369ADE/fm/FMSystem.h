#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FMSYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1C1B50)
#define RPG_CLIENT_FMSYSTEM_HHGNJAFMBDP_OFFSET UNITYSDK_OFFSET(0xE1BEDF0)
#define RPG_CLIENT_FMSYSTEM_GAIFNNNKMCP_OFFSET UNITYSDK_OFFSET(0xE1BEFC0)
#define RPG_CLIENT_FMSYSTEM_OPLPNEABDOF_OFFSET UNITYSDK_OFFSET(0xE1BF0F0)
#define RPG_CLIENT_FMSYSTEM_MICJJNEOCPP_OFFSET UNITYSDK_OFFSET(0xE1BF1D0)
#define RPG_CLIENT_FMSYSTEM_OFMOPCKAEAN_OFFSET UNITYSDK_OFFSET(0xE1BF3A0)
#define RPG_CLIENT_FMSYSTEM_GIGCKEMAGDF_OFFSET UNITYSDK_OFFSET(0xE1BF4D0)
#define RPG_CLIENT_FMSYSTEM_KEIKDANOIHM_OFFSET UNITYSDK_OFFSET(0xE1BF5B0)
#define RPG_CLIENT_FMSYSTEM_DHCPMCPFLBO_OFFSET UNITYSDK_OFFSET(0xE1BF960)
#define RPG_CLIENT_FMSYSTEM_HIDDDEFFHGF_OFFSET UNITYSDK_OFFSET(0xE1BDED0)
#define RPG_CLIENT_FMSYSTEM_PLHEIJBAKJI_OFFSET UNITYSDK_OFFSET(0xE1BD3D0)
#define RPG_CLIENT_FMSYSTEM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE1C06A0)
#define RPG_CLIENT_FMSYSTEM_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE1C06E0)
#define RPG_CLIENT_FMSYSTEM_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE1C06F0)
#define RPG_CLIENT_FMSYSTEM_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xE1C0700)
#define RPG_CLIENT_FMSYSTEM_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0xE1C0740)
#define RPG_CLIENT_FMSYSTEM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xE1C0780)
#define RPG_CLIENT_FMSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1C0E80)
#define RPG_CLIENT_FMSYSTEM_JEPPAOEABNB_OFFSET UNITYSDK_OFFSET(0xE1BFB60)
#define RPG_CLIENT_FMSYSTEM_BFFNPJJNBPF_OFFSET UNITYSDK_OFFSET(0xE1BE3A0)
#define RPG_CLIENT_FMSYSTEM_FJNILKNOJHD_OFFSET UNITYSDK_OFFSET(0xE1BDFB0)
#define RPG_CLIENT_FMSYSTEM_DCBHEEDOFCG_OFFSET UNITYSDK_OFFSET(0xE1C10B0)
#define RPG_CLIENT_FMSYSTEM_FHMHEFLGHOI_OFFSET UNITYSDK_OFFSET(0xE1C1310)
#define RPG_CLIENT_FMSYSTEM_NLAIJFDGGMH_OFFSET UNITYSDK_OFFSET(0xE1C00C0)
#define RPG_CLIENT_FMSYSTEM_EHAHNLNLDCH_OFFSET UNITYSDK_OFFSET(0xE1BD560)
#define RPG_CLIENT_FMSYSTEM_NGOIJHEDCEI_OFFSET UNITYSDK_OFFSET(0xE1C1440)
#define RPG_CLIENT_FMSYSTEM_LEPDCELLGJB_OFFSET UNITYSDK_OFFSET(0xE1C18E0)
#define RPG_CLIENT_FMSYSTEM_GET_ISPAUSE_OFFSET UNITYSDK_OFFSET(0xE1C1B30)
#define RPG_CLIENT_FMSYSTEM_SET_ISPAUSE_OFFSET UNITYSDK_OFFSET(0xE1C1B40)

namespace RPG::Client {
namespace offsets {
struct FMSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63440u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomChannelSources = 0x10u;
    static constexpr ::std::size_t kField_m_CustomChannelClients = 0x18u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsPause_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_ChannelSources = 0x28u;
    static constexpr ::std::size_t kField_m_ActiveChannelSources = 0x30u;
    static constexpr ::std::size_t kField_m_ChannelReceivers = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1C1B50u;
    static constexpr ::std::uintptr_t kRva_HHGNJAFMBDP = 0xE1BEDF0u;
    static constexpr ::std::uintptr_t kRva_GAIFNNNKMCP = 0xE1BEFC0u;
    static constexpr ::std::uintptr_t kRva_OPLPNEABDOF = 0xE1BF0F0u;
    static constexpr ::std::uintptr_t kRva_MICJJNEOCPP = 0xE1BF1D0u;
    static constexpr ::std::uintptr_t kRva_OFMOPCKAEAN = 0xE1BF3A0u;
    static constexpr ::std::uintptr_t kRva_GIGCKEMAGDF = 0xE1BF4D0u;
    static constexpr ::std::uintptr_t kRva_KEIKDANOIHM = 0xE1BF5B0u;
    static constexpr ::std::uintptr_t kRva_DHCPMCPFLBO = 0xE1BF960u;
    static constexpr ::std::uintptr_t kRva_HIDDDEFFHGF = 0xE1BDED0u;
    static constexpr ::std::uintptr_t kRva_PLHEIJBAKJI = 0xE1BD3D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE1C06A0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE1C06E0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0xE1C06F0u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xE1C0700u;
    static constexpr int kSlot_OHMHJFANEIF = 5;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0xE1C0740u;
    static constexpr int kSlot_IECIAPPANHI = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xE1C0780u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1C0E80u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_JEPPAOEABNB = 0xE1BFB60u;
    static constexpr int kSlot_JEPPAOEABNB = 8;
    static constexpr ::std::uintptr_t kRva_BFFNPJJNBPF = 0xE1BE3A0u;
    static constexpr int kSlot_BFFNPJJNBPF = 9;
    static constexpr ::std::uintptr_t kRva_FJNILKNOJHD = 0xE1BDFB0u;
    static constexpr int kSlot_FJNILKNOJHD = 10;
    static constexpr ::std::uintptr_t kRva_DCBHEEDOFCG = 0xE1C10B0u;
    static constexpr int kSlot_DCBHEEDOFCG = 11;
    static constexpr ::std::uintptr_t kRva_FHMHEFLGHOI = 0xE1C1310u;
    static constexpr ::std::uintptr_t kRva_NLAIJFDGGMH = 0xE1C00C0u;
    static constexpr int kSlot_NLAIJFDGGMH = 12;
    static constexpr ::std::uintptr_t kRva_EHAHNLNLDCH = 0xE1BD560u;
    static constexpr int kSlot_EHAHNLNLDCH = 13;
    static constexpr ::std::uintptr_t kRva_NGOIJHEDCEI = 0xE1C1440u;
    static constexpr ::std::uintptr_t kRva_LEPDCELLGJB = 0xE1C18E0u;
    static constexpr ::std::uintptr_t kRva_get_IsPause = 0xE1C1B30u;
    static constexpr ::std::uintptr_t kRva_set_IsPause = 0xE1C1B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMSystem_TypeDefinitionIndex = 63440u;
#pragma pack(push, 1)
class FMSystem : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::GJEKHAKEEPJ*>* m_CustomChannelSources; // 0x10
    ::Il2CppDictionary<::System::String*, ::KODNBILFFFG*>* m_CustomChannelClients; // 0x18
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x20
    ::System::Boolean m_IsPause_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::Il2CppDictionary<::System::Int32, ::GJEKHAKEEPJ*>* m_ChannelSources; // 0x28
    ::Il2CppDictionary<::System::Int32, ::GJEKHAKEEPJ*>* m_ActiveChannelSources; // 0x30
    ::Il2CppDictionary<::System::Int32, ::LDEKLAGHCDH*>* m_ChannelReceivers; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1C1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHGNJAFMBDP = ::System::Void (*)(void*, ::System::String*, ::GJEKHAKEEPJ*, const ::MethodInfo*);
    struct Hook_HHGNJAFMBDP { static constexpr ::std::uintptr_t rva = 0xE1BEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHGNJAFMBDP"; using Fn = Fn_HHGNJAFMBDP; };
    ::System::Void HHGNJAFMBDP(::System::String* a1, ::GJEKHAKEEPJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_HHGNJAFMBDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::GJEKHAKEEPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_HHGNJAFMBDP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GAIFNNNKMCP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GAIFNNNKMCP { static constexpr ::std::uintptr_t rva = 0xE1BEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAIFNNNKMCP"; using Fn = Fn_GAIFNNNKMCP; };
    ::System::Void GAIFNNNKMCP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_GAIFNNNKMCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_GAIFNNNKMCP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPLPNEABDOF = ::GJEKHAKEEPJ* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OPLPNEABDOF { static constexpr ::std::uintptr_t rva = 0xE1BF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPLPNEABDOF"; using Fn = Fn_OPLPNEABDOF; };
    ::GJEKHAKEEPJ* OPLPNEABDOF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_OPLPNEABDOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJEKHAKEEPJ* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_OPLPNEABDOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MICJJNEOCPP = ::System::Void (*)(void*, ::System::String*, ::KODNBILFFFG*, const ::MethodInfo*);
    struct Hook_MICJJNEOCPP { static constexpr ::std::uintptr_t rva = 0xE1BF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MICJJNEOCPP"; using Fn = Fn_MICJJNEOCPP; };
    ::System::Void MICJJNEOCPP(::System::String* a1, ::KODNBILFFFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_MICJJNEOCPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::KODNBILFFFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_MICJJNEOCPP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFMOPCKAEAN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OFMOPCKAEAN { static constexpr ::std::uintptr_t rva = 0xE1BF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFMOPCKAEAN"; using Fn = Fn_OFMOPCKAEAN; };
    ::System::Void OFMOPCKAEAN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_OFMOPCKAEAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_OFMOPCKAEAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIGCKEMAGDF = ::KODNBILFFFG* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GIGCKEMAGDF { static constexpr ::std::uintptr_t rva = 0xE1BF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGCKEMAGDF"; using Fn = Fn_GIGCKEMAGDF; };
    ::KODNBILFFFG* GIGCKEMAGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_GIGCKEMAGDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KODNBILFFFG* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_GIGCKEMAGDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEIKDANOIHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEIKDANOIHM { static constexpr ::std::uintptr_t rva = 0xE1BF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEIKDANOIHM"; using Fn = Fn_KEIKDANOIHM; };
    ::System::Void KEIKDANOIHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_KEIKDANOIHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_KEIKDANOIHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHCPMCPFLBO = ::RPG::Client::FMSystem* (*)(const ::MethodInfo*);
    struct Hook_DHCPMCPFLBO { static constexpr ::std::uintptr_t rva = 0xE1BF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHCPMCPFLBO"; using Fn = Fn_DHCPMCPFLBO; };
    static ::RPG::Client::FMSystem* DHCPMCPFLBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_DHCPMCPFLBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FMSystem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_DHCPMCPFLBO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HIDDDEFFHGF = ::System::Boolean (*)(::GJEKHAKEEPJ*, const ::MethodInfo*);
    struct Hook_HIDDDEFFHGF { static constexpr ::std::uintptr_t rva = 0xE1BDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDDDEFFHGF"; using Fn = Fn_HIDDDEFFHGF; };
    static ::System::Boolean HIDDDEFFHGF(::GJEKHAKEEPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_HIDDDEFFHGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GJEKHAKEEPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_HIDDDEFFHGF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PLHEIJBAKJI = ::System::Boolean (*)(::KODNBILFFFG*, const ::MethodInfo*);
    struct Hook_PLHEIJBAKJI { static constexpr ::std::uintptr_t rva = 0xE1BD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLHEIJBAKJI"; using Fn = Fn_PLHEIJBAKJI; };
    static ::System::Boolean PLHEIJBAKJI(::KODNBILFFFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_PLHEIJBAKJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KODNBILFFFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_PLHEIJBAKJI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE1C06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE1C06E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0xE1C06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xE1C0700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OHMHJFANEIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0xE1C0740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_IECIAPPANHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IECIAPPANHI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xE1C0780u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1C0E80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_JEPPAOEABNB = ::System::Void (*)(void*, ::GJEKHAKEEPJ*, const ::MethodInfo*);
    struct Hook_JEPPAOEABNB { static constexpr ::std::uintptr_t rva = 0xE1BFB60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JEPPAOEABNB"; using Fn = Fn_JEPPAOEABNB; };
    ::System::Void JEPPAOEABNB(::GJEKHAKEEPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_JEPPAOEABNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJEKHAKEEPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_JEPPAOEABNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JEPPAOEABNB(::GJEKHAKEEPJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BFFNPJJNBPF = ::System::Void (*)(void*, ::GJEKHAKEEPJ*, const ::MethodInfo*);
    struct Hook_BFFNPJJNBPF { static constexpr ::std::uintptr_t rva = 0xE1BE3A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BFFNPJJNBPF"; using Fn = Fn_BFFNPJJNBPF; };
    ::System::Void BFFNPJJNBPF(::GJEKHAKEEPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_BFFNPJJNBPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJEKHAKEEPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_BFFNPJJNBPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFFNPJJNBPF(::GJEKHAKEEPJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FJNILKNOJHD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FJNILKNOJHD { static constexpr ::std::uintptr_t rva = 0xE1BDFB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FJNILKNOJHD"; using Fn = Fn_FJNILKNOJHD; };
    ::System::Void FJNILKNOJHD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_FJNILKNOJHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_FJNILKNOJHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FJNILKNOJHD(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_DCBHEEDOFCG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DCBHEEDOFCG { static constexpr ::std::uintptr_t rva = 0xE1C10B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DCBHEEDOFCG"; using Fn = Fn_DCBHEEDOFCG; };
    ::System::Void DCBHEEDOFCG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_DCBHEEDOFCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_DCBHEEDOFCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DCBHEEDOFCG(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_FHMHEFLGHOI = ::System::Boolean (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHMHEFLGHOI { static constexpr ::std::uintptr_t rva = 0xE1C1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHMHEFLGHOI"; using Fn = Fn_FHMHEFLGHOI; };
    ::System::Boolean FHMHEFLGHOI(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_FHMHEFLGHOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_FHMHEFLGHOI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLAIJFDGGMH = ::System::Void (*)(void*, ::KODNBILFFFG*, const ::MethodInfo*);
    struct Hook_NLAIJFDGGMH { static constexpr ::std::uintptr_t rva = 0xE1C00C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "NLAIJFDGGMH"; using Fn = Fn_NLAIJFDGGMH; };
    ::System::Void NLAIJFDGGMH(::KODNBILFFFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_NLAIJFDGGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KODNBILFFFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_NLAIJFDGGMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NLAIJFDGGMH(::KODNBILFFFG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EHAHNLNLDCH = ::System::Void (*)(void*, ::KODNBILFFFG*, const ::MethodInfo*);
    struct Hook_EHAHNLNLDCH { static constexpr ::std::uintptr_t rva = 0xE1BD560u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EHAHNLNLDCH"; using Fn = Fn_EHAHNLNLDCH; };
    ::System::Void EHAHNLNLDCH(::KODNBILFFFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_EHAHNLNLDCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KODNBILFFFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_EHAHNLNLDCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EHAHNLNLDCH(::KODNBILFFFG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_NGOIJHEDCEI = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NGOIJHEDCEI { static constexpr ::std::uintptr_t rva = 0xE1C1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGOIJHEDCEI"; using Fn = Fn_NGOIJHEDCEI; };
    ::System::Void NGOIJHEDCEI(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_NGOIJHEDCEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_NGOIJHEDCEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEPDCELLGJB = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_LEPDCELLGJB { static constexpr ::std::uintptr_t rva = 0xE1C18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPDCELLGJB"; using Fn = Fn_LEPDCELLGJB; };
    ::System::Void LEPDCELLGJB(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_LEPDCELLGJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_LEPDCELLGJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPause = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPause { static constexpr ::std::uintptr_t rva = 0xE1C1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPause"; using Fn = Fn_get_IsPause; };
    ::System::Boolean get_IsPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_GET_ISPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_GET_ISPAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPause { static constexpr ::std::uintptr_t rva = 0xE1C1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPause"; using Fn = Fn_set_IsPause; };
    ::System::Void set_IsPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEM_SET_ISPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEM_SET_ISPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMSystem) == 0x40, "FMSystem size mismatch");
static_assert(offsetof(FMSystem, m_CustomChannelSources) == 0x10, "FMSystem.m_CustomChannelSources offset mismatch");
static_assert(offsetof(FMSystem, m_CustomChannelClients) == 0x18, "FMSystem.m_CustomChannelClients offset mismatch");
static_assert(offsetof(FMSystem, m_IsValid_k_u_BackingField) == 0x20, "FMSystem.m_IsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(FMSystem, m_IsPause_k_u_BackingField) == 0x21, "FMSystem.m_IsPause_k_u_BackingField offset mismatch");
static_assert(offsetof(FMSystem, m_ChannelSources) == 0x28, "FMSystem.m_ChannelSources offset mismatch");
static_assert(offsetof(FMSystem, m_ActiveChannelSources) == 0x30, "FMSystem.m_ActiveChannelSources offset mismatch");
static_assert(offsetof(FMSystem, m_ChannelReceivers) == 0x38, "FMSystem.m_ChannelReceivers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
