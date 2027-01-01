#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STROYLINETRIALAVATARDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC87BC0)
#define RPG_GAMECORE_STROYLINETRIALAVATARDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC87990)

namespace RPG::GameCore {
namespace offsets {
struct StroyLineTrialAvatarDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15726u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitTrialAvatarList = 0x10u;
    static constexpr ::std::size_t kField_TrialAvatarList = 0x18u;
    static constexpr ::std::size_t kField_StoryLineID = 0x20u;
    static constexpr ::std::size_t kField_CaptainAvatarID = 0x24u;
    static constexpr ::std::size_t kField_SkipJoinLineup = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC87BC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC87990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StroyLineTrialAvatarDataRow_TypeDefinitionIndex = 15726u;
#pragma pack(push, 1)
class StroyLineTrialAvatarDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* InitTrialAvatarList; // 0x10
    ::Il2CppArray<::System::UInt32>* TrialAvatarList; // 0x18
    ::System::UInt32 StoryLineID; // 0x20
    ::System::UInt32 CaptainAvatarID; // 0x24
    ::System::Boolean SkipJoinLineup; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC87BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STROYLINETRIALAVATARDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STROYLINETRIALAVATARDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StroyLineTrialAvatarDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC87990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StroyLineTrialAvatarDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STROYLINETRIALAVATARDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StroyLineTrialAvatarDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STROYLINETRIALAVATARDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StroyLineTrialAvatarDataRow) == 0x30, "StroyLineTrialAvatarDataRow size mismatch");
static_assert(offsetof(StroyLineTrialAvatarDataRow, InitTrialAvatarList) == 0x10, "StroyLineTrialAvatarDataRow.InitTrialAvatarList offset mismatch");
static_assert(offsetof(StroyLineTrialAvatarDataRow, TrialAvatarList) == 0x18, "StroyLineTrialAvatarDataRow.TrialAvatarList offset mismatch");
static_assert(offsetof(StroyLineTrialAvatarDataRow, StoryLineID) == 0x20, "StroyLineTrialAvatarDataRow.StoryLineID offset mismatch");
static_assert(offsetof(StroyLineTrialAvatarDataRow, CaptainAvatarID) == 0x24, "StroyLineTrialAvatarDataRow.CaptainAvatarID offset mismatch");
static_assert(offsetof(StroyLineTrialAvatarDataRow, SkipJoinLineup) == 0x28, "StroyLineTrialAvatarDataRow.SkipJoinLineup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
