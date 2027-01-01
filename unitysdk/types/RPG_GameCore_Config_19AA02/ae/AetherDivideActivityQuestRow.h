#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AETHERDIVIDEACTIVITYQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F48BBB0)
#define RPG_GAMECORE_AETHERDIVIDEACTIVITYQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F48B9D0)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideActivityQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11238u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_QuestList = 0x18u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_TypeGroupID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F48BBB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F48B9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideActivityQuestRow_TypeDefinitionIndex = 11238u;
#pragma pack(push, 1)
class AetherDivideActivityQuestRow : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x18
    ::System::UInt32 ActivityModuleID; // 0x20
    ::System::UInt32 ID; // 0x24
    ::System::UInt32 TypeGroupID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F48BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEACTIVITYQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEACTIVITYQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideActivityQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F48B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideActivityQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEACTIVITYQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideActivityQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEACTIVITYQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideActivityQuestRow) == 0x30, "AetherDivideActivityQuestRow size mismatch");
static_assert(offsetof(AetherDivideActivityQuestRow, Name) == 0x10, "AetherDivideActivityQuestRow.Name offset mismatch");
static_assert(offsetof(AetherDivideActivityQuestRow, QuestList) == 0x18, "AetherDivideActivityQuestRow.QuestList offset mismatch");
static_assert(offsetof(AetherDivideActivityQuestRow, ActivityModuleID) == 0x20, "AetherDivideActivityQuestRow.ActivityModuleID offset mismatch");
static_assert(offsetof(AetherDivideActivityQuestRow, ID) == 0x24, "AetherDivideActivityQuestRow.ID offset mismatch");
static_assert(offsetof(AetherDivideActivityQuestRow, TypeGroupID) == 0x28, "AetherDivideActivityQuestRow.TypeGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
