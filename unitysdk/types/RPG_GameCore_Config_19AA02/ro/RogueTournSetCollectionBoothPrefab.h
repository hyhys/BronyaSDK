#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ROGUETOURNSETCOLLECTIONBOOTHPREFAB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFA750)
#define RPG_GAMECORE_ROGUETOURNSETCOLLECTIONBOOTHPREFAB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAFA720)
#define RPG_GAMECORE_ROGUETOURNSETCOLLECTIONBOOTHPREFAB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FAFA760)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournSetCollectionBoothPrefab_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23164u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoothID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFA750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAFA720u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FAFA760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournSetCollectionBoothPrefab_TypeDefinitionIndex = 23164u;
#pragma pack(push, 1)
class RogueTournSetCollectionBoothPrefab : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* BoothID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNSETCOLLECTIONBOOTHPREFAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNSETCOLLECTIONBOOTHPREFAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournSetCollectionBoothPrefab**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAFA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournSetCollectionBoothPrefab** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNSETCOLLECTIONBOOTHPREFAB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournSetCollectionBoothPrefab**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNSETCOLLECTIONBOOTHPREFAB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournSetCollectionBoothPrefab*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FAFA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournSetCollectionBoothPrefab* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNSETCOLLECTIONBOOTHPREFAB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournSetCollectionBoothPrefab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNSETCOLLECTIONBOOTHPREFAB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournSetCollectionBoothPrefab) == 0x20, "RogueTournSetCollectionBoothPrefab size mismatch");
static_assert(offsetof(RogueTournSetCollectionBoothPrefab, BoothID) == 0x18, "RogueTournSetCollectionBoothPrefab.BoothID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
