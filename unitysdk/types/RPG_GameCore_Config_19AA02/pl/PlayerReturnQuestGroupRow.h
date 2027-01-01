#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLAYERRETURNQUESTGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FE920)
#define RPG_GAMECORE_PLAYERRETURNQUESTGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FE800)

namespace RPG::GameCore {
namespace offsets {
struct PlayerReturnQuestGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15050u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockTime = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FE920u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9FE800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnQuestGroupRow_TypeDefinitionIndex = 15050u;
#pragma pack(push, 1)
class PlayerReturnQuestGroupRow : public ::Il2CppObject {
public:
    ::System::UInt32 UnlockTime; // 0x10
    ::System::UInt32 GroupID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNQUESTGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNQUESTGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnQuestGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9FE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerReturnQuestGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNQUESTGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnQuestGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNQUESTGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnQuestGroupRow) == 0x18, "PlayerReturnQuestGroupRow size mismatch");
static_assert(offsetof(PlayerReturnQuestGroupRow, UnlockTime) == 0x10, "PlayerReturnQuestGroupRow.UnlockTime offset mismatch");
static_assert(offsetof(PlayerReturnQuestGroupRow, GroupID) == 0x14, "PlayerReturnQuestGroupRow.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
