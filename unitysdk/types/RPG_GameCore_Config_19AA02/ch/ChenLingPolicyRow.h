#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingIconType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGPOLICYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F652640)
#define RPG_GAMECORE_CHENLINGPOLICYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F652230)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingPolicyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11420u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_RelatedCardList = 0x18u;
    static constexpr ::std::size_t kField_SkillSoldierList = 0x20u;
    static constexpr ::std::size_t kField_Weight = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_EffectID = 0x40u;
    static constexpr ::std::size_t kField_IconType = 0x44u;
    static constexpr ::std::size_t kField_SkillID = 0x48u;
    static constexpr ::std::size_t kField_Desc = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F652640u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F652230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingPolicyRow_TypeDefinitionIndex = 11420u;
#pragma pack(push, 1)
class ChenLingPolicyRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* RelatedCardList; // 0x18
    ::Il2CppArray<::System::UInt32>* SkillSoldierList; // 0x20
    ::System::UInt32 Weight; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::RPG::Client::TextID Name; // 0x30
    ::System::UInt32 EffectID; // 0x40
    ::RPG::GameCore::ChenLingIconType IconType; // 0x44
    ::System::UInt32 SkillID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID Desc; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F652640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGPOLICYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGPOLICYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingPolicyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F652230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingPolicyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGPOLICYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingPolicyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGPOLICYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingPolicyRow) == 0x60, "ChenLingPolicyRow size mismatch");
static_assert(offsetof(ChenLingPolicyRow, IconPath) == 0x10, "ChenLingPolicyRow.IconPath offset mismatch");
static_assert(offsetof(ChenLingPolicyRow, RelatedCardList) == 0x18, "ChenLingPolicyRow.RelatedCardList offset mismatch");
static_assert(offsetof(ChenLingPolicyRow, SkillSoldierList) == 0x20, "ChenLingPolicyRow.SkillSoldierList offset mismatch");
static_assert(offsetof(ChenLingPolicyRow, Weight) == 0x28, "ChenLingPolicyRow.Weight offset mismatch");
static_assert(offsetof(ChenLingPolicyRow, ID) == 0x2C, "ChenLingPolicyRow.ID offset mismatch");
static_assert(offsetof(ChenLingPolicyRow, Name) == 0x30, "ChenLingPolicyRow.Name offset mismatch");
static_assert(offsetof(ChenLingPolicyRow, EffectID) == 0x40, "ChenLingPolicyRow.EffectID offset mismatch");
static_assert(offsetof(ChenLingPolicyRow, IconType) == 0x44, "ChenLingPolicyRow.IconType offset mismatch");
static_assert(offsetof(ChenLingPolicyRow, SkillID) == 0x48, "ChenLingPolicyRow.SkillID offset mismatch");
static_assert(offsetof(ChenLingPolicyRow, Desc) == 0x50, "ChenLingPolicyRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
