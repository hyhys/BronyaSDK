#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_HEARTDIALDIALOGUEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F844D60)
#define RPG_GAMECORE_HEARTDIALDIALOGUEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F844BC0)

namespace RPG::GameCore {
namespace offsets {
struct HeartDialDialogueRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14241u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControlTalkList = 0x10u;
    static constexpr ::std::size_t kField_SubMissionID = 0x18u;
    static constexpr ::std::size_t kField_RewardID = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F844D60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F844BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeartDialDialogueRow_TypeDefinitionIndex = 14241u;
#pragma pack(push, 1)
class HeartDialDialogueRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ControlTalkList; // 0x10
    ::System::UInt32 SubMissionID; // 0x18
    ::System::UInt32 RewardID; // 0x1C
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F844D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALDIALOGUEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALDIALOGUEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialDialogueRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F844BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeartDialDialogueRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALDIALOGUEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialDialogueRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALDIALOGUEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeartDialDialogueRow) == 0x28, "HeartDialDialogueRow size mismatch");
static_assert(offsetof(HeartDialDialogueRow, ControlTalkList) == 0x10, "HeartDialDialogueRow.ControlTalkList offset mismatch");
static_assert(offsetof(HeartDialDialogueRow, SubMissionID) == 0x18, "HeartDialDialogueRow.SubMissionID offset mismatch");
static_assert(offsetof(HeartDialDialogueRow, RewardID) == 0x1C, "HeartDialDialogueRow.RewardID offset mismatch");
static_assert(offsetof(HeartDialDialogueRow, ID) == 0x20, "HeartDialDialogueRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
