#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLSETTLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF75B2B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLSETTLEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xF75D730)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyPassengerSkillSettleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77745u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewSkillInfo = 0x10u;
    static constexpr ::std::size_t kField_LevelUpSkillInfo = 0x18u;
    static constexpr ::std::size_t kField_IsNeedReplace = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF75B2B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF75D730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPassengerSkillSettleData_TypeDefinitionIndex = 77745u;
#pragma pack(push, 1)
class TrainPartyPassengerSkillSettleData : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* NewSkillInfo; // 0x10
    ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* LevelUpSkillInfo; // 0x18
    ::System::Boolean IsNeedReplace; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF75B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLSETTLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLSETTLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF75D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLSETTLEDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSKILLSETTLEDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPassengerSkillSettleData) == 0x28, "TrainPartyPassengerSkillSettleData size mismatch");
static_assert(offsetof(TrainPartyPassengerSkillSettleData, NewSkillInfo) == 0x10, "TrainPartyPassengerSkillSettleData.NewSkillInfo offset mismatch");
static_assert(offsetof(TrainPartyPassengerSkillSettleData, LevelUpSkillInfo) == 0x18, "TrainPartyPassengerSkillSettleData.LevelUpSkillInfo offset mismatch");
static_assert(offsetof(TrainPartyPassengerSkillSettleData, IsNeedReplace) == 0x20, "TrainPartyPassengerSkillSettleData.IsNeedReplace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
