#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/of/OFAFKPOBODD.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BEJAMLDMKDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBEFAD00)
#define BEJAMLDMKDJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEFC040)
#define BEJAMLDMKDJ_EBCEDLBDBCL_OFFSET UNITYSDK_OFFSET(0xBEFAEE0)
#define BEJAMLDMKDJ_IOPKOONMGKM_OFFSET UNITYSDK_OFFSET(0xBEFB070)
#define BEJAMLDMKDJ_KKINDDABEEA_OFFSET UNITYSDK_OFFSET(0xBEFB160)
#define BEJAMLDMKDJ_KOEGDNPLHIN_OFFSET UNITYSDK_OFFSET(0xBEFB230)
#define BEJAMLDMKDJ_ANHGHCHCGDF_OFFSET UNITYSDK_OFFSET(0xBEFBB30)
#define BEJAMLDMKDJ_CAHCBDEHHPE_OFFSET UNITYSDK_OFFSET(0xBEFBD60)
#define BEJAMLDMKDJ_DIGLIONDOFJ_OFFSET UNITYSDK_OFFSET(0xBEFB3B0)
#define BEJAMLDMKDJ_LDLBGOKKJOP_OFFSET UNITYSDK_OFFSET(0xBEFB420)
#define BEJAMLDMKDJ_GJEAEDDPOIF_OFFSET UNITYSDK_OFFSET(0xBEFBEE0)
#define BEJAMLDMKDJ_AOIMJEKPNNE_OFFSET UNITYSDK_OFFSET(0xBEFBFB0)

