#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLAYERRETURNEXTRAHCOINROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FC490)
#define RPG_GAMECORE_PLAYERRETURNEXTRAHCOINROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FC210)

namespace RPG::GameCore {
namespace offsets {
struct PlayerReturnExtraHcoinRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15041u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HcoinThresholdList = 0x10u;
    static constexpr ::std::size_t kField_ExtraHcoinUIProgressRatioList = 0x18u;
    static constexpr ::std::size_t kField_ExtraHcoinNumList = 0x20u;
    static constexpr ::std::size_t kField_ExtraRewardIDList = 0x28u;
    static constexpr ::std::size_t kField_OfflineDays = 0x30u;
    static constexpr ::std::size_t kField_ConfigID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FC490u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9FC210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnExtraHcoinRow_TypeDefinitionIndex = 15041u;
#pragma pack(push, 1)
class PlayerReturnExtraHcoinRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* HcoinThresholdList; // 0x10
    ::Il2CppArray<::System::UInt32>* ExtraHcoinUIProgressRatioList; // 0x18
    ::Il2CppArray<::System::UInt32>* ExtraHcoinNumList; // 0x20
    ::Il2CppArray<::System::UInt32>* ExtraRewardIDList; // 0x28
    ::System::UInt32 OfflineDays; // 0x30
    ::System::UInt32 ConfigID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNEXTRAHCOINROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNEXTRAHCOINROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnExtraHcoinRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9FC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerReturnExtraHcoinRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNEXTRAHCOINROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnExtraHcoinRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNEXTRAHCOINROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnExtraHcoinRow) == 0x38, "PlayerReturnExtraHcoinRow size mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinRow, HcoinThresholdList) == 0x10, "PlayerReturnExtraHcoinRow.HcoinThresholdList offset mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinRow, ExtraHcoinUIProgressRatioList) == 0x18, "PlayerReturnExtraHcoinRow.ExtraHcoinUIProgressRatioList offset mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinRow, ExtraHcoinNumList) == 0x20, "PlayerReturnExtraHcoinRow.ExtraHcoinNumList offset mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinRow, ExtraRewardIDList) == 0x28, "PlayerReturnExtraHcoinRow.ExtraRewardIDList offset mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinRow, OfflineDays) == 0x30, "PlayerReturnExtraHcoinRow.OfflineDays offset mismatch");
static_assert(offsetof(PlayerReturnExtraHcoinRow, ConfigID) == 0x34, "PlayerReturnExtraHcoinRow.ConfigID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
