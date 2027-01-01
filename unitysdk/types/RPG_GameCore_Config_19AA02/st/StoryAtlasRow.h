#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_STORYATLASROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC80C70)
#define RPG_GAMECORE_STORYATLASROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC809F0)

namespace RPG::GameCore {
namespace offsets {
struct StoryAtlasRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13119u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReplaceID = 0x10u;
    static constexpr ::std::size_t kField_Story = 0x18u;
    static constexpr ::std::size_t kField_Unlock = 0x28u;
    static constexpr ::std::size_t kField_SortID = 0x2Cu;
    static constexpr ::std::size_t kField_StoryID = 0x30u;
    static constexpr ::std::size_t kField_AvatarID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC80C70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC809F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryAtlasRow_TypeDefinitionIndex = 13119u;
#pragma pack(push, 1)
class StoryAtlasRow : public ::Il2CppObject {
public:
    ::System::UInt32 ReplaceID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID Story; // 0x18
    ::System::UInt32 Unlock; // 0x28
    ::System::Int32 SortID; // 0x2C
    ::System::UInt32 StoryID; // 0x30
    ::System::UInt32 AvatarID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC80C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYATLASROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYATLASROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryAtlasRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC809F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StoryAtlasRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYATLASROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryAtlasRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYATLASROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryAtlasRow) == 0x38, "StoryAtlasRow size mismatch");
static_assert(offsetof(StoryAtlasRow, ReplaceID) == 0x10, "StoryAtlasRow.ReplaceID offset mismatch");
static_assert(offsetof(StoryAtlasRow, Story) == 0x18, "StoryAtlasRow.Story offset mismatch");
static_assert(offsetof(StoryAtlasRow, Unlock) == 0x28, "StoryAtlasRow.Unlock offset mismatch");
static_assert(offsetof(StoryAtlasRow, SortID) == 0x2C, "StoryAtlasRow.SortID offset mismatch");
static_assert(offsetof(StoryAtlasRow, StoryID) == 0x30, "StoryAtlasRow.StoryID offset mismatch");
static_assert(offsetof(StoryAtlasRow, AvatarID) == 0x34, "StoryAtlasRow.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
