#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOOIEOKJKMM_CTOR_OFFSET UNITYSDK_OFFSET(0xBF1E610)
#define IOOIEOKJKMM_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xBF1E5A0)
#define IOOIEOKJKMM_NGMNGDFPHNM_OFFSET UNITYSDK_OFFSET(0xBF1E620)
#define IOOIEOKJKMM_IIFBCKPNLCP_OFFSET UNITYSDK_OFFSET(0xBF1EC30)
#define IOOIEOKJKMM_BJAJFOFJKJJ_OFFSET UNITYSDK_OFFSET(0xBF1EA60)
#define IOOIEOKJKMM_HOPPCNEDHBP_OFFSET UNITYSDK_OFFSET(0xBF1F2C0)
#define IOOIEOKJKMM_MHBGCCMNJED_OFFSET UNITYSDK_OFFSET(0xBF1EA10)
#define IOOIEOKJKMM_IMNBFJKAJMG_OFFSET UNITYSDK_OFFSET(0xBF1F340)
#define IOOIEOKJKMM_HECLMFOBHKI_OFFSET UNITYSDK_OFFSET(0xBF1EE00)
#define IOOIEOKJKMM_DOJENFIOMLH_OFFSET UNITYSDK_OFFSET(0xBF1F5E0)
#define IOOIEOKJKMM_OONGLJHMJOA_OFFSET UNITYSDK_OFFSET(0xBF1EBA0)
#define IOOIEOKJKMM_MNOCBBBNAAG_OFFSET UNITYSDK_OFFSET(0xBF1FB90)
#define IOOIEOKJKMM_KAJLIAHMOGJ_OFFSET UNITYSDK_OFFSET(0xBF1FD90)
#define IOOIEOKJKMM_CPGGKPFCCAJ_OFFSET UNITYSDK_OFFSET(0xBF201C0)
#define IOOIEOKJKMM_BDMKCNMPIKH_OFFSET UNITYSDK_OFFSET(0xBF20200)
#define IOOIEOKJKMM_GJAKBMECLGJ_OFFSET UNITYSDK_OFFSET(0xBF20710)
#define IOOIEOKJKMM_HEHIMAFCDNC_OFFSET UNITYSDK_OFFSET(0xBF20780)
#define IOOIEOKJKMM_IDLHCENCFJA_OFFSET UNITYSDK_OFFSET(0xBF20B20)
#define IOOIEOKJKMM_OKNIAIIGKKN_OFFSET UNITYSDK_OFFSET(0xBF20EE0)

