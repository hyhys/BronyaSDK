#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPanelSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIVEDIMSKILLPANELCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77CAD0)
#define RPG_GAMECORE_FIVEDIMSKILLPANELCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F77C540)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSkillPanelConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14641u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_UI3DPath = 0x18u;
    static constexpr ::std::size_t kField_IconPath2 = 0x20u;
    static constexpr ::std::size_t kField_SkillName = 0x28u;
    static constexpr ::std::size_t kField_Desc1 = 0x38u;
    static constexpr ::std::size_t kField_Desc2 = 0x48u;
    static constexpr ::std::size_t kField_UnlockID = 0x58u;
    static constexpr ::std::size_t kField_Type = 0x5Cu;
    static constexpr ::std::size_t kField_IpDesc = 0x60u;
    static constexpr ::std::size_t kField_ID = 0x70u;
    static constexpr ::std::size_t kField_IpDesc2 = 0x78u;
    static constexpr ::std::size_t kField_Name = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77CAD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F77C540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSkillPanelConfigRow_TypeDefinitionIndex = 14641u;
#pragma pack(push, 1)
class FiveDimSkillPanelConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* UI3DPath; // 0x18
    ::System::String* IconPath2; // 0x20
    ::RPG::Client::TextID SkillName; // 0x28
    ::RPG::Client::TextID Desc1; // 0x38
    ::RPG::Client::TextID Desc2; // 0x48
    ::System::UInt32 UnlockID; // 0x58
    ::RPG::GameCore::FiveDimPanelSkillType Type; // 0x5C
    ::RPG::Client::TextID IpDesc; // 0x60
    ::System::UInt32 ID; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::Client::TextID IpDesc2; // 0x78
    ::RPG::Client::TextID Name; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSKILLPANELCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSKILLPANELCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSkillPanelConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F77C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSkillPanelConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSKILLPANELCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSkillPanelConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSKILLPANELCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSkillPanelConfigRow) == 0x98, "FiveDimSkillPanelConfigRow size mismatch");
static_assert(offsetof(FiveDimSkillPanelConfigRow, IconPath) == 0x10, "FiveDimSkillPanelConfigRow.IconPath offset mismatch");
static_assert(offsetof(FiveDimSkillPanelConfigRow, UI3DPath) == 0x18, "FiveDimSkillPanelConfigRow.UI3DPath offset mismatch");
static_assert(offsetof(FiveDimSkillPanelConfigRow, IconPath2) == 0x20, "FiveDimSkillPanelConfigRow.IconPath2 offset mismatch");
static_assert(offsetof(FiveDimSkillPanelConfigRow, SkillName) == 0x28, "FiveDimSkillPanelConfigRow.SkillName offset mismatch");
static_assert(offsetof(FiveDimSkillPanelConfigRow, Desc1) == 0x38, "FiveDimSkillPanelConfigRow.Desc1 offset mismatch");
static_assert(offsetof(FiveDimSkillPanelConfigRow, Desc2) == 0x48, "FiveDimSkillPanelConfigRow.Desc2 offset mismatch");
static_assert(offsetof(FiveDimSkillPanelConfigRow, UnlockID) == 0x58, "FiveDimSkillPanelConfigRow.UnlockID offset mismatch");
static_assert(offsetof(FiveDimSkillPanelConfigRow, Type) == 0x5C, "FiveDimSkillPanelConfigRow.Type offset mismatch");
static_assert(offsetof(FiveDimSkillPanelConfigRow, IpDesc) == 0x60, "FiveDimSkillPanelConfigRow.IpDesc offset mismatch");
static_assert(offsetof(FiveDimSkillPanelConfigRow, ID) == 0x70, "FiveDimSkillPanelConfigRow.ID offset mismatch");
static_assert(offsetof(FiveDimSkillPanelConfigRow, IpDesc2) == 0x78, "FiveDimSkillPanelConfigRow.IpDesc2 offset mismatch");
static_assert(offsetof(FiveDimSkillPanelConfigRow, Name) == 0x88, "FiveDimSkillPanelConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
