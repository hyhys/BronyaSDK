#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DAILYQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C1460)
#define RPG_GAMECORE_DAILYQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6C1230)

namespace RPG::GameCore {
namespace offsets {
struct DailyQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13553u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_MinLevel = 0x18u;
    static constexpr ::std::size_t kField_IsDelete = 0x1Cu;
    static constexpr ::std::size_t kField_MaxLevel = 0x20u;
    static constexpr ::std::size_t kField_DailyID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C1460u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6C1230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DailyQuestRow_TypeDefinitionIndex = 13553u;
#pragma pack(push, 1)
class DailyQuestRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::UInt32 MinLevel; // 0x18
    ::System::Boolean IsDelete; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 MaxLevel; // 0x20
    ::System::UInt32 DailyID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAILYQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAILYQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DailyQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6C1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DailyQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAILYQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DailyQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAILYQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DailyQuestRow) == 0x28, "DailyQuestRow size mismatch");
static_assert(offsetof(DailyQuestRow, QuestList) == 0x10, "DailyQuestRow.QuestList offset mismatch");
static_assert(offsetof(DailyQuestRow, MinLevel) == 0x18, "DailyQuestRow.MinLevel offset mismatch");
static_assert(offsetof(DailyQuestRow, IsDelete) == 0x1C, "DailyQuestRow.IsDelete offset mismatch");
static_assert(offsetof(DailyQuestRow, MaxLevel) == 0x20, "DailyQuestRow.MaxLevel offset mismatch");
static_assert(offsetof(DailyQuestRow, DailyID) == 0x24, "DailyQuestRow.DailyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
