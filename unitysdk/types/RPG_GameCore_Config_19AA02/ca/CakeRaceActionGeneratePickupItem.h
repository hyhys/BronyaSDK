#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceActionBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRacePickupItemType.h"

#define RPG_GAMECORE_CAKERACEACTIONGENERATEPICKUPITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F609780)
#define RPG_GAMECORE_CAKERACEACTIONGENERATEPICKUPITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F609730)
#define RPG_GAMECORE_CAKERACEACTIONGENERATEPICKUPITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F609790)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceActionGeneratePickupItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19129u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PickupItemType = 0x10u;
    static constexpr ::std::size_t kField_Count = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F609780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F609730u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F609790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActionGeneratePickupItem_TypeDefinitionIndex = 19129u;
#pragma pack(push, 1)
class CakeRaceActionGeneratePickupItem : public ::RPG::GameCore::CakeRaceActionBase {
public:
    ::RPG::GameCore::CakeRacePickupItemType PickupItemType; // 0x10
    ::System::UInt32 Count; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F609780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONGENERATEPICKUPITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONGENERATEPICKUPITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionGeneratePickupItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F609730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionGeneratePickupItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONGENERATEPICKUPITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionGeneratePickupItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONGENERATEPICKUPITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionGeneratePickupItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F609790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionGeneratePickupItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONGENERATEPICKUPITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionGeneratePickupItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONGENERATEPICKUPITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActionGeneratePickupItem) == 0x18, "CakeRaceActionGeneratePickupItem size mismatch");
static_assert(offsetof(CakeRaceActionGeneratePickupItem, PickupItemType) == 0x10, "CakeRaceActionGeneratePickupItem.PickupItemType offset mismatch");
static_assert(offsetof(CakeRaceActionGeneratePickupItem, Count) == 0x14, "CakeRaceActionGeneratePickupItem.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
