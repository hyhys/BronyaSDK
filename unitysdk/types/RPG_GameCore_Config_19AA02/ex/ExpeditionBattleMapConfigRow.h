#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EXPEDITIONBATTLEMAPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F730C00)
#define RPG_GAMECORE_EXPEDITIONBATTLEMAPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F730920)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleMapConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11856u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExpeditionBGM = 0x10u;
    static constexpr ::std::size_t kField_ExpeditionBackgroundPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_MapIconPath = 0x20u;
    static constexpr ::std::size_t kField_RouteIDList = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x34u;
    static constexpr ::std::size_t kField_MapName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F730C00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F730920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleMapConfigRow_TypeDefinitionIndex = 11856u;
#pragma pack(push, 1)
class ExpeditionBattleMapConfigRow : public ::Il2CppObject {
public:
    ::System::String* ExpeditionBGM; // 0x10
    ::System::String* ExpeditionBackgroundPrefabPath; // 0x18
    ::System::String* MapIconPath; // 0x20
    ::Il2CppArray<::System::UInt32>* RouteIDList; // 0x28
    ::System::UInt32 ID; // 0x30
    ::System::UInt32 ActivityModuleID; // 0x34
    ::RPG::Client::TextID MapName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F730C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEMAPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEMAPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleMapConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F730920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleMapConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEMAPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleMapConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEMAPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleMapConfigRow) == 0x48, "ExpeditionBattleMapConfigRow size mismatch");
static_assert(offsetof(ExpeditionBattleMapConfigRow, ExpeditionBGM) == 0x10, "ExpeditionBattleMapConfigRow.ExpeditionBGM offset mismatch");
static_assert(offsetof(ExpeditionBattleMapConfigRow, ExpeditionBackgroundPrefabPath) == 0x18, "ExpeditionBattleMapConfigRow.ExpeditionBackgroundPrefabPath offset mismatch");
static_assert(offsetof(ExpeditionBattleMapConfigRow, MapIconPath) == 0x20, "ExpeditionBattleMapConfigRow.MapIconPath offset mismatch");
static_assert(offsetof(ExpeditionBattleMapConfigRow, RouteIDList) == 0x28, "ExpeditionBattleMapConfigRow.RouteIDList offset mismatch");
static_assert(offsetof(ExpeditionBattleMapConfigRow, ID) == 0x30, "ExpeditionBattleMapConfigRow.ID offset mismatch");
static_assert(offsetof(ExpeditionBattleMapConfigRow, ActivityModuleID) == 0x34, "ExpeditionBattleMapConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ExpeditionBattleMapConfigRow, MapName) == 0x38, "ExpeditionBattleMapConfigRow.MapName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
