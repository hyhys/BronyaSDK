#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RANDOMEVENTCHOICEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5BF80)
#define RPG_GAMECORE_RANDOMEVENTCHOICEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA5BCA0)

namespace RPG::GameCore {
namespace offsets {
struct RandomEventChoiceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14771u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChoiceID = 0x10u;
    static constexpr ::std::size_t kField_EventRewardBuff = 0x14u;
    static constexpr ::std::size_t kField_Option = 0x18u;
    static constexpr ::std::size_t kField_EventRewardFund = 0x28u;
    static constexpr ::std::size_t kField_EventBuffDay = 0x2Cu;
    static constexpr ::std::size_t kField_IsCancel = 0x30u;
    static constexpr ::std::size_t kField_EventCostOption = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5BF80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA5BCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomEventChoiceRow_TypeDefinitionIndex = 14771u;
#pragma pack(push, 1)
class RandomEventChoiceRow : public ::Il2CppObject {
public:
    ::System::UInt32 ChoiceID; // 0x10
    ::System::UInt32 EventRewardBuff; // 0x14
    ::RPG::Client::TextID Option; // 0x18
    ::System::UInt32 EventRewardFund; // 0x28
    ::System::UInt32 EventBuffDay; // 0x2C
    ::System::Boolean IsCancel; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 EventCostOption; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMEVENTCHOICEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMEVENTCHOICEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomEventChoiceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA5BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RandomEventChoiceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMEVENTCHOICEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomEventChoiceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMEVENTCHOICEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomEventChoiceRow) == 0x38, "RandomEventChoiceRow size mismatch");
static_assert(offsetof(RandomEventChoiceRow, ChoiceID) == 0x10, "RandomEventChoiceRow.ChoiceID offset mismatch");
static_assert(offsetof(RandomEventChoiceRow, EventRewardBuff) == 0x14, "RandomEventChoiceRow.EventRewardBuff offset mismatch");
static_assert(offsetof(RandomEventChoiceRow, Option) == 0x18, "RandomEventChoiceRow.Option offset mismatch");
static_assert(offsetof(RandomEventChoiceRow, EventRewardFund) == 0x28, "RandomEventChoiceRow.EventRewardFund offset mismatch");
static_assert(offsetof(RandomEventChoiceRow, EventBuffDay) == 0x2C, "RandomEventChoiceRow.EventBuffDay offset mismatch");
static_assert(offsetof(RandomEventChoiceRow, IsCancel) == 0x30, "RandomEventChoiceRow.IsCancel offset mismatch");
static_assert(offsetof(RandomEventChoiceRow, EventCostOption) == 0x34, "RandomEventChoiceRow.EventCostOption offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
