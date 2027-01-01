#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MISSIONSTORYEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F94D6F0)
#define RPG_GAMECORE_MISSIONSTORYEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F94CFE0)

namespace RPG::GameCore {
namespace offsets {
struct MissionStoryEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14668u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConditionExpression = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_EventDesc = 0x20u;
    static constexpr ::std::size_t kField_EventName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F94D6F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F94CFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionStoryEventRow_TypeDefinitionIndex = 14668u;
#pragma pack(push, 1)
class MissionStoryEventRow : public ::Il2CppObject {
public:
    ::System::String* ConditionExpression; // 0x10
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID EventDesc; // 0x20
    ::RPG::Client::TextID EventName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F94D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONSTORYEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONSTORYEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionStoryEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F94CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionStoryEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONSTORYEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionStoryEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONSTORYEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionStoryEventRow) == 0x40, "MissionStoryEventRow size mismatch");
static_assert(offsetof(MissionStoryEventRow, ConditionExpression) == 0x10, "MissionStoryEventRow.ConditionExpression offset mismatch");
static_assert(offsetof(MissionStoryEventRow, ID) == 0x18, "MissionStoryEventRow.ID offset mismatch");
static_assert(offsetof(MissionStoryEventRow, EventDesc) == 0x20, "MissionStoryEventRow.EventDesc offset mismatch");
static_assert(offsetof(MissionStoryEventRow, EventName) == 0x30, "MissionStoryEventRow.EventName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
