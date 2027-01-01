#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DLEBDFILNJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1166FAF0)
#define DLEBDFILNJC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1166FA90)
#define DLEBDFILNJC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1166FB00)
#define DLEBDFILNJC_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x1166FB40)
#define DLEBDFILNJC_JINAHHBMBCI_OFFSET UNITYSDK_OFFSET(0x1166FBA0)
#define DLEBDFILNJC_AFAMLLFEEHD_OFFSET UNITYSDK_OFFSET(0x1166FCA0)
#define DLEBDFILNJC_OICFNMHEDJP_OFFSET UNITYSDK_OFFSET(0x1166FDA0)
#define DLEBDFILNJC_PBEKLBLLCCD_OFFSET UNITYSDK_OFFSET(0x1166FC00)
#define DLEBDFILNJC_LDEMPKOFKNE_OFFSET UNITYSDK_OFFSET(0x1166FE40)
#define DLEBDFILNJC_HANGCCMDBMB_OFFSET UNITYSDK_OFFSET(0x1166FF20)
#define DLEBDFILNJC_DMJIKAOLCCB_OFFSET UNITYSDK_OFFSET(0x11670000)
#define DLEBDFILNJC_IHGGMNLMIFL_OFFSET UNITYSDK_OFFSET(0x116700B0)
#define DLEBDFILNJC_HAEIEODOICF_OFFSET UNITYSDK_OFFSET(0x11670160)
#define DLEBDFILNJC_AMINKHDEMCG_OFFSET UNITYSDK_OFFSET(0x11670210)
#define DLEBDFILNJC_OJAFAHCJJDC_OFFSET UNITYSDK_OFFSET(0x116702B0)
#define DLEBDFILNJC_FICJNJKCONA_OFFSET UNITYSDK_OFFSET(0x11670360)
#define DLEBDFILNJC_OMEHAHOELFP_OFFSET UNITYSDK_OFFSET(0x11670400)
#define DLEBDFILNJC_MICMDFFDOND_OFFSET UNITYSDK_OFFSET(0x1166FD40)
#define DLEBDFILNJC_GET_OFFICEEVENTID_OFFSET UNITYSDK_OFFSET(0x116704A0)
#define DLEBDFILNJC_SET_OFFICEEVENTID_OFFSET UNITYSDK_OFFSET(0x116704B0)
#define DLEBDFILNJC_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0x116704C0)
#define DLEBDFILNJC_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0x116704D0)
#define DLEBDFILNJC_GET_CHOOSEPARAM_OFFSET UNITYSDK_OFFSET(0x116704E0)
#define DLEBDFILNJC_SET_CHOOSEPARAM_OFFSET UNITYSDK_OFFSET(0x116704F0)

