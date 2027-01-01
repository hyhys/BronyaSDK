#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STORYPROPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC83370)
#define RPG_GAMECORE_STORYPROPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC83150)

namespace RPG::GameCore {
namespace offsets {
struct StoryPropRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15710u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryCharacterID = 0x10u;
    static constexpr ::std::size_t kField_ConfigEntityPath = 0x18u;
    static constexpr ::std::size_t kField_StoryCharacterModelPath = 0x20u;
    static constexpr ::std::size_t kField_JsonPath = 0x28u;
    static constexpr ::std::size_t kField_StoryCharacterUniqueName = 0x30u;
    static constexpr ::std::size_t kField_PropID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC83370u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC83150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryPropRow_TypeDefinitionIndex = 15710u;
#pragma pack(push, 1)
class StoryPropRow : public ::Il2CppObject {
public:
    ::System::String* StoryCharacterID; // 0x10
    ::System::String* ConfigEntityPath; // 0x18
    ::System::String* StoryCharacterModelPath; // 0x20
    ::System::String* JsonPath; // 0x28
    ::System::String* StoryCharacterUniqueName; // 0x30
    ::System::UInt32 PropID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC83370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYPROPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYPROPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryPropRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC83150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StoryPropRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYPROPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryPropRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYPROPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryPropRow) == 0x40, "StoryPropRow size mismatch");
static_assert(offsetof(StoryPropRow, StoryCharacterID) == 0x10, "StoryPropRow.StoryCharacterID offset mismatch");
static_assert(offsetof(StoryPropRow, ConfigEntityPath) == 0x18, "StoryPropRow.ConfigEntityPath offset mismatch");
static_assert(offsetof(StoryPropRow, StoryCharacterModelPath) == 0x20, "StoryPropRow.StoryCharacterModelPath offset mismatch");
static_assert(offsetof(StoryPropRow, JsonPath) == 0x28, "StoryPropRow.JsonPath offset mismatch");
static_assert(offsetof(StoryPropRow, StoryCharacterUniqueName) == 0x30, "StoryPropRow.StoryCharacterUniqueName offset mismatch");
static_assert(offsetof(StoryPropRow, PropID) == 0x38, "StoryPropRow.PropID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
