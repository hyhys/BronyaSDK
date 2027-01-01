#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartyBuildItemDynamicBindValue.h"

#define RPG_GAMECORE_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEBF30)
#define RPG_GAMECORE_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCEC1F0)
#define RPG_GAMECORE_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCEBF40)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyBuildItemDynamicBindValue_FSV_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16856u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorSavedName = 0x10u;
    static constexpr ::std::size_t kField_FloorSavedValue = 0x18u;
    static constexpr ::std::size_t kField_Compare = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEBF30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCEC1F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCEBF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildItemDynamicBindValue_FSV_TypeDefinitionIndex = 16856u;
#pragma pack(push, 1)
class TrainPartyBuildItemDynamicBindValue_FSV : public ::RPG::GameCore::TrainPartyBuildItemDynamicBindValue {
public:
    ::System::String* FloorSavedName; // 0x10
    ::System::Int16 FloorSavedValue; // 0x18
    ::std::uint8_t _pad_0x1A[0x2];
    ::RPG::GameCore::CompareType Compare; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEBF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyBuildItemDynamicBindValue_FSV**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCEC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyBuildItemDynamicBindValue_FSV** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyBuildItemDynamicBindValue_FSV**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyBuildItemDynamicBindValue_FSV*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCEBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyBuildItemDynamicBindValue_FSV* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyBuildItemDynamicBindValue_FSV*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYBUILDITEMDYNAMICBINDVALUE_FSV_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildItemDynamicBindValue_FSV) == 0x20, "TrainPartyBuildItemDynamicBindValue_FSV size mismatch");
static_assert(offsetof(TrainPartyBuildItemDynamicBindValue_FSV, FloorSavedName) == 0x10, "TrainPartyBuildItemDynamicBindValue_FSV.FloorSavedName offset mismatch");
static_assert(offsetof(TrainPartyBuildItemDynamicBindValue_FSV, FloorSavedValue) == 0x18, "TrainPartyBuildItemDynamicBindValue_FSV.FloorSavedValue offset mismatch");
static_assert(offsetof(TrainPartyBuildItemDynamicBindValue_FSV, Compare) == 0x1C, "TrainPartyBuildItemDynamicBindValue_FSV.Compare offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
