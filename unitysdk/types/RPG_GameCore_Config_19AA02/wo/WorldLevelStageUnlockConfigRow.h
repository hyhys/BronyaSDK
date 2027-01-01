#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_WORLDLEVELSTAGEUNLOCKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD696C0)
#define RPG_GAMECORE_WORLDLEVELSTAGEUNLOCKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD69050)

namespace RPG::GameCore {
namespace offsets {
struct WorldLevelStageUnlockConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12999u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIEntranceBgPath = 0x10u;
    static constexpr ::std::size_t kField_RaidID = 0x18u;
    static constexpr ::std::size_t kField_UIEnviromentParam = 0x1Cu;
    static constexpr ::std::size_t kField_UIEntranceParam = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD696C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD69050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WorldLevelStageUnlockConfigRow_TypeDefinitionIndex = 12999u;
#pragma pack(push, 1)
class WorldLevelStageUnlockConfigRow : public ::Il2CppObject {
public:
    ::System::String* UIEntranceBgPath; // 0x10
    ::System::UInt32 RaidID; // 0x18
    ::System::UInt32 UIEnviromentParam; // 0x1C
    ::System::UInt32 UIEntranceParam; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD696C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WORLDLEVELSTAGEUNLOCKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WORLDLEVELSTAGEUNLOCKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WorldLevelStageUnlockConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD69050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::WorldLevelStageUnlockConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WORLDLEVELSTAGEUNLOCKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WorldLevelStageUnlockConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WORLDLEVELSTAGEUNLOCKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WorldLevelStageUnlockConfigRow) == 0x28, "WorldLevelStageUnlockConfigRow size mismatch");
static_assert(offsetof(WorldLevelStageUnlockConfigRow, UIEntranceBgPath) == 0x10, "WorldLevelStageUnlockConfigRow.UIEntranceBgPath offset mismatch");
static_assert(offsetof(WorldLevelStageUnlockConfigRow, RaidID) == 0x18, "WorldLevelStageUnlockConfigRow.RaidID offset mismatch");
static_assert(offsetof(WorldLevelStageUnlockConfigRow, UIEnviromentParam) == 0x1C, "WorldLevelStageUnlockConfigRow.UIEnviromentParam offset mismatch");
static_assert(offsetof(WorldLevelStageUnlockConfigRow, UIEntranceParam) == 0x20, "WorldLevelStageUnlockConfigRow.UIEntranceParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
