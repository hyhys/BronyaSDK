#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEAEONSTORYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA98FB0)
#define RPG_GAMECORE_ROGUEAEONSTORYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA98850)

namespace RPG::GameCore {
namespace offsets {
struct RogueAeonStoryConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15371u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AeonStory = 0x10u;
    static constexpr ::std::size_t kField_AeonStory_Name = 0x20u;
    static constexpr ::std::size_t kField_AeonStoryID = 0x30u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x34u;
    static constexpr ::std::size_t kField_RogueAeonID = 0x38u;
    static constexpr ::std::size_t kField_UnlockID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA98FB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA98850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAeonStoryConfigRow_TypeDefinitionIndex = 15371u;
#pragma pack(push, 1)
class RogueAeonStoryConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID AeonStory; // 0x10
    ::RPG::Client::TextID AeonStory_Name; // 0x20
    ::System::UInt32 AeonStoryID; // 0x30
    ::System::UInt32 ActivityModuleID; // 0x34
    ::System::UInt32 RogueAeonID; // 0x38
    ::System::UInt32 UnlockID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA98FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEAEONSTORYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEAEONSTORYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAeonStoryConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA98850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueAeonStoryConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEAEONSTORYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAeonStoryConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEAEONSTORYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAeonStoryConfigRow) == 0x40, "RogueAeonStoryConfigRow size mismatch");
static_assert(offsetof(RogueAeonStoryConfigRow, AeonStory) == 0x10, "RogueAeonStoryConfigRow.AeonStory offset mismatch");
static_assert(offsetof(RogueAeonStoryConfigRow, AeonStory_Name) == 0x20, "RogueAeonStoryConfigRow.AeonStory_Name offset mismatch");
static_assert(offsetof(RogueAeonStoryConfigRow, AeonStoryID) == 0x30, "RogueAeonStoryConfigRow.AeonStoryID offset mismatch");
static_assert(offsetof(RogueAeonStoryConfigRow, ActivityModuleID) == 0x34, "RogueAeonStoryConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(RogueAeonStoryConfigRow, RogueAeonID) == 0x38, "RogueAeonStoryConfigRow.RogueAeonID offset mismatch");
static_assert(offsetof(RogueAeonStoryConfigRow, UnlockID) == 0x3C, "RogueAeonStoryConfigRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
