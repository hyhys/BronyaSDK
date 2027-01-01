#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/of/OFAFKPOBODD.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CEAMONEHMIE_CTOR_OFFSET UNITYSDK_OFFSET(0xDB02CC0)
#define CEAMONEHMIE_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB03C60)
#define CEAMONEHMIE_EBCEDLBDBCL_OFFSET UNITYSDK_OFFSET(0xDB02D40)
#define CEAMONEHMIE_IOPKOONMGKM_OFFSET UNITYSDK_OFFSET(0xDB02ED0)
#define CEAMONEHMIE_LBEHIANNPHL_OFFSET UNITYSDK_OFFSET(0xDB03020)
#define CEAMONEHMIE_EBDPMFGJBLK_OFFSET UNITYSDK_OFFSET(0xDB034A0)
#define CEAMONEHMIE_LNKCIGDDDEE_OFFSET UNITYSDK_OFFSET(0xDB03560)
#define CEAMONEHMIE_NPGBKGMHLMH_OFFSET UNITYSDK_OFFSET(0xDB03780)
#define CEAMONEHMIE_IBKOBALGEMH_OFFSET UNITYSDK_OFFSET(0xDB039D0)
#define CEAMONEHMIE_LPFLGKDJJKM_OFFSET UNITYSDK_OFFSET(0xDB03330)
#define CEAMONEHMIE_DIGLIONDOFJ_OFFSET UNITYSDK_OFFSET(0xDB032C0)
#define CEAMONEHMIE_BNGCOILCAPE_OFFSET UNITYSDK_OFFSET(0xDB03A80)
#define CEAMONEHMIE_AOIMJEKPNNE_OFFSET UNITYSDK_OFFSET(0xDB03BD0)

