#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NOKHGHCBDFE_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9C380)
#define NOKHGHCBDFE_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD9DD90)
#define NOKHGHCBDFE_BFEBNHGPJHG_OFFSET UNITYSDK_OFFSET(0xCD9C390)
#define NOKHGHCBDFE_MIGKNDMJAJG_OFFSET UNITYSDK_OFFSET(0xCD9D410)
#define NOKHGHCBDFE_GBGFMLKOMHH_OFFSET UNITYSDK_OFFSET(0xCD9C840)
#define NOKHGHCBDFE_PHIKAPPGMIE_OFFSET UNITYSDK_OFFSET(0xCD9C8E0)
#define NOKHGHCBDFE_CKACMNPGBLC_OFFSET UNITYSDK_OFFSET(0xCD9D510)
#define NOKHGHCBDFE_IEKNFNACHKD_OFFSET UNITYSDK_OFFSET(0xCD9D960)
#define NOKHGHCBDFE_DMBOOKGGNMF_OFFSET UNITYSDK_OFFSET(0xCD9DA50)
#define NOKHGHCBDFE_GBABFBPCOAB_OFFSET UNITYSDK_OFFSET(0xCD9DB30)
#define NOKHGHCBDFE_CLFIDEKDPED_OFFSET UNITYSDK_OFFSET(0xCD9DD00)

