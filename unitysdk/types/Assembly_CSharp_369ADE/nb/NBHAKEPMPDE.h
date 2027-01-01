#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/of/OFAFKPOBODD.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NBHAKEPMPDE_CTOR_OFFSET UNITYSDK_OFFSET(0xCB292E0)
#define NBHAKEPMPDE_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB29C20)
#define NBHAKEPMPDE_EBCEDLBDBCL_OFFSET UNITYSDK_OFFSET(0xCB293A0)
#define NBHAKEPMPDE_IOPKOONMGKM_OFFSET UNITYSDK_OFFSET(0xCB294F0)
#define NBHAKEPMPDE_IIFMPKLNGJM_OFFSET UNITYSDK_OFFSET(0xCB29630)
#define NBHAKEPMPDE_GHKEEKIBJAD_OFFSET UNITYSDK_OFFSET(0xCB29770)
#define NBHAKEPMPDE_AIAPGJJKJBC_OFFSET UNITYSDK_OFFSET(0xCB299C0)
#define NBHAKEPMPDE_DAFCFFJGMKM_OFFSET UNITYSDK_OFFSET(0xCB295D0)
#define NBHAKEPMPDE_KOEOPEACDDP_OFFSET UNITYSDK_OFFSET(0xCB29A80)
#define NBHAKEPMPDE_KEKOOHELKFP_OFFSET UNITYSDK_OFFSET(0xCB29970)
#define NBHAKEPMPDE_AOIMJEKPNNE_OFFSET UNITYSDK_OFFSET(0xCB29B90)

