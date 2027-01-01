#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NNBFOHOLBLK_CTOR_OFFSET UNITYSDK_OFFSET(0xCD3AEC0)
#define NNBFOHOLBLK_FMPFILLKOEB_OFFSET UNITYSDK_OFFSET(0xCD3AE20)
#define NNBFOHOLBLK_PADBHFMDLJM_OFFSET UNITYSDK_OFFSET(0xCD3B020)
#define NNBFOHOLBLK_GMHIGMNFMJN_OFFSET UNITYSDK_OFFSET(0xCD3B140)
#define NNBFOHOLBLK_NJBCCLHGFAO_OFFSET UNITYSDK_OFFSET(0xCD3B180)
#define NNBFOHOLBLK_NJBCCLHGFAO_OFFSET_2 UNITYSDK_OFFSET(0xCD3B690)
#define NNBFOHOLBLK_AAOPALBOCFP_OFFSET UNITYSDK_OFFSET(0xCD3B800)
#define NNBFOHOLBLK_OLBDJFNEAIG_OFFSET UNITYSDK_OFFSET(0xCD3B620)
#define NNBFOHOLBLK_NKFCADIMBMO_OFFSET UNITYSDK_OFFSET(0xCD3B910)
#define NNBFOHOLBLK_PJHKGEOENAE_OFFSET UNITYSDK_OFFSET(0xCD3BB00)
#define NNBFOHOLBLK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCD3BC70)
#define NNBFOHOLBLK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCD3BD30)
#define NNBFOHOLBLK_LFGMGMGLOJB_OFFSET UNITYSDK_OFFSET(0xCD3BDF0)
#define NNBFOHOLBLK_JNDBBMINPAP_OFFSET UNITYSDK_OFFSET(0xCD3BF10)

