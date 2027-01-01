#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ALLEYCONSTVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8A14B0)
#define RPG_CLIENT_ALLEYCONSTVALUE_INIT_OFFSET UNITYSDK_OFFSET(0xD8A0C80)

namespace RPG::Client {
namespace offsets {
struct AlleyConstValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64845u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StampItemIconPath = 0x10u;
    static constexpr ::std::size_t kField_FundItemIconPath = 0x18u;
    static constexpr ::std::size_t kField_AlleyPackTutorialOrderIDs = 0x20u;
    static constexpr ::std::size_t kField_RepeatUnlockMissionID = 0x28u;
    static constexpr ::std::size_t kField_RenownUnlockMission = 0x2Cu;
    static constexpr ::std::size_t kField_TutorialOrderID = 0x30u;
    static constexpr ::std::size_t kField_StampItemID = 0x34u;
    static constexpr ::std::size_t kField_AlleyOrderBasicProfitRatio = 0x38u;
    static constexpr ::std::size_t kField_TotalOrderNum = 0x3Cu;
    static constexpr ::std::size_t kField_CurrencyConfigID = 0x40u;
    static constexpr ::std::size_t kField_AlleySpecialOrderStartEventID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8A14B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD8A0C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyConstValue_TypeDefinitionIndex = 64845u;
#pragma pack(push, 1)
class AlleyConstValue : public ::Il2CppObject {
public:
    ::System::String* StampItemIconPath; // 0x10
    ::System::String* FundItemIconPath; // 0x18
    ::Il2CppObject* AlleyPackTutorialOrderIDs; // 0x20
    ::System::UInt32 RepeatUnlockMissionID; // 0x28
    ::System::UInt32 RenownUnlockMission; // 0x2C
    ::System::UInt32 TutorialOrderID; // 0x30
    ::System::UInt32 StampItemID; // 0x34
    ::System::UInt32 AlleyOrderBasicProfitRatio; // 0x38
    ::System::UInt32 TotalOrderNum; // 0x3C
    ::System::UInt32 CurrencyConfigID; // 0x40
    ::System::UInt32 AlleySpecialOrderStartEventID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8A14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYCONSTVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYCONSTVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD8A0C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYCONSTVALUE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYCONSTVALUE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyConstValue) == 0x48, "AlleyConstValue size mismatch");
static_assert(offsetof(AlleyConstValue, StampItemIconPath) == 0x10, "AlleyConstValue.StampItemIconPath offset mismatch");
static_assert(offsetof(AlleyConstValue, FundItemIconPath) == 0x18, "AlleyConstValue.FundItemIconPath offset mismatch");
static_assert(offsetof(AlleyConstValue, AlleyPackTutorialOrderIDs) == 0x20, "AlleyConstValue.AlleyPackTutorialOrderIDs offset mismatch");
static_assert(offsetof(AlleyConstValue, RepeatUnlockMissionID) == 0x28, "AlleyConstValue.RepeatUnlockMissionID offset mismatch");
static_assert(offsetof(AlleyConstValue, RenownUnlockMission) == 0x2C, "AlleyConstValue.RenownUnlockMission offset mismatch");
static_assert(offsetof(AlleyConstValue, TutorialOrderID) == 0x30, "AlleyConstValue.TutorialOrderID offset mismatch");
static_assert(offsetof(AlleyConstValue, StampItemID) == 0x34, "AlleyConstValue.StampItemID offset mismatch");
static_assert(offsetof(AlleyConstValue, AlleyOrderBasicProfitRatio) == 0x38, "AlleyConstValue.AlleyOrderBasicProfitRatio offset mismatch");
static_assert(offsetof(AlleyConstValue, TotalOrderNum) == 0x3C, "AlleyConstValue.TotalOrderNum offset mismatch");
static_assert(offsetof(AlleyConstValue, CurrencyConfigID) == 0x40, "AlleyConstValue.CurrencyConfigID offset mismatch");
static_assert(offsetof(AlleyConstValue, AlleySpecialOrderStartEventID) == 0x44, "AlleyConstValue.AlleySpecialOrderStartEventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
