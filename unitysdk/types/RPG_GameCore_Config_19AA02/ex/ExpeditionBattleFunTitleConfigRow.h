#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ex/ExpeditionBattleConditionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ex/ExpeditionBattleTitelType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EXPEDITIONBATTLEFUNTITLECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F730540)
#define RPG_GAMECORE_EXPEDITIONBATTLEFUNTITLECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F730260)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleFunTitleConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11866u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FunTitleName = 0x10u;
    static constexpr ::std::size_t kField_ConditionParamType = 0x20u;
    static constexpr ::std::size_t kField_ConditionParam = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::size_t kField_FunTitleDesc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F730540u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F730260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleFunTitleConfigRow_TypeDefinitionIndex = 11866u;
#pragma pack(push, 1)
class ExpeditionBattleFunTitleConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID FunTitleName; // 0x10
    ::RPG::GameCore::ExpeditionBattleConditionType ConditionParamType; // 0x20
    ::System::UInt32 ConditionParam; // 0x24
    ::System::UInt32 ID; // 0x28
    ::RPG::GameCore::ExpeditionBattleTitelType Type; // 0x2C
    ::RPG::Client::TextID FunTitleDesc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F730540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEFUNTITLECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEFUNTITLECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleFunTitleConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F730260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleFunTitleConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEFUNTITLECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleFunTitleConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEFUNTITLECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleFunTitleConfigRow) == 0x40, "ExpeditionBattleFunTitleConfigRow size mismatch");
static_assert(offsetof(ExpeditionBattleFunTitleConfigRow, FunTitleName) == 0x10, "ExpeditionBattleFunTitleConfigRow.FunTitleName offset mismatch");
static_assert(offsetof(ExpeditionBattleFunTitleConfigRow, ConditionParamType) == 0x20, "ExpeditionBattleFunTitleConfigRow.ConditionParamType offset mismatch");
static_assert(offsetof(ExpeditionBattleFunTitleConfigRow, ConditionParam) == 0x24, "ExpeditionBattleFunTitleConfigRow.ConditionParam offset mismatch");
static_assert(offsetof(ExpeditionBattleFunTitleConfigRow, ID) == 0x28, "ExpeditionBattleFunTitleConfigRow.ID offset mismatch");
static_assert(offsetof(ExpeditionBattleFunTitleConfigRow, Type) == 0x2C, "ExpeditionBattleFunTitleConfigRow.Type offset mismatch");
static_assert(offsetof(ExpeditionBattleFunTitleConfigRow, FunTitleDesc) == 0x30, "ExpeditionBattleFunTitleConfigRow.FunTitleDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
