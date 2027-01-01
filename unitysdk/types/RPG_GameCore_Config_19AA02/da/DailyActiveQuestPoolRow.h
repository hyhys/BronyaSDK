#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DAILYACTIVEQUESTPOOLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C0000)
#define RPG_GAMECORE_DAILYACTIVEQUESTPOOLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6BFEE0)

namespace RPG::GameCore {
namespace offsets {
struct DailyActiveQuestPoolRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13549u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestID = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C0000u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6BFEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DailyActiveQuestPoolRow_TypeDefinitionIndex = 13549u;
#pragma pack(push, 1)
class DailyActiveQuestPoolRow : public ::Il2CppObject {
public:
    ::System::UInt32 QuestID; // 0x10
    ::System::UInt32 Type; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAILYACTIVEQUESTPOOLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAILYACTIVEQUESTPOOLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DailyActiveQuestPoolRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6BFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DailyActiveQuestPoolRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAILYACTIVEQUESTPOOLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DailyActiveQuestPoolRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAILYACTIVEQUESTPOOLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DailyActiveQuestPoolRow) == 0x18, "DailyActiveQuestPoolRow size mismatch");
static_assert(offsetof(DailyActiveQuestPoolRow, QuestID) == 0x10, "DailyActiveQuestPoolRow.QuestID offset mismatch");
static_assert(offsetof(DailyActiveQuestPoolRow, Type) == 0x14, "DailyActiveQuestPoolRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