namespace offsets {
struct BEJAMLDMKDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86165u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLLMNMHEHMC = 0x30u;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x38u;
    static constexpr ::std::size_t kField_ABKCFBOFLIK = 0x40u;
    static constexpr ::std::size_t kField_EDPDALOHMKH = 0x48u;
    static constexpr ::std::size_t kField_GFDBOBENIBP = 0x50u;
    static constexpr ::std::uint32_t kStatic_KJBEABEJKMM = 0x4DA00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEFAD00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBEFC040u;
    static constexpr ::std::uintptr_t kRva_EBCEDLBDBCL = 0xBEFAEE0u;
    static constexpr int kSlot_EBCEDLBDBCL = 9;
    static constexpr ::std::uintptr_t kRva_IOPKOONMGKM = 0xBEFB070u;
    static constexpr int kSlot_IOPKOONMGKM = 10;
    static constexpr ::std::uintptr_t kRva_KKINDDABEEA = 0xBEFB160u;
    static constexpr ::std::uintptr_t kRva_KOEGDNPLHIN = 0xBEFB230u;
    static constexpr ::std::uintptr_t kRva_ANHGHCHCGDF = 0xBEFBB30u;
    static constexpr ::std::uintptr_t kRva_CAHCBDEHHPE = 0xBEFBD60u;
    static constexpr ::std::uintptr_t kRva_DIGLIONDOFJ = 0xBEFB3B0u;
    static constexpr ::std::uintptr_t kRva_LDLBGOKKJOP = 0xBEFB420u;
    static constexpr ::std::uintptr_t kRva_GJEAEDDPOIF = 0xBEFBEE0u;
    static constexpr ::std::uintptr_t kRva_AOIMJEKPNNE = 0xBEFBFB0u;
    static constexpr int kSlot_AOIMJEKPNNE = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEJAMLDMKDJ_TypeDefinitionIndex = 86165u;
#pragma pack(push, 1)
class BEJAMLDMKDJ : public ::OFAFKPOBODD {
public:
    using u_u_c = ::BEJAMLDMKDJ__u_u_c;
    using u_u_OnPurifyStartingAsync_d_u_3 = ::BEJAMLDMKDJ__u_u_OnPurifyStartingAsync_d_u_3;
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* BLLMNMHEHMC; // 0x30
    ::ICLOJMNAEJL* NHNHKBJJKPP; // 0x38
    ::Il2CppObject* ABKCFBOFLIK; // 0x40
    ::DMJLAABDMEB* EDPDALOHMKH; // 0x48
    ::BLGDOBIDGOG* GFDBOBENIBP; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_KJBEABEJKMM() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(BEJAMLDMKDJ_TypeDefinitionIndex, 0x4DA00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, ::ICLOJMNAEJL*, ::BLGDOBIDGOG*, ::DMJLAABDMEB*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEFAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, ::ICLOJMNAEJL* a2, ::BLGDOBIDGOG* a3, ::DMJLAABDMEB* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, ::ICLOJMNAEJL*, ::BLGDOBIDGOG*, ::DMJLAABDMEB*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBEFC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EBCEDLBDBCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBCEDLBDBCL { static constexpr ::std::uintptr_t rva = 0xBEFAEE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EBCEDLBDBCL"; using Fn = Fn_EBCEDLBDBCL; };
    ::System::Void EBCEDLBDBCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_EBCEDLBDBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_EBCEDLBDBCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EBCEDLBDBCL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IOPKOONMGKM = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_IOPKOONMGKM { static constexpr ::std::uintptr_t rva = 0xBEFB070u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IOPKOONMGKM"; using Fn = Fn_IOPKOONMGKM; };
    ::Cysharp::Threading::Tasks::UniTask IOPKOONMGKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_IOPKOONMGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_IOPKOONMGKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_IOPKOONMGKM() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KKINDDABEEA = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::JBINHFDCKCD*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_KKINDDABEEA { static constexpr ::std::uintptr_t rva = 0xBEFB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKINDDABEEA"; using Fn = Fn_KKINDDABEEA; };
    ::Cysharp::Threading::Tasks::UniTask KKINDDABEEA(::JBINHFDCKCD* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_KKINDDABEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::JBINHFDCKCD*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_KKINDDABEEA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOEGDNPLHIN = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::BGJIFPAIKIC*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_KOEGDNPLHIN { static constexpr ::std::uintptr_t rva = 0xBEFB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOEGDNPLHIN"; using Fn = Fn_KOEGDNPLHIN; };
    ::Cysharp::Threading::Tasks::UniTask KOEGDNPLHIN(::BGJIFPAIKIC* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_KOEGDNPLHIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::BGJIFPAIKIC*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_KOEGDNPLHIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ANHGHCHCGDF = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::MBLGPJHENNG*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ANHGHCHCGDF { static constexpr ::std::uintptr_t rva = 0xBEFBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANHGHCHCGDF"; using Fn = Fn_ANHGHCHCGDF; };
    ::Cysharp::Threading::Tasks::UniTask ANHGHCHCGDF(::MBLGPJHENNG* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_ANHGHCHCGDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::MBLGPJHENNG*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_ANHGHCHCGDF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CAHCBDEHHPE = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::GGBDGLINOJC*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CAHCBDEHHPE { static constexpr ::std::uintptr_t rva = 0xBEFBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAHCBDEHHPE"; using Fn = Fn_CAHCBDEHHPE; };
    ::Cysharp::Threading::Tasks::UniTask CAHCBDEHHPE(::GGBDGLINOJC* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_CAHCBDEHHPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::GGBDGLINOJC*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_CAHCBDEHHPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIGLIONDOFJ = ::OKIBCDEFAAM* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DIGLIONDOFJ { static constexpr ::std::uintptr_t rva = 0xBEFB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGLIONDOFJ"; using Fn = Fn_DIGLIONDOFJ; };
    ::OKIBCDEFAAM* DIGLIONDOFJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_DIGLIONDOFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_DIGLIONDOFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDLBGOKKJOP = ::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_LDLBGOKKJOP { static constexpr ::std::uintptr_t rva = 0xBEFB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDLBGOKKJOP"; using Fn = Fn_LDLBGOKKJOP; };
    ::System::Void LDLBGOKKJOP(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_LDLBGOKKJOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_LDLBGOKKJOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJEAEDDPOIF = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::HBEGPBBCBDL*, const ::MethodInfo*);
    struct Hook_GJEAEDDPOIF { static constexpr ::std::uintptr_t rva = 0xBEFBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJEAEDDPOIF"; using Fn = Fn_GJEAEDDPOIF; };
    ::System::Void GJEAEDDPOIF(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::HBEGPBBCBDL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_GJEAEDDPOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::HBEGPBBCBDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_GJEAEDDPOIF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AOIMJEKPNNE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AOIMJEKPNNE { static constexpr ::std::uintptr_t rva = 0xBEFBFB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AOIMJEKPNNE"; using Fn = Fn_AOIMJEKPNNE; };
    ::Il2CppObject* AOIMJEKPNNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJAMLDMKDJ_AOIMJEKPNNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJAMLDMKDJ_AOIMJEKPNNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AOIMJEKPNNE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEJAMLDMKDJ) == 0x58, "BEJAMLDMKDJ size mismatch");
static_assert(offsetof(BEJAMLDMKDJ, BLLMNMHEHMC) == 0x30, "BEJAMLDMKDJ.BLLMNMHEHMC offset mismatch");
static_assert(offsetof(BEJAMLDMKDJ, NHNHKBJJKPP) == 0x38, "BEJAMLDMKDJ.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(BEJAMLDMKDJ, ABKCFBOFLIK) == 0x40, "BEJAMLDMKDJ.ABKCFBOFLIK offset mismatch");
static_assert(offsetof(BEJAMLDMKDJ, EDPDALOHMKH) == 0x48, "BEJAMLDMKDJ.EDPDALOHMKH offset mismatch");
static_assert(offsetof(BEJAMLDMKDJ, GFDBOBENIBP) == 0x50, "BEJAMLDMKDJ.GFDBOBENIBP offset mismatch");
UNITYSDK_DIAG_POP
