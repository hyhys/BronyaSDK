#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OLMLKNCEDKN_CTOR_OFFSET UNITYSDK_OFFSET(0xD00B340)
#define OLMLKNCEDKN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD00B420)
#define OLMLKNCEDKN_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xD00B4C0)
#define OLMLKNCEDKN_NOEHIGDJOFE_OFFSET UNITYSDK_OFFSET(0xD00B5A0)
#define OLMLKNCEDKN_CCCFJEOEMOK_OFFSET UNITYSDK_OFFSET(0xD00B7A0)
#define OLMLKNCEDKN_HBLEAEAICKL_OFFSET UNITYSDK_OFFSET(0xD00B8A0)
#define OLMLKNCEDKN_IDAHONJMMHG_OFFSET UNITYSDK_OFFSET(0xD00B940)
#define OLMLKNCEDKN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD00B9B0)
#define OLMLKNCEDKN_PBJIGBHPIHE_OFFSET UNITYSDK_OFFSET(0xD00BC30)
#define OLMLKNCEDKN_PFHNELKGICG_OFFSET UNITYSDK_OFFSET(0xD00BCF0)
#define OLMLKNCEDKN_LHJKCFEHJJA_OFFSET UNITYSDK_OFFSET(0xD00BE30)
#define OLMLKNCEDKN_DDCBAFFEOCN_OFFSET UNITYSDK_OFFSET(0xD00BF60)
#define OLMLKNCEDKN_EDDLGLFEOKH_OFFSET UNITYSDK_OFFSET(0xD00C330)
#define OLMLKNCEDKN_IENJMJJDHBD_OFFSET UNITYSDK_OFFSET(0xD00C190)
#define OLMLKNCEDKN_BEIILHHNHJM_OFFSET UNITYSDK_OFFSET(0xD00C8A0)
#define OLMLKNCEDKN_CHGCDLJPOPJ_OFFSET UNITYSDK_OFFSET(0xD00CAB0)
#define OLMLKNCEDKN_LHNNKLBHHHA_OFFSET UNITYSDK_OFFSET(0xD00BB80)
#define OLMLKNCEDKN_CGHGMPEIKOJ_OFFSET UNITYSDK_OFFSET(0xD00CB60)
#define OLMLKNCEDKN_AMJFAILBPAN_OFFSET UNITYSDK_OFFSET(0xD00CBA0)
#define OLMLKNCEDKN_DILAOFAJGFI_OFFSET UNITYSDK_OFFSET(0xD00D020)

