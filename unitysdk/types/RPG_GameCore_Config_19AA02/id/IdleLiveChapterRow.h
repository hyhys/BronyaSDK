#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVECHAPTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8660B0)
#define RPG_GAMECORE_IDLELIVECHAPTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F865BF0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveChapterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12110u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BackgroundState = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_FSVList = 0x20u;
    static constexpr ::std::size_t kField_FinalActChatPhase = 0x28u;
    static constexpr ::std::size_t kField_FinalAct = 0x2Cu;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x40u;
    static constexpr ::std::size_t kField_ChapterIndex = 0x44u;
    static constexpr ::std::size_t kField_Number = 0x48u;
    static constexpr ::std::size_t kField_BossID = 0x58u;
    static constexpr ::std::size_t kField_IsHardMode = 0x5Cu;
    static constexpr ::std::size_t kField_ReturntoMaze = 0x5Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8660B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F865BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveChapterRow_TypeDefinitionIndex = 12110u;
#pragma pack(push, 1)
class IdleLiveChapterRow : public ::Il2CppObject {
public:
    ::System::String* BackgroundState; // 0x10
    ::System::String* IconPath; // 0x18
    ::Il2CppArray<::NMHEPKCFAFH*>* FSVList; // 0x20
    ::System::UInt32 FinalActChatPhase; // 0x28
    ::System::UInt32 FinalAct; // 0x2C
    ::RPG::Client::TextID Name; // 0x30
    ::System::UInt32 ActivityModuleID; // 0x40
    ::System::UInt32 ChapterIndex; // 0x44
    ::RPG::Client::TextID Number; // 0x48
    ::System::UInt32 BossID; // 0x58
    ::System::Boolean IsHardMode; // 0x5C
    ::System::Boolean ReturntoMaze; // 0x5D
    ::std::uint8_t _tail_pad_0x5E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8660B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVECHAPTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVECHAPTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveChapterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F865BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveChapterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVECHAPTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveChapterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVECHAPTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveChapterRow) == 0x60, "IdleLiveChapterRow size mismatch");
static_assert(offsetof(IdleLiveChapterRow, BackgroundState) == 0x10, "IdleLiveChapterRow.BackgroundState offset mismatch");
static_assert(offsetof(IdleLiveChapterRow, IconPath) == 0x18, "IdleLiveChapterRow.IconPath offset mismatch");
static_assert(offsetof(IdleLiveChapterRow, FSVList) == 0x20, "IdleLiveChapterRow.FSVList offset mismatch");
static_assert(offsetof(IdleLiveChapterRow, FinalActChatPhase) == 0x28, "IdleLiveChapterRow.FinalActChatPhase offset mismatch");
static_assert(offsetof(IdleLiveChapterRow, FinalAct) == 0x2C, "IdleLiveChapterRow.FinalAct offset mismatch");
static_assert(offsetof(IdleLiveChapterRow, Name) == 0x30, "IdleLiveChapterRow.Name offset mismatch");
static_assert(offsetof(IdleLiveChapterRow, ActivityModuleID) == 0x40, "IdleLiveChapterRow.ActivityModuleID offset mismatch");
static_assert(offsetof(IdleLiveChapterRow, ChapterIndex) == 0x44, "IdleLiveChapterRow.ChapterIndex offset mismatch");
static_assert(offsetof(IdleLiveChapterRow, Number) == 0x48, "IdleLiveChapterRow.Number offset mismatch");
static_assert(offsetof(IdleLiveChapterRow, BossID) == 0x58, "IdleLiveChapterRow.BossID offset mismatch");
static_assert(offsetof(IdleLiveChapterRow, IsHardMode) == 0x5C, "IdleLiveChapterRow.IsHardMode offset mismatch");
static_assert(offsetof(IdleLiveChapterRow, ReturntoMaze) == 0x5D, "IdleLiveChapterRow.ReturntoMaze offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
