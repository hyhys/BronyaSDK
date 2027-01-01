#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARPROPERTYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4DA280)
#define RPG_GAMECORE_AVATARPROPERTYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4D8900)

namespace RPG::GameCore {
namespace offsets {
struct AvatarPropertyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13175u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_PropertyNameSkillTree = 0x18u;
    static constexpr ::std::size_t kField_PropertyNameFilter = 0x28u;
    static constexpr ::std::size_t kField_MainRelicFilter = 0x38u;
    static constexpr ::std::size_t kField_isBattleDisplay = 0x3Cu;
    static constexpr ::std::size_t kField_IsDisplay = 0x3Du;
    static constexpr ::std::size_t kField_PropertyInstructionID = 0x40u;
    static constexpr ::std::size_t kField_SubRelicFilter = 0x44u;
    static constexpr ::std::size_t kField_Order = 0x48u;
    static constexpr ::std::size_t kField_PropertyClassify = 0x4Cu;
    static constexpr ::std::size_t kField_PropertyType = 0x50u;
    static constexpr ::std::size_t kField_PropertyName = 0x58u;
    static constexpr ::std::size_t kField_PropertyNameRelic = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4DA280u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4D8900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPropertyRow_TypeDefinitionIndex = 13175u;
#pragma pack(push, 1)
class AvatarPropertyRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID PropertyNameSkillTree; // 0x18
    ::RPG::Client::TextID PropertyNameFilter; // 0x28
    ::System::UInt32 MainRelicFilter; // 0x38
    ::System::Boolean isBattleDisplay; // 0x3C
    ::System::Boolean IsDisplay; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::System::UInt32 PropertyInstructionID; // 0x40
    ::System::UInt32 SubRelicFilter; // 0x44
    ::System::UInt32 Order; // 0x48
    ::System::UInt32 PropertyClassify; // 0x4C
    ::RPG::GameCore::AvatarPropertyType PropertyType; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID PropertyName; // 0x58
    ::RPG::Client::TextID PropertyNameRelic; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4DA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPROPERTYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPROPERTYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarPropertyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4D8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarPropertyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPROPERTYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarPropertyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPROPERTYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPropertyRow) == 0x78, "AvatarPropertyRow size mismatch");
static_assert(offsetof(AvatarPropertyRow, IconPath) == 0x10, "AvatarPropertyRow.IconPath offset mismatch");
static_assert(offsetof(AvatarPropertyRow, PropertyNameSkillTree) == 0x18, "AvatarPropertyRow.PropertyNameSkillTree offset mismatch");
static_assert(offsetof(AvatarPropertyRow, PropertyNameFilter) == 0x28, "AvatarPropertyRow.PropertyNameFilter offset mismatch");
static_assert(offsetof(AvatarPropertyRow, MainRelicFilter) == 0x38, "AvatarPropertyRow.MainRelicFilter offset mismatch");
static_assert(offsetof(AvatarPropertyRow, isBattleDisplay) == 0x3C, "AvatarPropertyRow.isBattleDisplay offset mismatch");
static_assert(offsetof(AvatarPropertyRow, IsDisplay) == 0x3D, "AvatarPropertyRow.IsDisplay offset mismatch");
static_assert(offsetof(AvatarPropertyRow, PropertyInstructionID) == 0x40, "AvatarPropertyRow.PropertyInstructionID offset mismatch");
static_assert(offsetof(AvatarPropertyRow, SubRelicFilter) == 0x44, "AvatarPropertyRow.SubRelicFilter offset mismatch");
static_assert(offsetof(AvatarPropertyRow, Order) == 0x48, "AvatarPropertyRow.Order offset mismatch");
static_assert(offsetof(AvatarPropertyRow, PropertyClassify) == 0x4C, "AvatarPropertyRow.PropertyClassify offset mismatch");
static_assert(offsetof(AvatarPropertyRow, PropertyType) == 0x50, "AvatarPropertyRow.PropertyType offset mismatch");
static_assert(offsetof(AvatarPropertyRow, PropertyName) == 0x58, "AvatarPropertyRow.PropertyName offset mismatch");
static_assert(offsetof(AvatarPropertyRow, PropertyNameRelic) == 0x68, "AvatarPropertyRow.PropertyNameRelic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
