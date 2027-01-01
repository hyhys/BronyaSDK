#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCSUBSTORYGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB7240)
#define RPG_GAMECORE_ROGUEDLCSUBSTORYGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB6FD0)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCSubStoryGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15321u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubStoryList = 0x10u;
    static constexpr ::std::size_t kField_SubStoryGroupID = 0x18u;
    static constexpr ::std::size_t kField_UnlockID = 0x1Cu;
    static constexpr ::std::size_t kField_UnlockSubStoryGroup = 0x20u;
    static constexpr ::std::size_t kField_ShowGroup = 0x24u;
    static constexpr ::std::size_t kField_SubStoryGroupName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB7240u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB6FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCSubStoryGroupRow_TypeDefinitionIndex = 15321u;
#pragma pack(push, 1)
class RogueDLCSubStoryGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SubStoryList; // 0x10
    ::System::UInt32 SubStoryGroupID; // 0x18
    ::System::UInt32 UnlockID; // 0x1C
    ::System::UInt32 UnlockSubStoryGroup; // 0x20
    ::System::UInt32 ShowGroup; // 0x24
    ::RPG::Client::TextID SubStoryGroupName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCSUBSTORYGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCSUBSTORYGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCSubStoryGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCSubStoryGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCSUBSTORYGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCSubStoryGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCSUBSTORYGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCSubStoryGroupRow) == 0x38, "RogueDLCSubStoryGroupRow size mismatch");
static_assert(offsetof(RogueDLCSubStoryGroupRow, SubStoryList) == 0x10, "RogueDLCSubStoryGroupRow.SubStoryList offset mismatch");
static_assert(offsetof(RogueDLCSubStoryGroupRow, SubStoryGroupID) == 0x18, "RogueDLCSubStoryGroupRow.SubStoryGroupID offset mismatch");
static_assert(offsetof(RogueDLCSubStoryGroupRow, UnlockID) == 0x1C, "RogueDLCSubStoryGroupRow.UnlockID offset mismatch");
static_assert(offsetof(RogueDLCSubStoryGroupRow, UnlockSubStoryGroup) == 0x20, "RogueDLCSubStoryGroupRow.UnlockSubStoryGroup offset mismatch");
static_assert(offsetof(RogueDLCSubStoryGroupRow, ShowGroup) == 0x24, "RogueDLCSubStoryGroupRow.ShowGroup offset mismatch");
static_assert(offsetof(RogueDLCSubStoryGroupRow, SubStoryGroupName) == 0x28, "RogueDLCSubStoryGroupRow.SubStoryGroupName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