namespace offsets {
struct CEAMONEHMIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86168u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x30u;
    static constexpr ::std::uint32_t kStatic_KJBEABEJKMM = 0x76E20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB02CC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB03C60u;
    static constexpr ::std::uintptr_t kRva_EBCEDLBDBCL = 0xDB02D40u;
    static constexpr int kSlot_EBCEDLBDBCL = 9;
    static constexpr ::std::uintptr_t kRva_IOPKOONMGKM = 0xDB02ED0u;
    static constexpr int kSlot_IOPKOONMGKM = 10;
    static constexpr ::std::uintptr_t kRva_LBEHIANNPHL = 0xDB03020u;
    static constexpr ::std::uintptr_t kRva_EBDPMFGJBLK = 0xDB034A0u;
    static constexpr ::std::uintptr_t kRva_LNKCIGDDDEE = 0xDB03560u;
    static constexpr ::std::uintptr_t kRva_NPGBKGMHLMH = 0xDB03780u;
    static constexpr ::std::uintptr_t kRva_IBKOBALGEMH = 0xDB039D0u;
    static constexpr ::std::uintptr_t kRva_LPFLGKDJJKM = 0xDB03330u;
    static constexpr ::std::uintptr_t kRva_DIGLIONDOFJ = 0xDB032C0u;
    static constexpr ::std::uintptr_t kRva_BNGCOILCAPE = 0xDB03A80u;
    static constexpr ::std::uintptr_t kRva_AOIMJEKPNNE = 0xDB03BD0u;
    static constexpr int kSlot_AOIMJEKPNNE = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEAMONEHMIE_TypeDefinitionIndex = 86168u;
#pragma pack(push, 1)
class CEAMONEHMIE : public ::OFAFKPOBODD {
public:
    using u_u_OnHealAsync_d_u_4 = ::CEAMONEHMIE__u_u_OnHealAsync_d_u_4;
    using u_u_PlayDefeatedAsync_d_u_7 = ::CEAMONEHMIE__u_u_PlayDefeatedAsync_d_u_7;
    ::BLGDOBIDGOG* NHNHKBJJKPP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_KJBEABEJKMM() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(CEAMONEHMIE_TypeDefinitionIndex, 0x76E20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, ::BLGDOBIDGOG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB02CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, ::BLGDOBIDGOG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, ::BLGDOBIDGOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB03C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EBCEDLBDBCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBCEDLBDBCL { static constexpr ::std::uintptr_t rva = 0xDB02D40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EBCEDLBDBCL"; using Fn = Fn_EBCEDLBDBCL; };
    ::System::Void EBCEDLBDBCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_EBCEDLBDBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_EBCEDLBDBCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EBCEDLBDBCL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IOPKOONMGKM = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_IOPKOONMGKM { static constexpr ::std::uintptr_t rva = 0xDB02ED0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IOPKOONMGKM"; using Fn = Fn_IOPKOONMGKM; };
    ::Cysharp::Threading::Tasks::UniTask IOPKOONMGKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_IOPKOONMGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_IOPKOONMGKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_IOPKOONMGKM() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LBEHIANNPHL = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OHLGJGNFFID*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_LBEHIANNPHL { static constexpr ::std::uintptr_t rva = 0xDB03020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBEHIANNPHL"; using Fn = Fn_LBEHIANNPHL; };
    ::Cysharp::Threading::Tasks::UniTask LBEHIANNPHL(::OHLGJGNFFID* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_LBEHIANNPHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OHLGJGNFFID*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_LBEHIANNPHL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBDPMFGJBLK = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::EIEDLPOJMBL*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_EBDPMFGJBLK { static constexpr ::std::uintptr_t rva = 0xDB034A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBDPMFGJBLK"; using Fn = Fn_EBDPMFGJBLK; };
    ::Cysharp::Threading::Tasks::UniTask EBDPMFGJBLK(::EIEDLPOJMBL* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_EBDPMFGJBLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::EIEDLPOJMBL*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_EBDPMFGJBLK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNKCIGDDDEE = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::PLIHDGKHKCN*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_LNKCIGDDDEE { static constexpr ::std::uintptr_t rva = 0xDB03560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNKCIGDDDEE"; using Fn = Fn_LNKCIGDDDEE; };
    ::Cysharp::Threading::Tasks::UniTask LNKCIGDDDEE(::PLIHDGKHKCN* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_LNKCIGDDDEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::PLIHDGKHKCN*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_LNKCIGDDDEE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPGBKGMHLMH = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::IKGLKMJHBLF*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_NPGBKGMHLMH { static constexpr ::std::uintptr_t rva = 0xDB03780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPGBKGMHLMH"; using Fn = Fn_NPGBKGMHLMH; };
    ::Cysharp::Threading::Tasks::UniTask NPGBKGMHLMH(::IKGLKMJHBLF* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_NPGBKGMHLMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::IKGLKMJHBLF*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_NPGBKGMHLMH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IBKOBALGEMH = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_IBKOBALGEMH { static constexpr ::std::uintptr_t rva = 0xDB039D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBKOBALGEMH"; using Fn = Fn_IBKOBALGEMH; };
    ::Cysharp::Threading::Tasks::UniTask IBKOBALGEMH(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_IBKOBALGEMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_IBKOBALGEMH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LPFLGKDJJKM = ::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_LPFLGKDJJKM { static constexpr ::std::uintptr_t rva = 0xDB03330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFLGKDJJKM"; using Fn = Fn_LPFLGKDJJKM; };
    ::System::Void LPFLGKDJJKM(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_LPFLGKDJJKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_LPFLGKDJJKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIGLIONDOFJ = ::OKIBCDEFAAM* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DIGLIONDOFJ { static constexpr ::std::uintptr_t rva = 0xDB032C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGLIONDOFJ"; using Fn = Fn_DIGLIONDOFJ; };
    ::OKIBCDEFAAM* DIGLIONDOFJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_DIGLIONDOFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_DIGLIONDOFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNGCOILCAPE = ::RPG::Client::TextID (*)(void*, ::OABONKPCGKA*, const ::MethodInfo*);
    struct Hook_BNGCOILCAPE { static constexpr ::std::uintptr_t rva = 0xDB03A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNGCOILCAPE"; using Fn = Fn_BNGCOILCAPE; };
    ::RPG::Client::TextID BNGCOILCAPE(::OABONKPCGKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_BNGCOILCAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::OABONKPCGKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_BNGCOILCAPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOIMJEKPNNE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AOIMJEKPNNE { static constexpr ::std::uintptr_t rva = 0xDB03BD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AOIMJEKPNNE"; using Fn = Fn_AOIMJEKPNNE; };
    ::Il2CppObject* AOIMJEKPNNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAMONEHMIE_AOIMJEKPNNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAMONEHMIE_AOIMJEKPNNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AOIMJEKPNNE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEAMONEHMIE) == 0x38, "CEAMONEHMIE size mismatch");
static_assert(offsetof(CEAMONEHMIE, NHNHKBJJKPP) == 0x30, "CEAMONEHMIE.NHNHKBJJKPP offset mismatch");
UNITYSDK_DIAG_POP
