#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ENHANCEDADVENTUREPLAYERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F715A80)
#define RPG_GAMECORE_ENHANCEDADVENTUREPLAYERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7158E0)

namespace RPG::GameCore {
namespace offsets {
struct EnhancedAdventurePlayerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13019u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerJsonPath = 0x10u;
    static constexpr ::std::size_t kField_MazeSkillIdList = 0x18u;
    static constexpr ::std::size_t kField_EnhancedID = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F715A80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7158E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnhancedAdventurePlayerRow_TypeDefinitionIndex = 13019u;
#pragma pack(push, 1)
class EnhancedAdventurePlayerRow : public ::Il2CppObject {
public:
    ::System::String* PlayerJsonPath; // 0x10
    ::Il2CppArray<::System::UInt32>* MazeSkillIdList; // 0x18
    ::System::UInt32 EnhancedID; // 0x20
    ::System::UInt32 ID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F715A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENHANCEDADVENTUREPLAYERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENHANCEDADVENTUREPLAYERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnhancedAdventurePlayerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7158E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnhancedAdventurePlayerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENHANCEDADVENTUREPLAYERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnhancedAdventurePlayerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENHANCEDADVENTUREPLAYERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnhancedAdventurePlayerRow) == 0x28, "EnhancedAdventurePlayerRow size mismatch");
static_assert(offsetof(EnhancedAdventurePlayerRow, PlayerJsonPath) == 0x10, "EnhancedAdventurePlayerRow.PlayerJsonPath offset mismatch");
static_assert(offsetof(EnhancedAdventurePlayerRow, MazeSkillIdList) == 0x18, "EnhancedAdventurePlayerRow.MazeSkillIdList offset mismatch");
static_assert(offsetof(EnhancedAdventurePlayerRow, EnhancedID) == 0x20, "EnhancedAdventurePlayerRow.EnhancedID offset mismatch");
static_assert(offsetof(EnhancedAdventurePlayerRow, ID) == 0x24, "EnhancedAdventurePlayerRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
