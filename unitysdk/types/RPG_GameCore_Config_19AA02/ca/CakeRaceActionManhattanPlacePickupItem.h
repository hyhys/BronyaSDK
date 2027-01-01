#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceActionBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRacePickupItemType.h"

#define RPG_GAMECORE_CAKERACEACTIONMANHATTANPLACEPICKUPITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F609AF0)
#define RPG_GAMECORE_CAKERACEACTIONMANHATTANPLACEPICKUPITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F609AA0)
#define RPG_GAMECORE_CAKERACEACTIONMANHATTANPLACEPICKUPITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F609B00)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceActionManhattanPlacePickupItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19128u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PickupItemType = 0x10u;
    static constexpr ::std::size_t kField_Distance = 0x14u;
    static constexpr ::std::size_t kField_MaxItemNum = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F609AF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F609AA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F609B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActionManhattanPlacePickupItem_TypeDefinitionIndex = 19128u;
#pragma pack(push, 1)
class CakeRaceActionManhattanPlacePickupItem : public ::RPG::GameCore::CakeRaceActionBase {
public:
    ::RPG::GameCore::CakeRacePickupItemType PickupItemType; // 0x10
    ::System::UInt32 Distance; // 0x14
    ::System::UInt32 MaxItemNum; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F609AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONMANHATTANPLACEPICKUPITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONMANHATTANPLACEPICKUPITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionManhattanPlacePickupItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F609AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionManhattanPlacePickupItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONMANHATTANPLACEPICKUPITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionManhattanPlacePickupItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONMANHATTANPLACEPICKUPITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionManhattanPlacePickupItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F609B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionManhattanPlacePickupItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONMANHATTANPLACEPICKUPITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionManhattanPlacePickupItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONMANHATTANPLACEPICKUPITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActionManhattanPlacePickupItem) == 0x20, "CakeRaceActionManhattanPlacePickupItem size mismatch");
static_assert(offsetof(CakeRaceActionManhattanPlacePickupItem, PickupItemType) == 0x10, "CakeRaceActionManhattanPlacePickupItem.PickupItemType offset mismatch");
static_assert(offsetof(CakeRaceActionManhattanPlacePickupItem, Distance) == 0x14, "CakeRaceActionManhattanPlacePickupItem.Distance offset mismatch");
static_assert(offsetof(CakeRaceActionManhattanPlacePickupItem, MaxItemNum) == 0x18, "CakeRaceActionManhattanPlacePickupItem.MaxItemNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
