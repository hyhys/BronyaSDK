#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTitanCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTitanType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNTITANTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFC2C0)
#define RPG_GAMECORE_ROGUETOURNTITANTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAFBA40)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournTitanTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15596u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RogueTitanAvatarRoundIconSmall = 0x10u;
    static constexpr ::std::size_t kField_RogueTitanAvatarRoundIconMid = 0x18u;
    static constexpr ::std::size_t kField_RogueTitanTalentIcon = 0x20u;
    static constexpr ::std::size_t kField_RogueTitanCardIcon = 0x28u;
    static constexpr ::std::size_t kField_RogueTitanCardShadowIcon = 0x30u;
    static constexpr ::std::size_t kField_RogueTitanCategory = 0x38u;
    static constexpr ::std::size_t kField_RogueTitanType = 0x3Cu;
    static constexpr ::std::size_t kField_CharacterName = 0x40u;
    static constexpr ::std::size_t kField_TitanTitle = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFC2C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAFBA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournTitanTypeRow_TypeDefinitionIndex = 15596u;
#pragma pack(push, 1)
class RogueTournTitanTypeRow : public ::Il2CppObject {
public:
    ::System::String* RogueTitanAvatarRoundIconSmall; // 0x10
    ::System::String* RogueTitanAvatarRoundIconMid; // 0x18
    ::System::String* RogueTitanTalentIcon; // 0x20
    ::System::String* RogueTitanCardIcon; // 0x28
    ::System::String* RogueTitanCardShadowIcon; // 0x30
    ::RPG::GameCore::RogueTitanCategory RogueTitanCategory; // 0x38
    ::RPG::GameCore::RogueTitanType RogueTitanType; // 0x3C
    ::RPG::Client::TextID CharacterName; // 0x40
    ::RPG::Client::TextID TitanTitle; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNTITANTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNTITANTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournTitanTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAFBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournTitanTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNTITANTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournTitanTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNTITANTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournTitanTypeRow) == 0x60, "RogueTournTitanTypeRow size mismatch");
static_assert(offsetof(RogueTournTitanTypeRow, RogueTitanAvatarRoundIconSmall) == 0x10, "RogueTournTitanTypeRow.RogueTitanAvatarRoundIconSmall offset mismatch");
static_assert(offsetof(RogueTournTitanTypeRow, RogueTitanAvatarRoundIconMid) == 0x18, "RogueTournTitanTypeRow.RogueTitanAvatarRoundIconMid offset mismatch");
static_assert(offsetof(RogueTournTitanTypeRow, RogueTitanTalentIcon) == 0x20, "RogueTournTitanTypeRow.RogueTitanTalentIcon offset mismatch");
static_assert(offsetof(RogueTournTitanTypeRow, RogueTitanCardIcon) == 0x28, "RogueTournTitanTypeRow.RogueTitanCardIcon offset mismatch");
static_assert(offsetof(RogueTournTitanTypeRow, RogueTitanCardShadowIcon) == 0x30, "RogueTournTitanTypeRow.RogueTitanCardShadowIcon offset mismatch");
static_assert(offsetof(RogueTournTitanTypeRow, RogueTitanCategory) == 0x38, "RogueTournTitanTypeRow.RogueTitanCategory offset mismatch");
static_assert(offsetof(RogueTournTitanTypeRow, RogueTitanType) == 0x3C, "RogueTournTitanTypeRow.RogueTitanType offset mismatch");
static_assert(offsetof(RogueTournTitanTypeRow, CharacterName) == 0x40, "RogueTournTitanTypeRow.CharacterName offset mismatch");
static_assert(offsetof(RogueTournTitanTypeRow, TitanTitle) == 0x50, "RogueTournTitanTypeRow.TitanTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
