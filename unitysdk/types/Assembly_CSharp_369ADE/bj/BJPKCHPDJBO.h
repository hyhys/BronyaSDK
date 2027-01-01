#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BJPKCHPDJBO_CTOR_OFFSET UNITYSDK_OFFSET(0xC812120)
#define BJPKCHPDJBO_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0xC811FC0)
#define BJPKCHPDJBO_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0xC811FD0)
#define BJPKCHPDJBO_KNMNMDJECGI_OFFSET UNITYSDK_OFFSET(0xC811FE0)
#define BJPKCHPDJBO_GOLCPJMCALA_OFFSET UNITYSDK_OFFSET(0xC811FF0)
#define BJPKCHPDJBO_HHHGNHNEHKN_OFFSET UNITYSDK_OFFSET(0xC812000)
#define BJPKCHPDJBO_EODFFLJDPHC_OFFSET UNITYSDK_OFFSET(0xC812010)
#define BJPKCHPDJBO_LBFDJKBHBPG_OFFSET UNITYSDK_OFFSET(0xC812020)
#define BJPKCHPDJBO_FJHFEDIAOGJ_OFFSET UNITYSDK_OFFSET(0xC812030)
#define BJPKCHPDJBO_HPFBLBAFHBM_OFFSET UNITYSDK_OFFSET(0xC812210)
#define BJPKCHPDJBO_JAIMPHDIBGN_OFFSET UNITYSDK_OFFSET(0xC812400)
#define BJPKCHPDJBO_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xC8124E0)
#define BJPKCHPDJBO_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0xC812540)
#define BJPKCHPDJBO_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xC8129C0)
#define BJPKCHPDJBO_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xC812A20)
#define BJPKCHPDJBO_JAHPOBFHFPE_OFFSET UNITYSDK_OFFSET(0xC812D10)
#define BJPKCHPDJBO_ABCKLFIBJIP_OFFSET UNITYSDK_OFFSET(0xC812CA0)
#define BJPKCHPDJBO_KPLLMMKGKMO_OFFSET UNITYSDK_OFFSET(0xC812D80)
#define BJPKCHPDJBO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC812E00)