namespace offsets {
struct NNBFOHOLBLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77226u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCEAGLICLON = 0x10u;
    static constexpr ::std::size_t kField_LKNEOEMBBJK = 0x18u;
    static constexpr ::std::size_t kField_NFPCBMCGFDD = 0x20u;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x28u;
    static constexpr ::std::size_t kField_MDPOCEDAMML = 0x30u;
    static constexpr ::std::size_t kField_NELGDHJKAJJ = 0x38u;
    static constexpr ::std::size_t kField_GNHFIKJONPP = 0x40u;
    static constexpr ::std::size_t kField_MJEBPDLIIBA = 0x48u;
    static constexpr ::std::size_t kField_PCKJOPIOIEJ = 0x50u;
    static constexpr ::std::size_t kField_IJFJJHMMNMA = 0x5Cu;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD3AEC0u;
    static constexpr ::std::uintptr_t kRva_FMPFILLKOEB = 0xCD3AE20u;
    static constexpr ::std::uintptr_t kRva_PADBHFMDLJM = 0xCD3B020u;
    static constexpr ::std::uintptr_t kRva_GMHIGMNFMJN = 0xCD3B140u;
    static constexpr ::std::uintptr_t kRva_NJBCCLHGFAO = 0xCD3B180u;
    static constexpr ::std::uintptr_t kRva_NJBCCLHGFAO_2 = 0xCD3B690u;
    static constexpr ::std::uintptr_t kRva_AAOPALBOCFP = 0xCD3B800u;
    static constexpr ::std::uintptr_t kRva_OLBDJFNEAIG = 0xCD3B620u;
    static constexpr ::std::uintptr_t kRva_NKFCADIMBMO = 0xCD3B910u;
    static constexpr ::std::uintptr_t kRva_PJHKGEOENAE = 0xCD3BB00u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCD3BC70u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCD3BD30u;
    static constexpr ::std::uintptr_t kRva_LFGMGMGLOJB = 0xCD3BDF0u;
    static constexpr ::std::uintptr_t kRva_JNDBBMINPAP = 0xCD3BF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNBFOHOLBLK_TypeDefinitionIndex = 77226u;
#pragma pack(push, 1)
class NNBFOHOLBLK : public ::Il2CppObject {
public:
    using ColliderLoadingListenerHandlerDebuger = ::NNBFOHOLBLK__ColliderLoadingListenerHandlerDebuger;
    ::System::Action* FCEAGLICLON; // 0x10
    ::System::Action* LKNEOEMBBJK; // 0x18
    ::LJFHKAJPFNE* NFPCBMCGFDD; // 0x20
    ::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x28
    ::Il2CppDictionary<::RPG::Client::OpenWorld::StreamingItemData*, ::System::Int32>* MDPOCEDAMML; // 0x30
    ::RPG::GameCore::TransformComponent* NELGDHJKAJJ; // 0x38
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* GNHFIKJONPP; // 0x40
    ::System::Action* MJEBPDLIIBA; // 0x48
    ::UnityEngine::Vector3 PCKJOPIOIEJ; // 0x50
    ::UnityEngine::Vector3 IJFJJHMMNMA; // 0x5C
    ::System::Int32 GMDBHJKEAEI; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJFHKAJPFNE*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD3AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJFHKAJPFNE* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMPFILLKOEB = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_FMPFILLKOEB { static constexpr ::std::uintptr_t rva = 0xCD3AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPFILLKOEB"; using Fn = Fn_FMPFILLKOEB; };
    ::UnityEngine::Vector3 FMPFILLKOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_FMPFILLKOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_FMPFILLKOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PADBHFMDLJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PADBHFMDLJM { static constexpr ::std::uintptr_t rva = 0xCD3B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PADBHFMDLJM"; using Fn = Fn_PADBHFMDLJM; };
    ::System::Void PADBHFMDLJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_PADBHFMDLJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_PADBHFMDLJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMHIGMNFMJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMHIGMNFMJN { static constexpr ::std::uintptr_t rva = 0xCD3B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMHIGMNFMJN"; using Fn = Fn_GMHIGMNFMJN; };
    ::System::Void GMHIGMNFMJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_GMHIGMNFMJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_GMHIGMNFMJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJBCCLHGFAO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NJBCCLHGFAO { static constexpr ::std::uintptr_t rva = 0xCD3B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBCCLHGFAO"; using Fn = Fn_NJBCCLHGFAO; };
    ::System::Void NJBCCLHGFAO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_NJBCCLHGFAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_NJBCCLHGFAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJBCCLHGFAO_2 = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_NJBCCLHGFAO_2 { static constexpr ::std::uintptr_t rva = 0xCD3B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBCCLHGFAO"; using Fn = Fn_NJBCCLHGFAO_2; };
    ::System::Void NJBCCLHGFAO_2(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_NJBCCLHGFAO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_NJBCCLHGFAO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAOPALBOCFP = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_AAOPALBOCFP { static constexpr ::std::uintptr_t rva = 0xCD3B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAOPALBOCFP"; using Fn = Fn_AAOPALBOCFP; };
    ::System::Void AAOPALBOCFP(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_AAOPALBOCFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_AAOPALBOCFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLBDJFNEAIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OLBDJFNEAIG { static constexpr ::std::uintptr_t rva = 0xCD3B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLBDJFNEAIG"; using Fn = Fn_OLBDJFNEAIG; };
    ::System::Boolean OLBDJFNEAIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_OLBDJFNEAIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_OLBDJFNEAIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKFCADIMBMO = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_NKFCADIMBMO { static constexpr ::std::uintptr_t rva = 0xCD3B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKFCADIMBMO"; using Fn = Fn_NKFCADIMBMO; };
    ::System::Void NKFCADIMBMO(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_NKFCADIMBMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_NKFCADIMBMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJHKGEOENAE = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_PJHKGEOENAE { static constexpr ::std::uintptr_t rva = 0xCD3BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJHKGEOENAE"; using Fn = Fn_PJHKGEOENAE; };
    ::System::Void PJHKGEOENAE(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_PJHKGEOENAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_PJHKGEOENAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCD3BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCD3BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFGMGMGLOJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFGMGMGLOJB { static constexpr ::std::uintptr_t rva = 0xCD3BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGMGMGLOJB"; using Fn = Fn_LFGMGMGLOJB; };
    ::System::Void LFGMGMGLOJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_LFGMGMGLOJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_LFGMGMGLOJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNDBBMINPAP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JNDBBMINPAP { static constexpr ::std::uintptr_t rva = 0xCD3BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNDBBMINPAP"; using Fn = Fn_JNDBBMINPAP; };
    ::System::Boolean JNDBBMINPAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_JNDBBMINPAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_JNDBBMINPAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNBFOHOLBLK) == 0x70, "NNBFOHOLBLK size mismatch");
static_assert(offsetof(NNBFOHOLBLK, FCEAGLICLON) == 0x10, "NNBFOHOLBLK.FCEAGLICLON offset mismatch");
static_assert(offsetof(NNBFOHOLBLK, LKNEOEMBBJK) == 0x18, "NNBFOHOLBLK.LKNEOEMBBJK offset mismatch");
static_assert(offsetof(NNBFOHOLBLK, NFPCBMCGFDD) == 0x20, "NNBFOHOLBLK.NFPCBMCGFDD offset mismatch");
static_assert(offsetof(NNBFOHOLBLK, OFHDAHHPNPJ) == 0x28, "NNBFOHOLBLK.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(NNBFOHOLBLK, MDPOCEDAMML) == 0x30, "NNBFOHOLBLK.MDPOCEDAMML offset mismatch");
static_assert(offsetof(NNBFOHOLBLK, NELGDHJKAJJ) == 0x38, "NNBFOHOLBLK.NELGDHJKAJJ offset mismatch");
static_assert(offsetof(NNBFOHOLBLK, GNHFIKJONPP) == 0x40, "NNBFOHOLBLK.GNHFIKJONPP offset mismatch");
static_assert(offsetof(NNBFOHOLBLK, MJEBPDLIIBA) == 0x48, "NNBFOHOLBLK.MJEBPDLIIBA offset mismatch");
static_assert(offsetof(NNBFOHOLBLK, PCKJOPIOIEJ) == 0x50, "NNBFOHOLBLK.PCKJOPIOIEJ offset mismatch");
static_assert(offsetof(NNBFOHOLBLK, IJFJJHMMNMA) == 0x5C, "NNBFOHOLBLK.IJFJJHMMNMA offset mismatch");
static_assert(offsetof(NNBFOHOLBLK, GMDBHJKEAEI) == 0x68, "NNBFOHOLBLK.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
