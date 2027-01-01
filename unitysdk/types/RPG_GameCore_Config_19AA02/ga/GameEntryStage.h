#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GAMEENTRYSTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B13B0)
#define RPG_GAMECORE_GAMEENTRYSTAGE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7A0450)

namespace RPG::GameCore {
namespace offsets {
struct GameEntryStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17058u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageID = 0x10u;
    static constexpr ::std::size_t kField_BackGroundPath = 0x18u;
    static constexpr ::std::size_t kField_StageTypePath = 0x20u;
    static constexpr ::std::size_t kField_StageNumber = 0x28u;
    static constexpr ::std::size_t kField_CharacterIDList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B13B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7A0450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameEntryStage_TypeDefinitionIndex = 17058u;
#pragma pack(push, 1)
class GameEntryStage : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 StageID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* BackGroundPath; // 0x18
    ::System::String* StageTypePath; // 0x20
    ::System::String* StageNumber; // 0x28
    ::Il2CppArray<::System::UInt32>* CharacterIDList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTRYSTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTRYSTAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameEntryStage**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7A0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameEntryStage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTRYSTAGE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameEntryStage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTRYSTAGE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameEntryStage) == 0x38, "GameEntryStage size mismatch");
static_assert(offsetof(GameEntryStage, StageID) == 0x10, "GameEntryStage.StageID offset mismatch");
static_assert(offsetof(GameEntryStage, BackGroundPath) == 0x18, "GameEntryStage.BackGroundPath offset mismatch");
static_assert(offsetof(GameEntryStage, StageTypePath) == 0x20, "GameEntryStage.StageTypePath offset mismatch");
static_assert(offsetof(GameEntryStage, StageNumber) == 0x28, "GameEntryStage.StageNumber offset mismatch");
static_assert(offsetof(GameEntryStage, CharacterIDList) == 0x30, "GameEntryStage.CharacterIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
