#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARSERVANTPROPERTYOVERRIDEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4DECD0)
#define RPG_GAMECORE_AVATARSERVANTPROPERTYOVERRIDEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4DE5C0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarServantPropertyOverrideRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13245u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillPointIconSourceTriggerKey = 0x10u;
    static constexpr ::std::size_t kField_SecretPropertyList = 0x18u;
    static constexpr ::std::size_t kField_HidePropertyList = 0x20u;
    static constexpr ::std::size_t kField_HidePropertyInBattleList = 0x28u;
    static constexpr ::std::size_t kField_ServantID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4DECD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4DE5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarServantPropertyOverrideRow_TypeDefinitionIndex = 13245u;
#pragma pack(push, 1)
class AvatarServantPropertyOverrideRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::SkillCategory, ::System::String*>* SkillPointIconSourceTriggerKey; // 0x10
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* SecretPropertyList; // 0x18
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* HidePropertyList; // 0x20
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* HidePropertyInBattleList; // 0x28
    ::System::UInt32 ServantID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4DECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTPROPERTYOVERRIDEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTPROPERTYOVERRIDEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarServantPropertyOverrideRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4DE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarServantPropertyOverrideRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTPROPERTYOVERRIDEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarServantPropertyOverrideRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTPROPERTYOVERRIDEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarServantPropertyOverrideRow) == 0x38, "AvatarServantPropertyOverrideRow size mismatch");
static_assert(offsetof(AvatarServantPropertyOverrideRow, SkillPointIconSourceTriggerKey) == 0x10, "AvatarServantPropertyOverrideRow.SkillPointIconSourceTriggerKey offset mismatch");
static_assert(offsetof(AvatarServantPropertyOverrideRow, SecretPropertyList) == 0x18, "AvatarServantPropertyOverrideRow.SecretPropertyList offset mismatch");
static_assert(offsetof(AvatarServantPropertyOverrideRow, HidePropertyList) == 0x20, "AvatarServantPropertyOverrideRow.HidePropertyList offset mismatch");
static_assert(offsetof(AvatarServantPropertyOverrideRow, HidePropertyInBattleList) == 0x28, "AvatarServantPropertyOverrideRow.HidePropertyInBattleList offset mismatch");
static_assert(offsetof(AvatarServantPropertyOverrideRow, ServantID) == 0x30, "AvatarServantPropertyOverrideRow.ServantID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
