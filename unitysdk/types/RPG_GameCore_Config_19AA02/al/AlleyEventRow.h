#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EventTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ALLEYEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F49E730)
#define RPG_GAMECORE_ALLEYEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F49DB50)

namespace RPG::GameCore {
namespace offsets {
struct AlleyEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13038u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockConditions = 0x10u;
    static constexpr ::std::size_t kField_StartMissionIDList = 0x18u;
    static constexpr ::std::size_t kField_EventPic = 0x20u;
    static constexpr ::std::size_t kField_EventIcon = 0x28u;
    static constexpr ::std::size_t kField_EventShopTitle = 0x30u;
    static constexpr ::std::size_t kField_MappingInfoID = 0x40u;
    static constexpr ::std::size_t kField_EventType = 0x44u;
    static constexpr ::std::size_t kField_EventShopOrder = 0x48u;
    static constexpr ::std::size_t kField_EventShopFinish = 0x58u;
    static constexpr ::std::size_t kField_EventNewOrderTips = 0x68u;
    static constexpr ::std::size_t kField_EventTitle = 0x78u;
    static constexpr ::std::size_t kField_EventPriority = 0x88u;
    static constexpr ::std::size_t kField_MapEntranceID = 0x8Cu;
    static constexpr ::std::size_t kField_RewardID = 0x90u;
    static constexpr ::std::size_t kField_EventID = 0x94u;
    static constexpr ::std::size_t kField_EventShopContent = 0x98u;
    static constexpr ::std::size_t kField_EventFinishTitle = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F49E730u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F49DB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyEventRow_TypeDefinitionIndex = 13038u;
#pragma pack(push, 1)
class AlleyEventRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::ILGDPAKJKGE*>* UnlockConditions; // 0x10
    ::Il2CppArray<::System::UInt32>* StartMissionIDList; // 0x18
    ::System::String* EventPic; // 0x20
    ::System::String* EventIcon; // 0x28
    ::RPG::Client::TextID EventShopTitle; // 0x30
    ::System::UInt32 MappingInfoID; // 0x40
    ::RPG::GameCore::EventTypeEnum EventType; // 0x44
    ::RPG::Client::TextID EventShopOrder; // 0x48
    ::RPG::Client::TextID EventShopFinish; // 0x58
    ::RPG::Client::TextID EventNewOrderTips; // 0x68
    ::RPG::Client::TextID EventTitle; // 0x78
    ::System::UInt32 EventPriority; // 0x88
    ::System::UInt32 MapEntranceID; // 0x8C
    ::System::UInt32 RewardID; // 0x90
    ::System::UInt32 EventID; // 0x94
    ::RPG::Client::TextID EventShopContent; // 0x98
    ::RPG::Client::TextID EventFinishTitle; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F49E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F49DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyEventRow) == 0xB8, "AlleyEventRow size mismatch");
static_assert(offsetof(AlleyEventRow, UnlockConditions) == 0x10, "AlleyEventRow.UnlockConditions offset mismatch");
static_assert(offsetof(AlleyEventRow, StartMissionIDList) == 0x18, "AlleyEventRow.StartMissionIDList offset mismatch");
static_assert(offsetof(AlleyEventRow, EventPic) == 0x20, "AlleyEventRow.EventPic offset mismatch");
static_assert(offsetof(AlleyEventRow, EventIcon) == 0x28, "AlleyEventRow.EventIcon offset mismatch");
static_assert(offsetof(AlleyEventRow, EventShopTitle) == 0x30, "AlleyEventRow.EventShopTitle offset mismatch");
static_assert(offsetof(AlleyEventRow, MappingInfoID) == 0x40, "AlleyEventRow.MappingInfoID offset mismatch");
static_assert(offsetof(AlleyEventRow, EventType) == 0x44, "AlleyEventRow.EventType offset mismatch");
static_assert(offsetof(AlleyEventRow, EventShopOrder) == 0x48, "AlleyEventRow.EventShopOrder offset mismatch");
static_assert(offsetof(AlleyEventRow, EventShopFinish) == 0x58, "AlleyEventRow.EventShopFinish offset mismatch");
static_assert(offsetof(AlleyEventRow, EventNewOrderTips) == 0x68, "AlleyEventRow.EventNewOrderTips offset mismatch");
static_assert(offsetof(AlleyEventRow, EventTitle) == 0x78, "AlleyEventRow.EventTitle offset mismatch");
static_assert(offsetof(AlleyEventRow, EventPriority) == 0x88, "AlleyEventRow.EventPriority offset mismatch");
static_assert(offsetof(AlleyEventRow, MapEntranceID) == 0x8C, "AlleyEventRow.MapEntranceID offset mismatch");
static_assert(offsetof(AlleyEventRow, RewardID) == 0x90, "AlleyEventRow.RewardID offset mismatch");
static_assert(offsetof(AlleyEventRow, EventID) == 0x94, "AlleyEventRow.EventID offset mismatch");
static_assert(offsetof(AlleyEventRow, EventShopContent) == 0x98, "AlleyEventRow.EventShopContent offset mismatch");
static_assert(offsetof(AlleyEventRow, EventFinishTitle) == 0xA8, "AlleyEventRow.EventFinishTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
