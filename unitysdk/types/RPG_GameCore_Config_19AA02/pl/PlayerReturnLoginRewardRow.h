#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLAYERRETURNLOGINREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FD950)
#define RPG_GAMECORE_PLAYERRETURNLOGINREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FD7A0)

namespace RPG::GameCore {
namespace offsets {
struct PlayerReturnLoginRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15054u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FirstWordText = 0x10u;
    static constexpr ::std::size_t kField_LoginReward = 0x18u;
    static constexpr ::std::size_t kField_OptionalGiftItem = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FD950u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9FD7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnLoginRewardRow_TypeDefinitionIndex = 15054u;
#pragma pack(push, 1)
class PlayerReturnLoginRewardRow : public ::Il2CppObject {
public:
    ::System::String* FirstWordText; // 0x10
    ::System::UInt32 LoginReward; // 0x18
    ::System::UInt32 OptionalGiftItem; // 0x1C
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FD950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNLOGINREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNLOGINREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnLoginRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9FD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerReturnLoginRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNLOGINREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnLoginRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNLOGINREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnLoginRewardRow) == 0x28, "PlayerReturnLoginRewardRow size mismatch");
static_assert(offsetof(PlayerReturnLoginRewardRow, FirstWordText) == 0x10, "PlayerReturnLoginRewardRow.FirstWordText offset mismatch");
static_assert(offsetof(PlayerReturnLoginRewardRow, LoginReward) == 0x18, "PlayerReturnLoginRewardRow.LoginReward offset mismatch");
static_assert(offsetof(PlayerReturnLoginRewardRow, OptionalGiftItem) == 0x1C, "PlayerReturnLoginRewardRow.OptionalGiftItem offset mismatch");
static_assert(offsetof(PlayerReturnLoginRewardRow, ID) == 0x20, "PlayerReturnLoginRewardRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
