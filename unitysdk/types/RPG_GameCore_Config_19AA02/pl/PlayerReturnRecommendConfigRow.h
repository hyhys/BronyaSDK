#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlayerReturnRecommendType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLAYERRETURNRECOMMENDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FEC80)
#define RPG_GAMECORE_PLAYERRETURNRECOMMENDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FE940)

namespace RPG::GameCore {
namespace offsets {
struct PlayerReturnRecommendConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15044u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_Condition = 0x18u;
    static constexpr ::std::size_t kField_Title = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::size_t kField_GotoID = 0x34u;
    static constexpr ::std::size_t kField_GachaID = 0x38u;
    static constexpr ::std::size_t kField_PanelID = 0x3Cu;
    static constexpr ::std::size_t kField_Weight = 0x40u;
    static constexpr ::std::size_t kField_RecommendID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FEC80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9FE940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnRecommendConfigRow_TypeDefinitionIndex = 15044u;
#pragma pack(push, 1)
class PlayerReturnRecommendConfigRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* Condition; // 0x18
    ::RPG::Client::TextID Title; // 0x20
    ::RPG::GameCore::PlayerReturnRecommendType Type; // 0x30
    ::System::UInt32 GotoID; // 0x34
    ::System::UInt32 GachaID; // 0x38
    ::System::UInt32 PanelID; // 0x3C
    ::System::UInt32 Weight; // 0x40
    ::System::UInt32 RecommendID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNRECOMMENDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNRECOMMENDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnRecommendConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9FE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerReturnRecommendConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNRECOMMENDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnRecommendConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNRECOMMENDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnRecommendConfigRow) == 0x48, "PlayerReturnRecommendConfigRow size mismatch");
static_assert(offsetof(PlayerReturnRecommendConfigRow, ImagePath) == 0x10, "PlayerReturnRecommendConfigRow.ImagePath offset mismatch");
static_assert(offsetof(PlayerReturnRecommendConfigRow, Condition) == 0x18, "PlayerReturnRecommendConfigRow.Condition offset mismatch");
static_assert(offsetof(PlayerReturnRecommendConfigRow, Title) == 0x20, "PlayerReturnRecommendConfigRow.Title offset mismatch");
static_assert(offsetof(PlayerReturnRecommendConfigRow, Type) == 0x30, "PlayerReturnRecommendConfigRow.Type offset mismatch");
static_assert(offsetof(PlayerReturnRecommendConfigRow, GotoID) == 0x34, "PlayerReturnRecommendConfigRow.GotoID offset mismatch");
static_assert(offsetof(PlayerReturnRecommendConfigRow, GachaID) == 0x38, "PlayerReturnRecommendConfigRow.GachaID offset mismatch");
static_assert(offsetof(PlayerReturnRecommendConfigRow, PanelID) == 0x3C, "PlayerReturnRecommendConfigRow.PanelID offset mismatch");
static_assert(offsetof(PlayerReturnRecommendConfigRow, Weight) == 0x40, "PlayerReturnRecommendConfigRow.Weight offset mismatch");
static_assert(offsetof(PlayerReturnRecommendConfigRow, RecommendID) == 0x44, "PlayerReturnRecommendConfigRow.RecommendID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
