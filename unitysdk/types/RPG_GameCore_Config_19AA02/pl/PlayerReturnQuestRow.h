#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLAYERRETURNQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FE930)
#define RPG_GAMECORE_PLAYERRETURNQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FE1D0)

namespace RPG::GameCore {
namespace offsets {
struct PlayerReturnQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15048u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LinearQuestID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FE930u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9FE1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnQuestRow_TypeDefinitionIndex = 15048u;
#pragma pack(push, 1)
class PlayerReturnQuestRow : public ::Il2CppObject {
public:
    ::System::UInt32 LinearQuestID; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::UInt32 GroupID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9FE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerReturnQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnQuestRow) == 0x20, "PlayerReturnQuestRow size mismatch");
static_assert(offsetof(PlayerReturnQuestRow, LinearQuestID) == 0x10, "PlayerReturnQuestRow.LinearQuestID offset mismatch");
static_assert(offsetof(PlayerReturnQuestRow, ID) == 0x14, "PlayerReturnQuestRow.ID offset mismatch");
static_assert(offsetof(PlayerReturnQuestRow, GroupID) == 0x18, "PlayerReturnQuestRow.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
