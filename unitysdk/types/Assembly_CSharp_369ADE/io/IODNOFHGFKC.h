#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJKHPOHKIIF.h"

#define IODNOFHGFKC_CTOR_OFFSET UNITYSDK_OFFSET(0xBEBDE10)
#define IODNOFHGFKC_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xBEBCED0)
#define IODNOFHGFKC_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0xBEBD470)
#define IODNOFHGFKC_FDJGGAEJJKE_OFFSET UNITYSDK_OFFSET(0xBEBD7B0)
#define IODNOFHGFKC_EMGKPFFNHGO_OFFSET UNITYSDK_OFFSET(0xBEBDA30)
#define IODNOFHGFKC_MHBEJENLMIG_OFFSET UNITYSDK_OFFSET(0xBEBDCE0)
#define IODNOFHGFKC_LMHCEHAENJN_OFFSET UNITYSDK_OFFSET(0xBEBDD30)
#define IODNOFHGFKC_NJALMNLMHEO_OFFSET UNITYSDK_OFFSET(0xBEBD0E0)
#define IODNOFHGFKC_CLEMCJNBCOJ_OFFSET UNITYSDK_OFFSET(0xBEBDBF0)
#define IODNOFHGFKC_MOAPBOHIGHM_OFFSET UNITYSDK_OFFSET(0xBEBD590)
#define IODNOFHGFKC_EEFLALJFJCP_OFFSET UNITYSDK_OFFSET(0xBEBDD80)

namespace offsets {
struct IODNOFHGFKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62127u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIEOFFDHIFE = 0x20u;
    static constexpr ::std::size_t kField_IEGBIPMGBPA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEBDE10u;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xBEBCED0u;
    static constexpr int kSlot_GGNBOEIMEPM = 6;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0xBEBD470u;
    static constexpr int kSlot_GAFKECIDLJG = 7;
    static constexpr ::std::uintptr_t kRva_FDJGGAEJJKE = 0xBEBD7B0u;
    static constexpr ::std::uintptr_t kRva_EMGKPFFNHGO = 0xBEBDA30u;
    static constexpr int kSlot_EMGKPFFNHGO = 10;
    static constexpr ::std::uintptr_t kRva_MHBEJENLMIG = 0xBEBDCE0u;
    static constexpr ::std::uintptr_t kRva_LMHCEHAENJN = 0xBEBDD30u;
    static constexpr ::std::uintptr_t kRva_NJALMNLMHEO = 0xBEBD0E0u;
    static constexpr ::std::uintptr_t kRva_CLEMCJNBCOJ = 0xBEBDBF0u;
    static constexpr ::std::uintptr_t kRva_MOAPBOHIGHM = 0xBEBD590u;
    static constexpr ::std::uintptr_t kRva_EEFLALJFJCP = 0xBEBDD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IODNOFHGFKC_TypeDefinitionIndex = 62127u;
#pragma pack(push, 1)
class IODNOFHGFKC : public ::LJKHPOHKIIF {
public:
    ::Il2CppArray<::RPG::GameCore::PreloadGroupType>* DIEOFFDHIFE; // 0x20
    ::CDBKODALCAO* IEGBIPMGBPA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEBDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODNOFHGFKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODNOFHGFKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xBEBCED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODNOFHGFKC_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODNOFHGFKC_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0xBEBD470u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODNOFHGFKC_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODNOFHGFKC_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FDJGGAEJJKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDJGGAEJJKE { static constexpr ::std::uintptr_t rva = 0xBEBD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDJGGAEJJKE"; using Fn = Fn_FDJGGAEJJKE; };
    ::System::Void FDJGGAEJJKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODNOFHGFKC_FDJGGAEJJKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODNOFHGFKC_FDJGGAEJJKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMGKPFFNHGO = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*);
    struct Hook_EMGKPFFNHGO { static constexpr ::std::uintptr_t rva = 0xBEBDA30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EMGKPFFNHGO"; using Fn = Fn_EMGKPFFNHGO; };
    ::System::Void EMGKPFFNHGO(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODNOFHGFKC_EMGKPFFNHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODNOFHGFKC_EMGKPFFNHGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EMGKPFFNHGO(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_MHBEJENLMIG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MHBEJENLMIG { static constexpr ::std::uintptr_t rva = 0xBEBDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHBEJENLMIG"; using Fn = Fn_MHBEJENLMIG; };
    ::System::Void MHBEJENLMIG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODNOFHGFKC_MHBEJENLMIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODNOFHGFKC_MHBEJENLMIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMHCEHAENJN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LMHCEHAENJN { static constexpr ::std::uintptr_t rva = 0xBEBDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMHCEHAENJN"; using Fn = Fn_LMHCEHAENJN; };
    ::System::Void LMHCEHAENJN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODNOFHGFKC_LMHCEHAENJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODNOFHGFKC_LMHCEHAENJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJALMNLMHEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJALMNLMHEO { static constexpr ::std::uintptr_t rva = 0xBEBD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJALMNLMHEO"; using Fn = Fn_NJALMNLMHEO; };
    ::System::Void NJALMNLMHEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODNOFHGFKC_NJALMNLMHEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODNOFHGFKC_NJALMNLMHEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLEMCJNBCOJ = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, ::PEGKGENFIJO*, ::PEGKGENFIJO*, const ::MethodInfo*);
    struct Hook_CLEMCJNBCOJ { static constexpr ::std::uintptr_t rva = 0xBEBDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEMCJNBCOJ"; using Fn = Fn_CLEMCJNBCOJ; };
    ::System::Void CLEMCJNBCOJ(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1, ::PEGKGENFIJO* a2, ::PEGKGENFIJO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODNOFHGFKC_CLEMCJNBCOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, ::PEGKGENFIJO*, ::PEGKGENFIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODNOFHGFKC_CLEMCJNBCOJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MOAPBOHIGHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOAPBOHIGHM { static constexpr ::std::uintptr_t rva = 0xBEBD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOAPBOHIGHM"; using Fn = Fn_MOAPBOHIGHM; };
    ::System::Void MOAPBOHIGHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODNOFHGFKC_MOAPBOHIGHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODNOFHGFKC_MOAPBOHIGHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEFLALJFJCP = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*);
    struct Hook_EEFLALJFJCP { static constexpr ::std::uintptr_t rva = 0xBEBDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEFLALJFJCP"; using Fn = Fn_EEFLALJFJCP; };
    ::System::Void EEFLALJFJCP(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODNOFHGFKC_EEFLALJFJCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODNOFHGFKC_EEFLALJFJCP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IODNOFHGFKC) == 0x30, "IODNOFHGFKC size mismatch");
static_assert(offsetof(IODNOFHGFKC, DIEOFFDHIFE) == 0x20, "IODNOFHGFKC.DIEOFFDHIFE offset mismatch");
static_assert(offsetof(IODNOFHGFKC, IEGBIPMGBPA) == 0x28, "IODNOFHGFKC.IEGBIPMGBPA offset mismatch");
UNITYSDK_DIAG_POP
