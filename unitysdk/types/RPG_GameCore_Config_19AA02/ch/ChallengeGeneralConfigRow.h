#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeGroupType.h"

#define RPG_GAMECORE_CHALLENGEGENERALCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F61DD90)
#define RPG_GAMECORE_CHALLENGEGENERALCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F61D6E0)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeGeneralConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13382u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuideConditions = 0x10u;
    static constexpr ::std::size_t kField_TabImgPath = 0x18u;
    static constexpr ::std::size_t kField_PreConditions = 0x20u;
    static constexpr ::std::size_t kField_ChallengeGroupType = 0x28u;
    static constexpr ::std::size_t kField_GotoID = 0x2Cu;
    static constexpr ::std::size_t kField_EarlyAccessContentID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F61DD90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F61D6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeGeneralConfigRow_TypeDefinitionIndex = 13382u;
#pragma pack(push, 1)
class ChallengeGeneralConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* GuideConditions; // 0x10
    ::System::String* TabImgPath; // 0x18
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* PreConditions; // 0x20
    ::RPG::GameCore::ChallengeGroupType ChallengeGroupType; // 0x28
    ::System::UInt32 GotoID; // 0x2C
    ::System::UInt32 EarlyAccessContentID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F61DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEGENERALCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEGENERALCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeGeneralConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F61D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeGeneralConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEGENERALCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeGeneralConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEGENERALCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeGeneralConfigRow) == 0x38, "ChallengeGeneralConfigRow size mismatch");
static_assert(offsetof(ChallengeGeneralConfigRow, GuideConditions) == 0x10, "ChallengeGeneralConfigRow.GuideConditions offset mismatch");
static_assert(offsetof(ChallengeGeneralConfigRow, TabImgPath) == 0x18, "ChallengeGeneralConfigRow.TabImgPath offset mismatch");
static_assert(offsetof(ChallengeGeneralConfigRow, PreConditions) == 0x20, "ChallengeGeneralConfigRow.PreConditions offset mismatch");
static_assert(offsetof(ChallengeGeneralConfigRow, ChallengeGroupType) == 0x28, "ChallengeGeneralConfigRow.ChallengeGroupType offset mismatch");
static_assert(offsetof(ChallengeGeneralConfigRow, GotoID) == 0x2C, "ChallengeGeneralConfigRow.GotoID offset mismatch");
static_assert(offsetof(ChallengeGeneralConfigRow, EarlyAccessContentID) == 0x30, "ChallengeGeneralConfigRow.EarlyAccessContentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