namespace offsets {
struct NOKHGHCBDFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81086u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_KIKOECNPOGH = 0x18u;
    static constexpr ::std::size_t kField_ILDJAEPAOMA = 0x20u;
    static constexpr ::std::uint32_t kStatic_OMFJIOCKIHG = 0x49050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD9C380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD9DD90u;
    static constexpr ::std::uintptr_t kRva_BFEBNHGPJHG = 0xCD9C390u;
    static constexpr ::std::uintptr_t kRva_MIGKNDMJAJG = 0xCD9D410u;
    static constexpr ::std::uintptr_t kRva_GBGFMLKOMHH = 0xCD9C840u;
    static constexpr ::std::uintptr_t kRva_PHIKAPPGMIE = 0xCD9C8E0u;
    static constexpr ::std::uintptr_t kRva_CKACMNPGBLC = 0xCD9D510u;
    static constexpr ::std::uintptr_t kRva_IEKNFNACHKD = 0xCD9D960u;
    static constexpr ::std::uintptr_t kRva_DMBOOKGGNMF = 0xCD9DA50u;
    static constexpr ::std::uintptr_t kRva_GBABFBPCOAB = 0xCD9DB30u;
    static constexpr ::std::uintptr_t kRva_CLFIDEKDPED = 0xCD9DD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOKHGHCBDFE_TypeDefinitionIndex = 81086u;
#pragma pack(push, 1)
class NOKHGHCBDFE : public ::Il2CppObject {
public:
    using u_u_c = ::NOKHGHCBDFE__u_u_c;
    using u_u_ExecutePassiveAsync_d_u_6 = ::NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6;
    using u_u_ProcessCandidatesAsync_d_u_2 = ::NOKHGHCBDFE__u_u_ProcessCandidatesAsync_d_u_2;
    ::AJCINPHMKLC* FKINCGODJEP; // 0x10
    ::PLIBPMBEJDC* KIKOECNPOGH; // 0x18
    ::AMAFPDALDHA* ILDJAEPAOMA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OMFJIOCKIHG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NOKHGHCBDFE_TypeDefinitionIndex, 0x49050u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::AJCINPHMKLC*, ::PLIBPMBEJDC*, ::AMAFPDALDHA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD9C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJCINPHMKLC* a1, ::PLIBPMBEJDC* a2, ::AMAFPDALDHA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCINPHMKLC*, ::PLIBPMBEJDC*, ::AMAFPDALDHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD9DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BFEBNHGPJHG = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::CDMAOFKFDEE*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BFEBNHGPJHG { static constexpr ::std::uintptr_t rva = 0xCD9C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFEBNHGPJHG"; using Fn = Fn_BFEBNHGPJHG; };
    ::Cysharp::Threading::Tasks::UniTask BFEBNHGPJHG(::CDMAOFKFDEE* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_BFEBNHGPJHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::CDMAOFKFDEE*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_BFEBNHGPJHG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIGKNDMJAJG = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::CDMAOFKFDEE*, ::System::Threading::CancellationToken, ::AJCINPHMKLC__FEEKKEIPJMF*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_MIGKNDMJAJG { static constexpr ::std::uintptr_t rva = 0xCD9D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIGKNDMJAJG"; using Fn = Fn_MIGKNDMJAJG; };
    ::Cysharp::Threading::Tasks::UniTask MIGKNDMJAJG(::CDMAOFKFDEE* a1, ::System::Threading::CancellationToken a2, ::AJCINPHMKLC__FEEKKEIPJMF* a3, ::Il2CppList<::System::Int32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_MIGKNDMJAJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::CDMAOFKFDEE*, ::System::Threading::CancellationToken, ::AJCINPHMKLC__FEEKKEIPJMF*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_MIGKNDMJAJG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GBGFMLKOMHH = ::Il2CppList<::System::Int32>* (*)(void*, ::CDMAOFKFDEE*, const ::MethodInfo*);
    struct Hook_GBGFMLKOMHH { static constexpr ::std::uintptr_t rva = 0xCD9C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGFMLKOMHH"; using Fn = Fn_GBGFMLKOMHH; };
    ::Il2CppList<::System::Int32>* GBGFMLKOMHH(::CDMAOFKFDEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_GBGFMLKOMHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::CDMAOFKFDEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_GBGFMLKOMHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHIKAPPGMIE = ::System::Void (*)(void*, ::CDMAOFKFDEE*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_PHIKAPPGMIE { static constexpr ::std::uintptr_t rva = 0xCD9C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHIKAPPGMIE"; using Fn = Fn_PHIKAPPGMIE; };
    ::System::Void PHIKAPPGMIE(::CDMAOFKFDEE* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_PHIKAPPGMIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDMAOFKFDEE*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_PHIKAPPGMIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKACMNPGBLC = ::System::Boolean (*)(void*, ::OKIBCDEFAAM*, ::CDMAOFKFDEE*, const ::MethodInfo*);
    struct Hook_CKACMNPGBLC { static constexpr ::std::uintptr_t rva = 0xCD9D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKACMNPGBLC"; using Fn = Fn_CKACMNPGBLC; };
    ::System::Boolean CKACMNPGBLC(::OKIBCDEFAAM* a1, ::CDMAOFKFDEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_CKACMNPGBLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OKIBCDEFAAM*, ::CDMAOFKFDEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_CKACMNPGBLC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IEKNFNACHKD = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::CDMAOFKFDEE*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_IEKNFNACHKD { static constexpr ::std::uintptr_t rva = 0xCD9D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEKNFNACHKD"; using Fn = Fn_IEKNFNACHKD; };
    ::Cysharp::Threading::Tasks::UniTask IEKNFNACHKD(::OKIBCDEFAAM* a1, ::CDMAOFKFDEE* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_IEKNFNACHKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::CDMAOFKFDEE*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_IEKNFNACHKD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DMBOOKGGNMF = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome (*)(void*, ::NAPMNOHFIME*, ::OKIBCDEFAAM*, ::CDMAOFKFDEE*, const ::MethodInfo*);
    struct Hook_DMBOOKGGNMF { static constexpr ::std::uintptr_t rva = 0xCD9DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMBOOKGGNMF"; using Fn = Fn_DMBOOKGGNMF; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome DMBOOKGGNMF(::NAPMNOHFIME* a1, ::OKIBCDEFAAM* a2, ::CDMAOFKFDEE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_DMBOOKGGNMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome (*)(void*, ::NAPMNOHFIME*, ::OKIBCDEFAAM*, ::CDMAOFKFDEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_DMBOOKGGNMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GBABFBPCOAB = ::System::Boolean (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_GBABFBPCOAB { static constexpr ::std::uintptr_t rva = 0xCD9DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBABFBPCOAB"; using Fn = Fn_GBABFBPCOAB; };
    static ::System::Boolean GBABFBPCOAB(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_GBABFBPCOAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_GBABFBPCOAB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CLFIDEKDPED = ::System::Boolean (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_CLFIDEKDPED { static constexpr ::std::uintptr_t rva = 0xCD9DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFIDEKDPED"; using Fn = Fn_CLFIDEKDPED; };
    static ::System::Boolean CLFIDEKDPED(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_CLFIDEKDPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_CLFIDEKDPED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOKHGHCBDFE) == 0x28, "NOKHGHCBDFE size mismatch");
static_assert(offsetof(NOKHGHCBDFE, FKINCGODJEP) == 0x10, "NOKHGHCBDFE.FKINCGODJEP offset mismatch");
static_assert(offsetof(NOKHGHCBDFE, KIKOECNPOGH) == 0x18, "NOKHGHCBDFE.KIKOECNPOGH offset mismatch");
static_assert(offsetof(NOKHGHCBDFE, ILDJAEPAOMA) == 0x20, "NOKHGHCBDFE.ILDJAEPAOMA offset mismatch");
UNITYSDK_DIAG_POP