namespace offsets {
struct DLEBDFILNJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84977u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OfficeEventID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChooseParam_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1166FAF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1166FA90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1166FB00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x1166FB40u;
    static constexpr ::std::uintptr_t kRva_JINAHHBMBCI = 0x1166FBA0u;
    static constexpr ::std::uintptr_t kRva_AFAMLLFEEHD = 0x1166FCA0u;
    static constexpr ::std::uintptr_t kRva_OICFNMHEDJP = 0x1166FDA0u;
    static constexpr ::std::uintptr_t kRva_PBEKLBLLCCD = 0x1166FC00u;
    static constexpr ::std::uintptr_t kRva_LDEMPKOFKNE = 0x1166FE40u;
    static constexpr ::std::uintptr_t kRva_HANGCCMDBMB = 0x1166FF20u;
    static constexpr ::std::uintptr_t kRva_DMJIKAOLCCB = 0x11670000u;
    static constexpr ::std::uintptr_t kRva_IHGGMNLMIFL = 0x116700B0u;
    static constexpr ::std::uintptr_t kRva_HAEIEODOICF = 0x11670160u;
    static constexpr ::std::uintptr_t kRva_AMINKHDEMCG = 0x11670210u;
    static constexpr ::std::uintptr_t kRva_OJAFAHCJJDC = 0x116702B0u;
    static constexpr ::std::uintptr_t kRva_FICJNJKCONA = 0x11670360u;
    static constexpr ::std::uintptr_t kRva_OMEHAHOELFP = 0x11670400u;
    static constexpr ::std::uintptr_t kRva_MICMDFFDOND = 0x1166FD40u;
    static constexpr ::std::uintptr_t kRva_get_OfficeEventID = 0x116704A0u;
    static constexpr ::std::uintptr_t kRva_set_OfficeEventID = 0x116704B0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0x116704C0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0x116704D0u;
    static constexpr ::std::uintptr_t kRva_get_ChooseParam = 0x116704E0u;
    static constexpr ::std::uintptr_t kRva_set_ChooseParam = 0x116704F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLEBDFILNJC_TypeDefinitionIndex = 84977u;
#pragma pack(push, 1)
class DLEBDFILNJC : public ::Il2CppObject {
public:
    ::System::UInt32 m_OfficeEventID_k_u_BackingField; // 0x10
    ::System::UInt32 m_ChooseParam_k_u_BackingField; // 0x14
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1166FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DLEBDFILNJC* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1166FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DLEBDFILNJC* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLEBDFILNJC* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1166FB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x1166FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JINAHHBMBCI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JINAHHBMBCI { static constexpr ::std::uintptr_t rva = 0x1166FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JINAHHBMBCI"; using Fn = Fn_JINAHHBMBCI; };
    ::System::UInt32 JINAHHBMBCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_JINAHHBMBCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_JINAHHBMBCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFAMLLFEEHD = ::RPG::GameCore::LimaoNewsOfficeEventPriorityType (*)(void*, const ::MethodInfo*);
    struct Hook_AFAMLLFEEHD { static constexpr ::std::uintptr_t rva = 0x1166FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFAMLLFEEHD"; using Fn = Fn_AFAMLLFEEHD; };
    ::RPG::GameCore::LimaoNewsOfficeEventPriorityType AFAMLLFEEHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_AFAMLLFEEHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsOfficeEventPriorityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_AFAMLLFEEHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OICFNMHEDJP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OICFNMHEDJP { static constexpr ::std::uintptr_t rva = 0x1166FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICFNMHEDJP"; using Fn = Fn_OICFNMHEDJP; };
    ::System::UInt32 OICFNMHEDJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_OICFNMHEDJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_OICFNMHEDJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBEKLBLLCCD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PBEKLBLLCCD { static constexpr ::std::uintptr_t rva = 0x1166FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBEKLBLLCCD"; using Fn = Fn_PBEKLBLLCCD; };
    ::System::UInt32 PBEKLBLLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_PBEKLBLLCCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_PBEKLBLLCCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDEMPKOFKNE = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_LDEMPKOFKNE { static constexpr ::std::uintptr_t rva = 0x1166FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDEMPKOFKNE"; using Fn = Fn_LDEMPKOFKNE; };
    ::RPG::Client::TextID LDEMPKOFKNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_LDEMPKOFKNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_LDEMPKOFKNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HANGCCMDBMB = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_HANGCCMDBMB { static constexpr ::std::uintptr_t rva = 0x1166FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HANGCCMDBMB"; using Fn = Fn_HANGCCMDBMB; };
    ::RPG::Client::TextID HANGCCMDBMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_HANGCCMDBMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_HANGCCMDBMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMJIKAOLCCB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DMJIKAOLCCB { static constexpr ::std::uintptr_t rva = 0x11670000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJIKAOLCCB"; using Fn = Fn_DMJIKAOLCCB; };
    ::System::String* DMJIKAOLCCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_DMJIKAOLCCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_DMJIKAOLCCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHGGMNLMIFL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IHGGMNLMIFL { static constexpr ::std::uintptr_t rva = 0x116700B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHGGMNLMIFL"; using Fn = Fn_IHGGMNLMIFL; };
    ::System::Boolean IHGGMNLMIFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_IHGGMNLMIFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_IHGGMNLMIFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAEIEODOICF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HAEIEODOICF { static constexpr ::std::uintptr_t rva = 0x11670160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAEIEODOICF"; using Fn = Fn_HAEIEODOICF; };
    ::System::Boolean HAEIEODOICF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_HAEIEODOICF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_HAEIEODOICF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMINKHDEMCG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AMINKHDEMCG { static constexpr ::std::uintptr_t rva = 0x11670210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMINKHDEMCG"; using Fn = Fn_AMINKHDEMCG; };
    ::System::UInt32 AMINKHDEMCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_AMINKHDEMCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_AMINKHDEMCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJAFAHCJJDC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OJAFAHCJJDC { static constexpr ::std::uintptr_t rva = 0x116702B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJAFAHCJJDC"; using Fn = Fn_OJAFAHCJJDC; };
    ::System::String* OJAFAHCJJDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_OJAFAHCJJDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_OJAFAHCJJDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FICJNJKCONA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FICJNJKCONA { static constexpr ::std::uintptr_t rva = 0x11670360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FICJNJKCONA"; using Fn = Fn_FICJNJKCONA; };
    ::System::UInt32 FICJNJKCONA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_FICJNJKCONA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_FICJNJKCONA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMEHAHOELFP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OMEHAHOELFP { static constexpr ::std::uintptr_t rva = 0x11670400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMEHAHOELFP"; using Fn = Fn_OMEHAHOELFP; };
    ::System::UInt32 OMEHAHOELFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_OMEHAHOELFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_OMEHAHOELFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MICMDFFDOND = ::FJNKOJFHFKA* (*)(void*, const ::MethodInfo*);
    struct Hook_MICMDFFDOND { static constexpr ::std::uintptr_t rva = 0x1166FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MICMDFFDOND"; using Fn = Fn_MICMDFFDOND; };
    ::FJNKOJFHFKA* MICMDFFDOND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_MICMDFFDOND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJNKOJFHFKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_MICMDFFDOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OfficeEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfficeEventID { static constexpr ::std::uintptr_t rva = 0x116704A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OfficeEventID"; using Fn = Fn_get_OfficeEventID; };
    ::System::UInt32 get_OfficeEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_GET_OFFICEEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_GET_OFFICEEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OfficeEventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OfficeEventID { static constexpr ::std::uintptr_t rva = 0x116704B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OfficeEventID"; using Fn = Fn_set_OfficeEventID; };
    ::System::Void set_OfficeEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_SET_OFFICEEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_SET_OFFICEEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0x116704C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0x116704D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChooseParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChooseParam { static constexpr ::std::uintptr_t rva = 0x116704E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChooseParam"; using Fn = Fn_get_ChooseParam; };
    ::System::UInt32 get_ChooseParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_GET_CHOOSEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_GET_CHOOSEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChooseParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChooseParam { static constexpr ::std::uintptr_t rva = 0x116704F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChooseParam"; using Fn = Fn_set_ChooseParam; };
    ::System::Void set_ChooseParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEBDFILNJC_SET_CHOOSEPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEBDFILNJC_SET_CHOOSEPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLEBDFILNJC) == 0x20, "DLEBDFILNJC size mismatch");
static_assert(offsetof(DLEBDFILNJC, m_OfficeEventID_k_u_BackingField) == 0x10, "DLEBDFILNJC.m_OfficeEventID_k_u_BackingField offset mismatch");
static_assert(offsetof(DLEBDFILNJC, m_ChooseParam_k_u_BackingField) == 0x14, "DLEBDFILNJC.m_ChooseParam_k_u_BackingField offset mismatch");
static_assert(offsetof(DLEBDFILNJC, m_IsFinish_k_u_BackingField) == 0x18, "DLEBDFILNJC.m_IsFinish_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
