#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCSubType.h"

#define RPG_GAMECORE_STORYCHARACTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC81B20)
#define RPG_GAMECORE_STORYCHARACTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC81110)

namespace RPG::GameCore {
namespace offsets {
struct StoryCharacterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15709u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryCharacterID = 0x10u;
    static constexpr ::std::size_t kField_ConfigEntityPath = 0x18u;
    static constexpr ::std::size_t kField_JsonPath = 0x20u;
    static constexpr ::std::size_t kField_CharacterID = 0x28u;
    static constexpr ::std::size_t kField_SubType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC81B20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC81110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryCharacterRow_TypeDefinitionIndex = 15709u;
#pragma pack(push, 1)
class StoryCharacterRow : public ::Il2CppObject {
public:
    ::System::String* StoryCharacterID; // 0x10
    ::System::String* ConfigEntityPath; // 0x18
    ::System::String* JsonPath; // 0x20
    ::System::UInt32 CharacterID; // 0x28
    ::RPG::GameCore::NPCSubType SubType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC81B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYCHARACTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYCHARACTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryCharacterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC81110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StoryCharacterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYCHARACTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryCharacterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYCHARACTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryCharacterRow) == 0x30, "StoryCharacterRow size mismatch");
static_assert(offsetof(StoryCharacterRow, StoryCharacterID) == 0x10, "StoryCharacterRow.StoryCharacterID offset mismatch");
static_assert(offsetof(StoryCharacterRow, ConfigEntityPath) == 0x18, "StoryCharacterRow.ConfigEntityPath offset mismatch");
static_assert(offsetof(StoryCharacterRow, JsonPath) == 0x20, "StoryCharacterRow.JsonPath offset mismatch");
static_assert(offsetof(StoryCharacterRow, CharacterID) == 0x28, "StoryCharacterRow.CharacterID offset mismatch");
static_assert(offsetof(StoryCharacterRow, SubType) == 0x2C, "StoryCharacterRow.SubType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