namespace offsets {
struct NBHAKEPMPDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86161u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x30u;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0x38u;
    static constexpr ::std::uint32_t kStatic_KJBEABEJKMM = 0x1D1C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB292E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCB29C20u;
    static constexpr ::std::uintptr_t kRva_EBCEDLBDBCL = 0xCB293A0u;
    static constexpr int kSlot_EBCEDLBDBCL = 9;
    static constexpr ::std::uintptr_t kRva_IOPKOONMGKM = 0xCB294F0u;
    static constexpr int kSlot_IOPKOONMGKM = 10;
    static constexpr ::std::uintptr_t kRva_IIFMPKLNGJM = 0xCB29630u;
    static constexpr ::std::uintptr_t kRva_GHKEEKIBJAD = 0xCB29770u;
    static constexpr ::std::uintptr_t kRva_AIAPGJJKJBC = 0xCB299C0u;
    static constexpr ::std::uintptr_t kRva_DAFCFFJGMKM = 0xCB295D0u;
    static constexpr ::std::uintptr_t kRva_KOEOPEACDDP = 0xCB29A80u;
    static constexpr ::std::uintptr_t kRva_KEKOOHELKFP = 0xCB29970u;
    static constexpr ::std::uintptr_t kRva_AOIMJEKPNNE = 0xCB29B90u;
    static constexpr int kSlot_AOIMJEKPNNE = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBHAKEPMPDE_TypeDefinitionIndex = 86161u;
#pragma pack(push, 1)
class NBHAKEPMPDE : public ::OFAFKPOBODD {
public:
    using u_u_OnBattleFinishedAsync_d_u_6 = ::NBHAKEPMPDE__u_u_OnBattleFinishedAsync_d_u_6;
    ::AAMBJLPEANJ* NHNHKBJJKPP; // 0x30
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* HOADGOKCPDG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_KJBEABEJKMM() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(NBHAKEPMPDE_TypeDefinitionIndex, 0x1D1C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, ::AAMBJLPEANJ*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB292E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, ::AAMBJLPEANJ* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHAKEPMPDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, ::AAMBJLPEANJ*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHAKEPMPDE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCB29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHAKEPMPDE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHAKEPMPDE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EBCEDLBDBCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBCEDLBDBCL { static constexpr ::std::uintptr_t rva = 0xCB293A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EBCEDLBDBCL"; using Fn = Fn_EBCEDLBDBCL; };
    ::System::Void EBCEDLBDBCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHAKEPMPDE_EBCEDLBDBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHAKEPMPDE_EBCEDLBDBCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EBCEDLBDBCL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IOPKOONMGKM = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_IOPKOONMGKM { static constexpr ::std::uintptr_t rva = 0xCB294F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IOPKOONMGKM"; using Fn = Fn_IOPKOONMGKM; };
    ::Cysharp::Threading::Tasks::UniTask IOPKOONMGKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHAKEPMPDE_IOPKOONMGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHAKEPMPDE_IOPKOONMGKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_IOPKOONMGKM() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IIFMPKLNGJM = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::DFBJKFDGGEF*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_IIFMPKLNGJM { static constexpr ::std::uintptr_t rva = 0xCB29630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFMPKLNGJM"; using Fn = Fn_IIFMPKLNGJM; };
    ::Cysharp::Threading::Tasks::UniTask IIFMPKLNGJM(::DFBJKFDGGEF* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHAKEPMPDE_IIFMPKLNGJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::DFBJKFDGGEF*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHAKEPMPDE_IIFMPKLNGJM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHKEEKIBJAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHKEEKIBJAD { static constexpr ::std::uintptr_t rva = 0xCB29770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHKEEKIBJAD"; using Fn = Fn_GHKEEKIBJAD; };
    ::System::Void GHKEEKIBJAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHAKEPMPDE_GHKEEKIBJAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHAKEPMPDE_GHKEEKIBJAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIAPGJJKJBC = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::JPLJNBAOAEH*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_AIAPGJJKJBC { static constexpr ::std::uintptr_t rva = 0xCB299C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIAPGJJKJBC"; using Fn = Fn_AIAPGJJKJBC; };
    ::Cysharp::Threading::Tasks::UniTask AIAPGJJKJBC(::JPLJNBAOAEH* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHAKEPMPDE_AIAPGJJKJBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::JPLJNBAOAEH*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHAKEPMPDE_AIAPGJJKJBC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DAFCFFJGMKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAFCFFJGMKM { static constexpr ::std::uintptr_t rva = 0xCB295D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFCFFJGMKM"; using Fn = Fn_DAFCFFJGMKM; };
    ::System::Void DAFCFFJGMKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHAKEPMPDE_DAFCFFJGMKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHAKEPMPDE_DAFCFFJGMKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOEOPEACDDP = ::MMPJHLINGHK* (*)(void*, const ::MethodInfo*);
    struct Hook_KOEOPEACDDP { static constexpr ::std::uintptr_t rva = 0xCB29A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOEOPEACDDP"; using Fn = Fn_KOEOPEACDDP; };
    ::MMPJHLINGHK* KOEOPEACDDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHAKEPMPDE_KOEOPEACDDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMPJHLINGHK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHAKEPMPDE_KOEOPEACDDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEKOOHELKFP = ::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*);
    struct Hook_KEKOOHELKFP { static constexpr ::std::uintptr_t rva = 0xCB29970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKOOHELKFP"; using Fn = Fn_KEKOOHELKFP; };
    ::OKIBCDEFAAM* KEKOOHELKFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHAKEPMPDE_KEKOOHELKFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHAKEPMPDE_KEKOOHELKFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOIMJEKPNNE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AOIMJEKPNNE { static constexpr ::std::uintptr_t rva = 0xCB29B90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AOIMJEKPNNE"; using Fn = Fn_AOIMJEKPNNE; };
    ::Il2CppObject* AOIMJEKPNNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHAKEPMPDE_AOIMJEKPNNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHAKEPMPDE_AOIMJEKPNNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AOIMJEKPNNE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBHAKEPMPDE) == 0x40, "NBHAKEPMPDE size mismatch");
static_assert(offsetof(NBHAKEPMPDE, NHNHKBJJKPP) == 0x30, "NBHAKEPMPDE.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(NBHAKEPMPDE, HOADGOKCPDG) == 0x38, "NBHAKEPMPDE.HOADGOKCPDG offset mismatch");
UNITYSDK_DIAG_POP