namespace offsets {
struct BJPKCHPDJBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71613u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_LNKMBJLODPG = 0x20u;
    static constexpr ::std::size_t kField_CMLADIHAHAK = 0x28u;
    static constexpr ::std::size_t kField_IFBNCKCIAAG = 0x30u;
    static constexpr ::std::size_t kField_OKCAKGNICCG = 0x38u;
    static constexpr ::std::size_t kField_JLMMLHEOMJB = 0x40u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x48u;
    static constexpr ::std::size_t kField_FAJMPJCBHIO = 0x4Cu;
    static constexpr ::std::size_t kField_MMNELBFMJOF = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC812120u;
    static constexpr ::std::uintptr_t kRva_ANALOEDDDHD = 0xC811FC0u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0xC811FD0u;
    static constexpr ::std::uintptr_t kRva_KNMNMDJECGI = 0xC811FE0u;
    static constexpr ::std::uintptr_t kRva_GOLCPJMCALA = 0xC811FF0u;
    static constexpr ::std::uintptr_t kRva_HHHGNHNEHKN = 0xC812000u;
    static constexpr ::std::uintptr_t kRva_EODFFLJDPHC = 0xC812010u;
    static constexpr ::std::uintptr_t kRva_LBFDJKBHBPG = 0xC812020u;
    static constexpr ::std::uintptr_t kRva_FJHFEDIAOGJ = 0xC812030u;
    static constexpr ::std::uintptr_t kRva_HPFBLBAFHBM = 0xC812210u;
    static constexpr ::std::uintptr_t kRva_JAIMPHDIBGN = 0xC812400u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xC8124E0u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0xC812540u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0xC8129C0u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0xC812A20u;
    static constexpr ::std::uintptr_t kRva_JAHPOBFHFPE = 0xC812D10u;
    static constexpr ::std::uintptr_t kRva_ABCKLFIBJIP = 0xC812CA0u;
    static constexpr ::std::uintptr_t kRva_KPLLMMKGKMO = 0xC812D80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC812E00u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJPKCHPDJBO_TypeDefinitionIndex = 71613u;
#pragma pack(push, 1)
class BJPKCHPDJBO : public ::Il2CppObject {
public:
    ::PKIIEFHDOKD* APPIHABBCGK; // 0x10
    ::RootMotion::IKJob::IKThreadProxyContext* EEFMDEHLLFI; // 0x18
    ::Il2CppList<::UnityChan::SpringCollider*>* LNKMBJLODPG; // 0x20
    ::Il2CppList<::UnityEngine::Transform*>* CMLADIHAHAK; // 0x28
    ::Il2CppList<::UnityEngine::Transform*>* IFBNCKCIAAG; // 0x30
    ::Il2CppList<::UnityEngine::Transform*>* OKCAKGNICCG; // 0x38
    ::Il2CppList<::UnityEngine::Transform*>* JLMMLHEOMJB; // 0x40
    ::System::UInt32 PHFMCACHFIJ; // 0x48
    ::System::Boolean FAJMPJCBHIO; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single MMNELBFMJOF; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC812120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANALOEDDDHD = ::PKIIEFHDOKD* (*)(void*, const ::MethodInfo*);
    struct Hook_ANALOEDDDHD { static constexpr ::std::uintptr_t rva = 0xC811FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANALOEDDDHD"; using Fn = Fn_ANALOEDDDHD; };
    ::PKIIEFHDOKD* ANALOEDDDHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_ANALOEDDDHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKIIEFHDOKD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_ANALOEDDDHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::RootMotion::IKJob::IKThreadProxyContext* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0xC811FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::RootMotion::IKJob::IKThreadProxyContext* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::IKJob::IKThreadProxyContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNMNMDJECGI = ::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_KNMNMDJECGI { static constexpr ::std::uintptr_t rva = 0xC811FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMNMDJECGI"; using Fn = Fn_KNMNMDJECGI; };
    ::Il2CppList<::UnityEngine::Transform*>* KNMNMDJECGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_KNMNMDJECGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_KNMNMDJECGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOLCPJMCALA = ::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GOLCPJMCALA { static constexpr ::std::uintptr_t rva = 0xC811FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLCPJMCALA"; using Fn = Fn_GOLCPJMCALA; };
    ::Il2CppList<::UnityEngine::Transform*>* GOLCPJMCALA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_GOLCPJMCALA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_GOLCPJMCALA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHHGNHNEHKN = ::Il2CppList<::UnityChan::SpringCollider*>* (*)(void*, const ::MethodInfo*);
    struct Hook_HHHGNHNEHKN { static constexpr ::std::uintptr_t rva = 0xC812000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHHGNHNEHKN"; using Fn = Fn_HHHGNHNEHKN; };
    ::Il2CppList<::UnityChan::SpringCollider*>* HHHGNHNEHKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_HHHGNHNEHKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityChan::SpringCollider*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_HHHGNHNEHKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EODFFLJDPHC = ::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_EODFFLJDPHC { static constexpr ::std::uintptr_t rva = 0xC812010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EODFFLJDPHC"; using Fn = Fn_EODFFLJDPHC; };
    ::Il2CppList<::UnityEngine::Transform*>* EODFFLJDPHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_EODFFLJDPHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_EODFFLJDPHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBFDJKBHBPG = ::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LBFDJKBHBPG { static constexpr ::std::uintptr_t rva = 0xC812020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBFDJKBHBPG"; using Fn = Fn_LBFDJKBHBPG; };
    ::Il2CppList<::UnityEngine::Transform*>* LBFDJKBHBPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_LBFDJKBHBPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_LBFDJKBHBPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJHFEDIAOGJ = ::RootMotion::IKJob::IKTransformRef (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FJHFEDIAOGJ { static constexpr ::std::uintptr_t rva = 0xC812030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJHFEDIAOGJ"; using Fn = Fn_FJHFEDIAOGJ; };
    ::RootMotion::IKJob::IKTransformRef FJHFEDIAOGJ(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_FJHFEDIAOGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::IKJob::IKTransformRef (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_FJHFEDIAOGJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPFBLBAFHBM = ::System::Void (*)(void*, ::UnityChan::SpringManager*, const ::MethodInfo*);
    struct Hook_HPFBLBAFHBM { static constexpr ::std::uintptr_t rva = 0xC812210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPFBLBAFHBM"; using Fn = Fn_HPFBLBAFHBM; };
    ::System::Void HPFBLBAFHBM(::UnityChan::SpringManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_HPFBLBAFHBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityChan::SpringManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_HPFBLBAFHBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAIMPHDIBGN = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_JAIMPHDIBGN { static constexpr ::std::uintptr_t rva = 0xC812400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAIMPHDIBGN"; using Fn = Fn_JAIMPHDIBGN; };
    ::System::Void JAIMPHDIBGN(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_JAIMPHDIBGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_JAIMPHDIBGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xC8124E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0xC812540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    ::System::Void EHFLDBMLBPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_EHFLDBMLBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_EHFLDBMLBPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0xC8129C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0xC812A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_CIJDJDICMMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAHPOBFHFPE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JAHPOBFHFPE { static constexpr ::std::uintptr_t rva = 0xC812D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAHPOBFHFPE"; using Fn = Fn_JAHPOBFHFPE; };
    ::System::Void JAHPOBFHFPE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_JAHPOBFHFPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_JAHPOBFHFPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABCKLFIBJIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABCKLFIBJIP { static constexpr ::std::uintptr_t rva = 0xC812CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABCKLFIBJIP"; using Fn = Fn_ABCKLFIBJIP; };
    ::System::Void ABCKLFIBJIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_ABCKLFIBJIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_ABCKLFIBJIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPLLMMKGKMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPLLMMKGKMO { static constexpr ::std::uintptr_t rva = 0xC812D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLLMMKGKMO"; using Fn = Fn_KPLLMMKGKMO; };
    ::System::Void KPLLMMKGKMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_KPLLMMKGKMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_KPLLMMKGKMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC812E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKCHPDJBO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKCHPDJBO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJPKCHPDJBO) == 0x58, "BJPKCHPDJBO size mismatch");
static_assert(offsetof(BJPKCHPDJBO, APPIHABBCGK) == 0x10, "BJPKCHPDJBO.APPIHABBCGK offset mismatch");
static_assert(offsetof(BJPKCHPDJBO, EEFMDEHLLFI) == 0x18, "BJPKCHPDJBO.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(BJPKCHPDJBO, LNKMBJLODPG) == 0x20, "BJPKCHPDJBO.LNKMBJLODPG offset mismatch");
static_assert(offsetof(BJPKCHPDJBO, CMLADIHAHAK) == 0x28, "BJPKCHPDJBO.CMLADIHAHAK offset mismatch");
static_assert(offsetof(BJPKCHPDJBO, IFBNCKCIAAG) == 0x30, "BJPKCHPDJBO.IFBNCKCIAAG offset mismatch");
static_assert(offsetof(BJPKCHPDJBO, OKCAKGNICCG) == 0x38, "BJPKCHPDJBO.OKCAKGNICCG offset mismatch");
static_assert(offsetof(BJPKCHPDJBO, JLMMLHEOMJB) == 0x40, "BJPKCHPDJBO.JLMMLHEOMJB offset mismatch");
static_assert(offsetof(BJPKCHPDJBO, PHFMCACHFIJ) == 0x48, "BJPKCHPDJBO.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(BJPKCHPDJBO, FAJMPJCBHIO) == 0x4C, "BJPKCHPDJBO.FAJMPJCBHIO offset mismatch");
static_assert(offsetof(BJPKCHPDJBO, MMNELBFMJOF) == 0x50, "BJPKCHPDJBO.MMNELBFMJOF offset mismatch");
UNITYSDK_DIAG_POP
