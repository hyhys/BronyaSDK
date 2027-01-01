#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarChangeOption.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AVATARCHANGETEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C8300)
#define RPG_GAMECORE_AVATARCHANGETEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4C7FB0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarChangeTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17920u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewAvatarID = 0x10u;
    static constexpr ::std::size_t kField_NewAvatarEnhancedID = 0x14u;
    static constexpr ::std::size_t kField_Option = 0x18u;
    static constexpr ::std::size_t kField_DepartedGroupName = 0x20u;
    static constexpr ::std::size_t kField_InheritCurrentPropertyList = 0x28u;
    static constexpr ::std::size_t kField_InheritOriginPropertyBlackList = 0x30u;
    static constexpr ::std::size_t kField_OnBeforeNewAvatarCreate = 0x38u;
    static constexpr ::std::size_t kField_OnNewAvatarCreate = 0x40u;
    static constexpr ::std::size_t kField_OnNewAvatarRefresh = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C8300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4C7FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarChangeTemplate_TypeDefinitionIndex = 17920u;
#pragma pack(push, 1)
class AvatarChangeTemplate : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 NewAvatarID; // 0x10
    ::System::UInt32 NewAvatarEnhancedID; // 0x14
    ::RPG::GameCore::AvatarChangeOption Option; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* DepartedGroupName; // 0x20
    ::Il2CppArray<::RPG::GameCore::AbilityProperty>* InheritCurrentPropertyList; // 0x28
    ::Il2CppArray<::RPG::GameCore::AbilityProperty>* InheritOriginPropertyBlackList; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeNewAvatarCreate; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnNewAvatarCreate; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnNewAvatarRefresh; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARCHANGETEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARCHANGETEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarChangeTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4C7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarChangeTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARCHANGETEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarChangeTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARCHANGETEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarChangeTemplate) == 0x50, "AvatarChangeTemplate size mismatch");
static_assert(offsetof(AvatarChangeTemplate, NewAvatarID) == 0x10, "AvatarChangeTemplate.NewAvatarID offset mismatch");
static_assert(offsetof(AvatarChangeTemplate, NewAvatarEnhancedID) == 0x14, "AvatarChangeTemplate.NewAvatarEnhancedID offset mismatch");
static_assert(offsetof(AvatarChangeTemplate, Option) == 0x18, "AvatarChangeTemplate.Option offset mismatch");
static_assert(offsetof(AvatarChangeTemplate, DepartedGroupName) == 0x20, "AvatarChangeTemplate.DepartedGroupName offset mismatch");
static_assert(offsetof(AvatarChangeTemplate, InheritCurrentPropertyList) == 0x28, "AvatarChangeTemplate.InheritCurrentPropertyList offset mismatch");
static_assert(offsetof(AvatarChangeTemplate, InheritOriginPropertyBlackList) == 0x30, "AvatarChangeTemplate.InheritOriginPropertyBlackList offset mismatch");
static_assert(offsetof(AvatarChangeTemplate, OnBeforeNewAvatarCreate) == 0x38, "AvatarChangeTemplate.OnBeforeNewAvatarCreate offset mismatch");
static_assert(offsetof(AvatarChangeTemplate, OnNewAvatarCreate) == 0x40, "AvatarChangeTemplate.OnNewAvatarCreate offset mismatch");
static_assert(offsetof(AvatarChangeTemplate, OnNewAvatarRefresh) == 0x48, "AvatarChangeTemplate.OnNewAvatarRefresh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
