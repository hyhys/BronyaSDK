#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARENHANCEDHINTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4CD3B0)
#define RPG_GAMECORE_AVATARENHANCEDHINTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4CCFD0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarEnhancedHintRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13220u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnhancedDesc2 = 0x10u;
    static constexpr ::std::size_t kField_EnhancedID = 0x20u;
    static constexpr ::std::size_t kField_PreviewModuleID = 0x24u;
    static constexpr ::std::size_t kField_AvatarID = 0x28u;
    static constexpr ::std::size_t kField_TrialStageID = 0x2Cu;
    static constexpr ::std::size_t kField_EnhancedDesc3 = 0x30u;
    static constexpr ::std::size_t kField_EnhancedDesc1 = 0x40u;
    static constexpr ::std::size_t kField_EnhancedDescNum = 0x50u;
    static constexpr ::std::size_t kField_SeasonID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4CD3B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4CCFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEnhancedHintRow_TypeDefinitionIndex = 13220u;
#pragma pack(push, 1)
class AvatarEnhancedHintRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID EnhancedDesc2; // 0x10
    ::System::UInt32 EnhancedID; // 0x20
    ::System::UInt32 PreviewModuleID; // 0x24
    ::System::UInt32 AvatarID; // 0x28
    ::System::UInt32 TrialStageID; // 0x2C
    ::RPG::Client::TextID EnhancedDesc3; // 0x30
    ::RPG::Client::TextID EnhancedDesc1; // 0x40
    ::System::UInt32 EnhancedDescNum; // 0x50
    ::System::UInt32 SeasonID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4CD3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENHANCEDHINTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENHANCEDHINTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarEnhancedHintRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4CCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarEnhancedHintRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARENHANCEDHINTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarEnhancedHintRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARENHANCEDHINTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEnhancedHintRow) == 0x58, "AvatarEnhancedHintRow size mismatch");
static_assert(offsetof(AvatarEnhancedHintRow, EnhancedDesc2) == 0x10, "AvatarEnhancedHintRow.EnhancedDesc2 offset mismatch");
static_assert(offsetof(AvatarEnhancedHintRow, EnhancedID) == 0x20, "AvatarEnhancedHintRow.EnhancedID offset mismatch");
static_assert(offsetof(AvatarEnhancedHintRow, PreviewModuleID) == 0x24, "AvatarEnhancedHintRow.PreviewModuleID offset mismatch");
static_assert(offsetof(AvatarEnhancedHintRow, AvatarID) == 0x28, "AvatarEnhancedHintRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarEnhancedHintRow, TrialStageID) == 0x2C, "AvatarEnhancedHintRow.TrialStageID offset mismatch");
static_assert(offsetof(AvatarEnhancedHintRow, EnhancedDesc3) == 0x30, "AvatarEnhancedHintRow.EnhancedDesc3 offset mismatch");
static_assert(offsetof(AvatarEnhancedHintRow, EnhancedDesc1) == 0x40, "AvatarEnhancedHintRow.EnhancedDesc1 offset mismatch");
static_assert(offsetof(AvatarEnhancedHintRow, EnhancedDescNum) == 0x50, "AvatarEnhancedHintRow.EnhancedDescNum offset mismatch");
static_assert(offsetof(AvatarEnhancedHintRow, SeasonID) == 0x54, "AvatarEnhancedHintRow.SeasonID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
