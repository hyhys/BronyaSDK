#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceActionBase.h"

#define RPG_GAMECORE_CAKERACEACTIONCHANGEVALIDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F608B10)
#define RPG_GAMECORE_CAKERACEACTIONCHANGEVALIDITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F608AE0)
#define RPG_GAMECORE_CAKERACEACTIONCHANGEVALIDITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F608B20)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceActionChangeValidItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19136u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InvalidItemId = 0x10u;
    static constexpr ::std::size_t kField_ValidItemId = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F608B10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F608AE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F608B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActionChangeValidItem_TypeDefinitionIndex = 19136u;
#pragma pack(push, 1)
class CakeRaceActionChangeValidItem : public ::RPG::GameCore::CakeRaceActionBase {
public:
    ::System::UInt32 InvalidItemId; // 0x10
    ::System::UInt32 ValidItemId; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F608B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONCHANGEVALIDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONCHANGEVALIDITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionChangeValidItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F608AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionChangeValidItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONCHANGEVALIDITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionChangeValidItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONCHANGEVALIDITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionChangeValidItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F608B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionChangeValidItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONCHANGEVALIDITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionChangeValidItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONCHANGEVALIDITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActionChangeValidItem) == 0x18, "CakeRaceActionChangeValidItem size mismatch");
static_assert(offsetof(CakeRaceActionChangeValidItem, InvalidItemId) == 0x10, "CakeRaceActionChangeValidItem.InvalidItemId offset mismatch");
static_assert(offsetof(CakeRaceActionChangeValidItem, ValidItemId) == 0x14, "CakeRaceActionChangeValidItem.ValidItemId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
