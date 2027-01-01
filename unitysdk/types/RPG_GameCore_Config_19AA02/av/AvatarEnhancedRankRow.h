#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARENHANCEDRANKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4CD770)
#define RPG_GAMECORE_AVATARENHANCEDRANKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4CD3C0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarEnhancedRankRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13226u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RankDescBefore = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::size_t kField_RankID = 0x24u;
    static constexpr ::std::size_t kField_Comment01 = 0x28u;
    static constexpr ::std::size_t kField_RankDescAfter = 0x38u;
    static constexpr ::std::size_t kField_CommentIndex = 0x48u;
    static constexpr ::std::size_t kField_Comment02 = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4CD770u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4CD3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEnhancedRankRow_TypeDefinitionIndex = 13226u;
#pragma pack(push, 1)
class AvatarEnhancedRankRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID RankDescBefore; // 0x10
    ::System::UInt32 AvatarID; // 0x20
    ::System::UInt32 RankID; // 0x24
    ::RPG::Client::TextID Comment01; // 0x28
    ::RPG::Client::TextID RankDescAfter; // 0x38
    ::System::UInt32 CommentIndex; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID Comment02; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4CD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENHANCEDRANKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENHANCEDRANKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarEnhancedRankRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4CD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarEnhancedRankRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENHANCEDRANKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarEnhancedRankRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENHANCEDRANKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEnhancedRankRow) == 0x60, "AvatarEnhancedRankRow size mismatch");
static_assert(offsetof(AvatarEnhancedRankRow, RankDescBefore) == 0x10, "AvatarEnhancedRankRow.RankDescBefore offset mismatch");
static_assert(offsetof(AvatarEnhancedRankRow, AvatarID) == 0x20, "AvatarEnhancedRankRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarEnhancedRankRow, RankID) == 0x24, "AvatarEnhancedRankRow.RankID offset mismatch");
static_assert(offsetof(AvatarEnhancedRankRow, Comment01) == 0x28, "AvatarEnhancedRankRow.Comment01 offset mismatch");
static_assert(offsetof(AvatarEnhancedRankRow, RankDescAfter) == 0x38, "AvatarEnhancedRankRow.RankDescAfter offset mismatch");
static_assert(offsetof(AvatarEnhancedRankRow, CommentIndex) == 0x48, "AvatarEnhancedRankRow.CommentIndex offset mismatch");
static_assert(offsetof(AvatarEnhancedRankRow, Comment02) == 0x50, "AvatarEnhancedRankRow.Comment02 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
