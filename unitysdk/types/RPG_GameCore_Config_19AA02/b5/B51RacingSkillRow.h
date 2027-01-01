#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_B51RACINGSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EFE90)
#define RPG_GAMECORE_B51RACINGSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4EF9A0)

namespace RPG::GameCore {
namespace offsets {
struct B51RacingSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11276u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PassiveList = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_IconPath_128 = 0x20u;
    static constexpr ::std::size_t kField_PassiveParamList = 0x28u;
    static constexpr ::std::size_t kField_Desc_Front = 0x30u;
    static constexpr ::std::size_t kField_Desc_Back = 0x40u;
    static constexpr ::std::size_t kField_Level = 0x50u;
    static constexpr ::std::size_t kField_Name = 0x58u;
    static constexpr ::std::size_t kField_Desc = 0x68u;
    static constexpr ::std::size_t kField_Type = 0x78u;
    static constexpr ::std::size_t kField_ID = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EFE90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4EF9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingSkillRow_TypeDefinitionIndex = 11276u;
#pragma pack(push, 1)
class B51RacingSkillRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* PassiveList; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* IconPath_128; // 0x20
    ::Il2CppArray<::System::UInt32>* PassiveParamList; // 0x28
    ::RPG::Client::TextID Desc_Front; // 0x30
    ::RPG::Client::TextID Desc_Back; // 0x40
    ::System::UInt32 Level; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID Name; // 0x58
    ::RPG::Client::TextID Desc; // 0x68
    ::RPG::GameCore::B51RacingSkillType Type; // 0x78
    ::System::UInt32 ID; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4EF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::B51RacingSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingSkillRow) == 0x80, "B51RacingSkillRow size mismatch");
static_assert(offsetof(B51RacingSkillRow, PassiveList) == 0x10, "B51RacingSkillRow.PassiveList offset mismatch");
static_assert(offsetof(B51RacingSkillRow, IconPath) == 0x18, "B51RacingSkillRow.IconPath offset mismatch");
static_assert(offsetof(B51RacingSkillRow, IconPath_128) == 0x20, "B51RacingSkillRow.IconPath_128 offset mismatch");
static_assert(offsetof(B51RacingSkillRow, PassiveParamList) == 0x28, "B51RacingSkillRow.PassiveParamList offset mismatch");
static_assert(offsetof(B51RacingSkillRow, Desc_Front) == 0x30, "B51RacingSkillRow.Desc_Front offset mismatch");
static_assert(offsetof(B51RacingSkillRow, Desc_Back) == 0x40, "B51RacingSkillRow.Desc_Back offset mismatch");
static_assert(offsetof(B51RacingSkillRow, Level) == 0x50, "B51RacingSkillRow.Level offset mismatch");
static_assert(offsetof(B51RacingSkillRow, Name) == 0x58, "B51RacingSkillRow.Name offset mismatch");
static_assert(offsetof(B51RacingSkillRow, Desc) == 0x68, "B51RacingSkillRow.Desc offset mismatch");
static_assert(offsetof(B51RacingSkillRow, Type) == 0x78, "B51RacingSkillRow.Type offset mismatch");
static_assert(offsetof(B51RacingSkillRow, ID) == 0x7C, "B51RacingSkillRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
