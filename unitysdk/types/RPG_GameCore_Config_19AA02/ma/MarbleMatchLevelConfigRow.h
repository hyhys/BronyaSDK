#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MARBLEMATCHLEVELCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F906800)
#define RPG_GAMECORE_MARBLEMATCHLEVELCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9065C0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleMatchLevelConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12283u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JsonConfigPath = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_TotalScore = 0x1Cu;
    static constexpr ::std::size_t kField_TutorialGroupID = 0x20u;
    static constexpr ::std::size_t kField_LevelDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F906800u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9065C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleMatchLevelConfigRow_TypeDefinitionIndex = 12283u;
#pragma pack(push, 1)
class MarbleMatchLevelConfigRow : public ::Il2CppObject {
public:
    ::System::String* JsonConfigPath; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 TotalScore; // 0x1C
    ::System::UInt32 TutorialGroupID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID LevelDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F906800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMATCHLEVELCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMATCHLEVELCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMatchLevelConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9065C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleMatchLevelConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMATCHLEVELCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMatchLevelConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMATCHLEVELCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleMatchLevelConfigRow) == 0x38, "MarbleMatchLevelConfigRow size mismatch");
static_assert(offsetof(MarbleMatchLevelConfigRow, JsonConfigPath) == 0x10, "MarbleMatchLevelConfigRow.JsonConfigPath offset mismatch");
static_assert(offsetof(MarbleMatchLevelConfigRow, ID) == 0x18, "MarbleMatchLevelConfigRow.ID offset mismatch");
static_assert(offsetof(MarbleMatchLevelConfigRow, TotalScore) == 0x1C, "MarbleMatchLevelConfigRow.TotalScore offset mismatch");
static_assert(offsetof(MarbleMatchLevelConfigRow, TutorialGroupID) == 0x20, "MarbleMatchLevelConfigRow.TutorialGroupID offset mismatch");
static_assert(offsetof(MarbleMatchLevelConfigRow, LevelDesc) == 0x28, "MarbleMatchLevelConfigRow.LevelDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