namespace offsets {
struct OLMLKNCEDKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59919u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJDNOEGCPPI = 0x18u;
    static constexpr ::std::size_t kField_PNFNPPJKDBI = 0x20u;
    static constexpr ::std::size_t kField_LKHEEBEEGCG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD00B340u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD00B420u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xD00B4C0u;
    static constexpr ::std::uintptr_t kRva_NOEHIGDJOFE = 0xD00B5A0u;
    static constexpr ::std::uintptr_t kRva_CCCFJEOEMOK = 0xD00B7A0u;
    static constexpr ::std::uintptr_t kRva_HBLEAEAICKL = 0xD00B8A0u;
    static constexpr ::std::uintptr_t kRva_IDAHONJMMHG = 0xD00B940u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD00B9B0u;
    static constexpr ::std::uintptr_t kRva_PBJIGBHPIHE = 0xD00BC30u;
    static constexpr ::std::uintptr_t kRva_PFHNELKGICG = 0xD00BCF0u;
    static constexpr ::std::uintptr_t kRva_LHJKCFEHJJA = 0xD00BE30u;
    static constexpr ::std::uintptr_t kRva_DDCBAFFEOCN = 0xD00BF60u;
    static constexpr ::std::uintptr_t kRva_EDDLGLFEOKH = 0xD00C330u;
    static constexpr ::std::uintptr_t kRva_IENJMJJDHBD = 0xD00C190u;
    static constexpr ::std::uintptr_t kRva_BEIILHHNHJM = 0xD00C8A0u;
    static constexpr ::std::uintptr_t kRva_CHGCDLJPOPJ = 0xD00CAB0u;
    static constexpr ::std::uintptr_t kRva_LHNNKLBHHHA = 0xD00BB80u;
    static constexpr ::std::uintptr_t kRva_CGHGMPEIKOJ = 0xD00CB60u;
    static constexpr ::std::uintptr_t kRva_AMJFAILBPAN = 0xD00CBA0u;
    static constexpr ::std::uintptr_t kRva_DILAOFAJGFI = 0xD00D020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLMLKNCEDKN_TypeDefinitionIndex = 59919u;
#pragma pack(push, 1)
class OLMLKNCEDKN : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppArray<::RPG::GameCore::AIPathwayInfo*>* OJDNOEGCPPI; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::WaypathUsageType, ::System::Boolean>* PNFNPPJKDBI; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*>* LKHEEBEEGCG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD00B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD00B420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AIPathwayInfo*>*, ::System::UInt32, ::RPG::Client::Map*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xD00B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::Il2CppArray<::RPG::GameCore::AIPathwayInfo*>* a1, ::System::UInt32 a2, ::RPG::Client::Map* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AIPathwayInfo*>*, ::System::UInt32, ::RPG::Client::Map*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NOEHIGDJOFE = ::System::Void (*)(void*, ::RPG::GameCore::WaypathUsageType, ::RPG::GameCore::AIPathwayInfo*, ::RPG::Client::Map*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NOEHIGDJOFE { static constexpr ::std::uintptr_t rva = 0xD00B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEHIGDJOFE"; using Fn = Fn_NOEHIGDJOFE; };
    ::System::Void NOEHIGDJOFE(::RPG::GameCore::WaypathUsageType a1, ::RPG::GameCore::AIPathwayInfo* a2, ::RPG::Client::Map* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_NOEHIGDJOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::WaypathUsageType, ::RPG::GameCore::AIPathwayInfo*, ::RPG::Client::Map*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_NOEHIGDJOFE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CCCFJEOEMOK = ::System::Void (*)(void*, ::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CCCFJEOEMOK { static constexpr ::std::uintptr_t rva = 0xD00B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCFJEOEMOK"; using Fn = Fn_CCCFJEOEMOK; };
    ::System::Void CCCFJEOEMOK(::RPG::GameCore::WaypathUsageType a1, ::GNOKFPIKEFH* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_CCCFJEOEMOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_CCCFJEOEMOK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HBLEAEAICKL = ::System::Void (*)(void*, ::RPG::GameCore::WaypathUsageType, ::System::Int32, const ::MethodInfo*);
    struct Hook_HBLEAEAICKL { static constexpr ::std::uintptr_t rva = 0xD00B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLEAEAICKL"; using Fn = Fn_HBLEAEAICKL; };
    ::System::Void HBLEAEAICKL(::RPG::GameCore::WaypathUsageType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_HBLEAEAICKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::WaypathUsageType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_HBLEAEAICKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IDAHONJMMHG = ::RPG::GameCore::AIPathwayInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IDAHONJMMHG { static constexpr ::std::uintptr_t rva = 0xD00B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDAHONJMMHG"; using Fn = Fn_IDAHONJMMHG; };
    ::RPG::GameCore::AIPathwayInfo* IDAHONJMMHG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_IDAHONJMMHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AIPathwayInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_IDAHONJMMHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD00B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::RPG::GameCore::WaypathUsageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBJIGBHPIHE = ::System::Boolean (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*);
    struct Hook_PBJIGBHPIHE { static constexpr ::std::uintptr_t rva = 0xD00BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBJIGBHPIHE"; using Fn = Fn_PBJIGBHPIHE; };
    ::System::Boolean PBJIGBHPIHE(::RPG::GameCore::WaypathUsageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_PBJIGBHPIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_PBJIGBHPIHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFHNELKGICG = ::JMDAIKOHCAE* (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*);
    struct Hook_PFHNELKGICG { static constexpr ::std::uintptr_t rva = 0xD00BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFHNELKGICG"; using Fn = Fn_PFHNELKGICG; };
    ::JMDAIKOHCAE* PFHNELKGICG(::RPG::GameCore::WaypathUsageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_PFHNELKGICG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JMDAIKOHCAE* (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_PFHNELKGICG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHJKCFEHJJA = ::System::Int32 (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*);
    struct Hook_LHJKCFEHJJA { static constexpr ::std::uintptr_t rva = 0xD00BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJKCFEHJJA"; using Fn = Fn_LHJKCFEHJJA; };
    ::System::Int32 LHJKCFEHJJA(::RPG::GameCore::WaypathUsageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_LHJKCFEHJJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_LHJKCFEHJJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDCBAFFEOCN = ::System::Void (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*);
    struct Hook_DDCBAFFEOCN { static constexpr ::std::uintptr_t rva = 0xD00BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCBAFFEOCN"; using Fn = Fn_DDCBAFFEOCN; };
    ::System::Void DDCBAFFEOCN(::RPG::GameCore::WaypathUsageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_DDCBAFFEOCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_DDCBAFFEOCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDDLGLFEOKH = ::System::Boolean (*)(void*, ::RPG::GameCore::WaypathUsageType, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EDDLGLFEOKH { static constexpr ::std::uintptr_t rva = 0xD00C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDDLGLFEOKH"; using Fn = Fn_EDDLGLFEOKH; };
    ::System::Boolean EDDLGLFEOKH(::RPG::GameCore::WaypathUsageType a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_EDDLGLFEOKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::WaypathUsageType, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_EDDLGLFEOKH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IENJMJJDHBD = ::System::Boolean (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*);
    struct Hook_IENJMJJDHBD { static constexpr ::std::uintptr_t rva = 0xD00C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IENJMJJDHBD"; using Fn = Fn_IENJMJJDHBD; };
    ::System::Boolean IENJMJJDHBD(::RPG::GameCore::WaypathUsageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_IENJMJJDHBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_IENJMJJDHBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEIILHHNHJM = ::System::Boolean (*)(void*, ::RPG::GameCore::WaypathUsageType, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_BEIILHHNHJM { static constexpr ::std::uintptr_t rva = 0xD00C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEIILHHNHJM"; using Fn = Fn_BEIILHHNHJM; };
    ::System::Boolean BEIILHHNHJM(::RPG::GameCore::WaypathUsageType a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_BEIILHHNHJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::WaypathUsageType, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_BEIILHHNHJM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHGCDLJPOPJ = ::GNOKFPIKEFH* (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*);
    struct Hook_CHGCDLJPOPJ { static constexpr ::std::uintptr_t rva = 0xD00CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHGCDLJPOPJ"; using Fn = Fn_CHGCDLJPOPJ; };
    ::GNOKFPIKEFH* CHGCDLJPOPJ(::RPG::GameCore::WaypathUsageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_CHGCDLJPOPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNOKFPIKEFH* (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_CHGCDLJPOPJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHNNKLBHHHA = ::GNOKFPIKEFH* (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*);
    struct Hook_LHNNKLBHHHA { static constexpr ::std::uintptr_t rva = 0xD00BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHNNKLBHHHA"; using Fn = Fn_LHNNKLBHHHA; };
    ::GNOKFPIKEFH* LHNNKLBHHHA(::RPG::GameCore::WaypathUsageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_LHNNKLBHHHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNOKFPIKEFH* (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_LHNNKLBHHHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGHGMPEIKOJ = ::Il2CppDictionary<::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CGHGMPEIKOJ { static constexpr ::std::uintptr_t rva = 0xD00CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGHGMPEIKOJ"; using Fn = Fn_CGHGMPEIKOJ; };
    ::Il2CppDictionary<::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*>* CGHGMPEIKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_CGHGMPEIKOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_CGHGMPEIKOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMJFAILBPAN = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*);
    struct Hook_AMJFAILBPAN { static constexpr ::std::uintptr_t rva = 0xD00CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMJFAILBPAN"; using Fn = Fn_AMJFAILBPAN; };
    ::UnityEngine::Vector3 AMJFAILBPAN(::RPG::GameCore::WaypathUsageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_AMJFAILBPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::WaypathUsageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_AMJFAILBPAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DILAOFAJGFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DILAOFAJGFI { static constexpr ::std::uintptr_t rva = 0xD00D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DILAOFAJGFI"; using Fn = Fn_DILAOFAJGFI; };
    ::System::Void DILAOFAJGFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMLKNCEDKN_DILAOFAJGFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMLKNCEDKN_DILAOFAJGFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLMLKNCEDKN) == 0x30, "OLMLKNCEDKN size mismatch");
static_assert(offsetof(OLMLKNCEDKN, OJDNOEGCPPI) == 0x18, "OLMLKNCEDKN.OJDNOEGCPPI offset mismatch");
static_assert(offsetof(OLMLKNCEDKN, PNFNPPJKDBI) == 0x20, "OLMLKNCEDKN.PNFNPPJKDBI offset mismatch");
static_assert(offsetof(OLMLKNCEDKN, LKHEEBEEGCG) == 0x28, "OLMLKNCEDKN.LKHEEBEEGCG offset mismatch");
UNITYSDK_DIAG_POP
