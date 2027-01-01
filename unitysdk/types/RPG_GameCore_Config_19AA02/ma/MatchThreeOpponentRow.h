#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEOPPONENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F91C4A0)
#define RPG_GAMECORE_MATCHTHREEOPPONENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F91C1C0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeOpponentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12319u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MapImagePath = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_AIConfig = 0x28u;
    static constexpr ::std::size_t kField_AILevel = 0x30u;
    static constexpr ::std::size_t kField_Level = 0x34u;
    static constexpr ::std::size_t kField_OpponentID = 0x38u;
    static constexpr ::std::size_t kField_Nickname = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F91C4A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F91C1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeOpponentRow_TypeDefinitionIndex = 12319u;
#pragma pack(push, 1)
class MatchThreeOpponentRow : public ::Il2CppObject {
public:
    ::System::String* MapImagePath; // 0x10
    ::System::String* ImagePath; // 0x18
    ::System::String* IconPath; // 0x20
    ::System::String* AIConfig; // 0x28
    ::System::UInt32 AILevel; // 0x30
    ::System::UInt32 Level; // 0x34
    ::System::UInt32 OpponentID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID Nickname; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F91C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEOPPONENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEOPPONENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeOpponentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F91C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeOpponentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEOPPONENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeOpponentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEOPPONENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeOpponentRow) == 0x50, "MatchThreeOpponentRow size mismatch");
static_assert(offsetof(MatchThreeOpponentRow, MapImagePath) == 0x10, "MatchThreeOpponentRow.MapImagePath offset mismatch");
static_assert(offsetof(MatchThreeOpponentRow, ImagePath) == 0x18, "MatchThreeOpponentRow.ImagePath offset mismatch");
static_assert(offsetof(MatchThreeOpponentRow, IconPath) == 0x20, "MatchThreeOpponentRow.IconPath offset mismatch");
static_assert(offsetof(MatchThreeOpponentRow, AIConfig) == 0x28, "MatchThreeOpponentRow.AIConfig offset mismatch");
static_assert(offsetof(MatchThreeOpponentRow, AILevel) == 0x30, "MatchThreeOpponentRow.AILevel offset mismatch");
static_assert(offsetof(MatchThreeOpponentRow, Level) == 0x34, "MatchThreeOpponentRow.Level offset mismatch");
static_assert(offsetof(MatchThreeOpponentRow, OpponentID) == 0x38, "MatchThreeOpponentRow.OpponentID offset mismatch");
static_assert(offsetof(MatchThreeOpponentRow, Nickname) == 0x40, "MatchThreeOpponentRow.Nickname offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