namespace offsets {
struct IOOIEOKJKMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63515u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x77B30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF1E610u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xBF1E5A0u;
    static constexpr ::std::uintptr_t kRva_NGMNGDFPHNM = 0xBF1E620u;
    static constexpr ::std::uintptr_t kRva_IIFBCKPNLCP = 0xBF1EC30u;
    static constexpr ::std::uintptr_t kRva_BJAJFOFJKJJ = 0xBF1EA60u;
    static constexpr ::std::uintptr_t kRva_HOPPCNEDHBP = 0xBF1F2C0u;
    static constexpr ::std::uintptr_t kRva_MHBGCCMNJED = 0xBF1EA10u;
    static constexpr ::std::uintptr_t kRva_IMNBFJKAJMG = 0xBF1F340u;
    static constexpr ::std::uintptr_t kRva_HECLMFOBHKI = 0xBF1EE00u;
    static constexpr ::std::uintptr_t kRva_DOJENFIOMLH = 0xBF1F5E0u;
    static constexpr ::std::uintptr_t kRva_OONGLJHMJOA = 0xBF1EBA0u;
    static constexpr ::std::uintptr_t kRva_MNOCBBBNAAG = 0xBF1FB90u;
    static constexpr ::std::uintptr_t kRva_KAJLIAHMOGJ = 0xBF1FD90u;
    static constexpr ::std::uintptr_t kRva_CPGGKPFCCAJ = 0xBF201C0u;
    static constexpr ::std::uintptr_t kRva_BDMKCNMPIKH = 0xBF20200u;
    static constexpr ::std::uintptr_t kRva_GJAKBMECLGJ = 0xBF20710u;
    static constexpr ::std::uintptr_t kRva_HEHIMAFCDNC = 0xBF20780u;
    static constexpr ::std::uintptr_t kRva_IDLHCENCFJA = 0xBF20B20u;
    static constexpr ::std::uintptr_t kRva_OKNIAIIGKKN = 0xBF20EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOOIEOKJKMM_TypeDefinitionIndex = 63515u;
#pragma pack(push, 1)
class IOOIEOKJKMM : public ::Il2CppObject {
public:
    using PMLANDHNJDD = ::IOOIEOKJKMM__PMLANDHNJDD;
    using EJDKIIOJBML = ::IOOIEOKJKMM__EJDKIIOJBML;
    using u_u_O = ::IOOIEOKJKMM__u_u_O;
    using m_SendUploadRequest_d_u_12 = ::IOOIEOKJKMM__m_SendUploadRequest_d_u_12;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IOOIEOKJKMM** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::IOOIEOKJKMM**>(::Il2CppClass::GetStaticFieldFromIndex(IOOIEOKJKMM_TypeDefinitionIndex, 0x77B30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF1E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::IOOIEOKJKMM* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xBF1E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::IOOIEOKJKMM* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOOIEOKJKMM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NGMNGDFPHNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGMNGDFPHNM { static constexpr ::std::uintptr_t rva = 0xBF1E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGMNGDFPHNM"; using Fn = Fn_NGMNGDFPHNM; };
    ::System::Void NGMNGDFPHNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_NGMNGDFPHNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_NGMNGDFPHNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIFBCKPNLCP = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Byte>*, ::System::String*, ::RPG::Client::ReplayCustomData*, const ::MethodInfo*);
    struct Hook_IIFBCKPNLCP { static constexpr ::std::uintptr_t rva = 0xBF1EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFBCKPNLCP"; using Fn = Fn_IIFBCKPNLCP; };
    ::System::Boolean IIFBCKPNLCP(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppArray<::System::Byte>* a3, ::System::String* a4, ::RPG::Client::ReplayCustomData* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_IIFBCKPNLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Byte>*, ::System::String*, ::RPG::Client::ReplayCustomData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_IIFBCKPNLCP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BJAJFOFJKJJ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BJAJFOFJKJJ { static constexpr ::std::uintptr_t rva = 0xBF1EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJAJFOFJKJJ"; using Fn = Fn_BJAJFOFJKJJ; };
    static ::System::Void BJAJFOFJKJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_BJAJFOFJKJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_BJAJFOFJKJJ_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HOPPCNEDHBP = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_HOPPCNEDHBP { static constexpr ::std::uintptr_t rva = 0xBF1F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOPPCNEDHBP"; using Fn = Fn_HOPPCNEDHBP; };
    static ::System::String* HOPPCNEDHBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_HOPPCNEDHBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_HOPPCNEDHBP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MHBGCCMNJED = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_MHBGCCMNJED { static constexpr ::std::uintptr_t rva = 0xBF1EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHBGCCMNJED"; using Fn = Fn_MHBGCCMNJED; };
    static ::System::String* MHBGCCMNJED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_MHBGCCMNJED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_MHBGCCMNJED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IMNBFJKAJMG = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Byte>*, ::System::String*, ::RPG::Client::ReplayCustomData*, const ::MethodInfo*);
    struct Hook_IMNBFJKAJMG { static constexpr ::std::uintptr_t rva = 0xBF1F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMNBFJKAJMG"; using Fn = Fn_IMNBFJKAJMG; };
    ::System::Void IMNBFJKAJMG(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppArray<::System::Byte>* a3, ::System::String* a4, ::RPG::Client::ReplayCustomData* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_IMNBFJKAJMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Byte>*, ::System::String*, ::RPG::Client::ReplayCustomData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_IMNBFJKAJMG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HECLMFOBHKI = ::RPG::Client::GameReplayModel* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Byte>*, ::System::String*, ::RPG::Client::ReplayCustomData*, const ::MethodInfo*);
    struct Hook_HECLMFOBHKI { static constexpr ::std::uintptr_t rva = 0xBF1EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HECLMFOBHKI"; using Fn = Fn_HECLMFOBHKI; };
    ::RPG::Client::GameReplayModel* HECLMFOBHKI(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppArray<::System::Byte>* a3, ::System::String* a4, ::RPG::Client::ReplayCustomData* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_HECLMFOBHKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GameReplayModel* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Byte>*, ::System::String*, ::RPG::Client::ReplayCustomData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_HECLMFOBHKI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DOJENFIOMLH = ::System::Void (*)(void*, ::System::UInt32, ::JDGIIPJCPID*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_DOJENFIOMLH { static constexpr ::std::uintptr_t rva = 0xBF1F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOJENFIOMLH"; using Fn = Fn_DOJENFIOMLH; };
    ::System::Void DOJENFIOMLH(::System::UInt32 a1, ::JDGIIPJCPID* a2, ::Il2CppList<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_DOJENFIOMLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JDGIIPJCPID*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_DOJENFIOMLH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OONGLJHMJOA = ::System::Collections::IEnumerator* (*)(void*, ::Il2CppList<::RPG::Client::GameReplayModel*>*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OONGLJHMJOA { static constexpr ::std::uintptr_t rva = 0xBF1EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OONGLJHMJOA"; using Fn = Fn_OONGLJHMJOA; };
    ::System::Collections::IEnumerator* OONGLJHMJOA(::Il2CppList<::RPG::Client::GameReplayModel*>* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_OONGLJHMJOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::Il2CppList<::RPG::Client::GameReplayModel*>*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_OONGLJHMJOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNOCBBBNAAG = ::System::String* (*)(void*, ::Il2CppList<::RPG::Client::GameReplayModel*>*, const ::MethodInfo*);
    struct Hook_MNOCBBBNAAG { static constexpr ::std::uintptr_t rva = 0xBF1FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNOCBBBNAAG"; using Fn = Fn_MNOCBBBNAAG; };
    ::System::String* MNOCBBBNAAG(::Il2CppList<::RPG::Client::GameReplayModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_MNOCBBBNAAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppList<::RPG::Client::GameReplayModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_MNOCBBBNAAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAJLIAHMOGJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KAJLIAHMOGJ { static constexpr ::std::uintptr_t rva = 0xBF1FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAJLIAHMOGJ"; using Fn = Fn_KAJLIAHMOGJ; };
    ::System::Void KAJLIAHMOGJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_KAJLIAHMOGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_KAJLIAHMOGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPGGKPFCCAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPGGKPFCCAJ { static constexpr ::std::uintptr_t rva = 0xBF201C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGGKPFCCAJ"; using Fn = Fn_CPGGKPFCCAJ; };
    ::System::Void CPGGKPFCCAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_CPGGKPFCCAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_CPGGKPFCCAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDMKCNMPIKH = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::OEIPKOKBJCH*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BDMKCNMPIKH { static constexpr ::std::uintptr_t rva = 0xBF20200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDMKCNMPIKH"; using Fn = Fn_BDMKCNMPIKH; };
    ::System::Void BDMKCNMPIKH(::Il2CppArray<::System::Byte>* a1, ::OEIPKOKBJCH* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_BDMKCNMPIKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::OEIPKOKBJCH*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_BDMKCNMPIKH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GJAKBMECLGJ = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*);
    struct Hook_GJAKBMECLGJ { static constexpr ::std::uintptr_t rva = 0xBF20710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJAKBMECLGJ"; using Fn = Fn_GJAKBMECLGJ; };
    ::System::Boolean GJAKBMECLGJ(::Il2CppObject* a1, ::System::Security::Cryptography::X509Certificates::X509Certificate* a2, ::System::Security::Cryptography::X509Certificates::X509Chain* a3, ::System::Net::Security::SslPolicyErrors a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_GJAKBMECLGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_GJAKBMECLGJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HEHIMAFCDNC = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_HEHIMAFCDNC { static constexpr ::std::uintptr_t rva = 0xBF20780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHIMAFCDNC"; using Fn = Fn_HEHIMAFCDNC; };
    ::System::Void HEHIMAFCDNC(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_HEHIMAFCDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_HEHIMAFCDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDLHCENCFJA = ::System::Void (*)(void*, ::System::Int32, ::HNFFJNEKJHA*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IDLHCENCFJA { static constexpr ::std::uintptr_t rva = 0xBF20B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDLHCENCFJA"; using Fn = Fn_IDLHCENCFJA; };
    ::System::Void IDLHCENCFJA(::System::Int32 a1, ::HNFFJNEKJHA* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_IDLHCENCFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::HNFFJNEKJHA*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_IDLHCENCFJA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OKNIAIIGKKN = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_OKNIAIIGKKN { static constexpr ::std::uintptr_t rva = 0xBF20EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKNIAIIGKKN"; using Fn = Fn_OKNIAIIGKKN; };
    ::System::Void OKNIAIIGKKN(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_OKNIAIIGKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_OKNIAIIGKKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOOIEOKJKMM) == 0x10, "IOOIEOKJKMM size mismatch");
UNITYSDK_DIAG_POP
