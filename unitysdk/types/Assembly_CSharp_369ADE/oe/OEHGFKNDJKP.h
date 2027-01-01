#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEHGFKNDJKP_CTOR_OFFSET UNITYSDK_OFFSET(0xCF03980)
#define OEHGFKNDJKP_PJKPMDOHPMB_OFFSET UNITYSDK_OFFSET(0xCF03A00)
#define OEHGFKNDJKP_PCLNFBFNCON_OFFSET UNITYSDK_OFFSET(0xCF03A70)
#define OEHGFKNDJKP_JMODOHBMOHL_OFFSET UNITYSDK_OFFSET(0xCF03AE0)
#define OEHGFKNDJKP_DLGABDBOFEN_OFFSET UNITYSDK_OFFSET(0xCF03B50)
#define OEHGFKNDJKP_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xCF03BB0)
#define OEHGFKNDJKP_GET_ISLEVELFULLYTRAINED_OFFSET UNITYSDK_OFFSET(0xCF03BC0)
#define OEHGFKNDJKP_GET_ISEQUIPMENTFULLYTRAINED_OFFSET UNITYSDK_OFFSET(0xCF03BD0)
#define OEHGFKNDJKP_GET_ISSKILLTREEFULLYTRAINED_OFFSET UNITYSDK_OFFSET(0xCF03BE0)
#define OEHGFKNDJKP_GET_ISRELICFULLYTRAINED_OFFSET UNITYSDK_OFFSET(0xCF03BF0)

namespace offsets {
struct OEHGFKNDJKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65894u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsLevelFullyTrained_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSkillTreeFullyTrained_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_IsRelicFullyTrained_k_u_BackingField = 0x1Au;
    static constexpr ::std::size_t kField_m_IsEquipmentFullyTrained_k_u_BackingField = 0x1Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF03980u;
    static constexpr ::std::uintptr_t kRva_PJKPMDOHPMB = 0xCF03A00u;
    static constexpr ::std::uintptr_t kRva_PCLNFBFNCON = 0xCF03A70u;
    static constexpr ::std::uintptr_t kRva_JMODOHBMOHL = 0xCF03AE0u;
    static constexpr ::std::uintptr_t kRva_DLGABDBOFEN = 0xCF03B50u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xCF03BB0u;
    static constexpr ::std::uintptr_t kRva_get_IsLevelFullyTrained = 0xCF03BC0u;
    static constexpr ::std::uintptr_t kRva_get_IsEquipmentFullyTrained = 0xCF03BD0u;
    static constexpr ::std::uintptr_t kRva_get_IsSkillTreeFullyTrained = 0xCF03BE0u;
    static constexpr ::std::uintptr_t kRva_get_IsRelicFullyTrained = 0xCF03BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEHGFKNDJKP_TypeDefinitionIndex = 65894u;
#pragma pack(push, 1)
class OEHGFKNDJKP : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_Avatar_k_u_BackingField; // 0x10
    ::System::Boolean m_IsLevelFullyTrained_k_u_BackingField; // 0x18
    ::System::Boolean m_IsSkillTreeFullyTrained_k_u_BackingField; // 0x19
    ::System::Boolean m_IsRelicFullyTrained_k_u_BackingField; // 0x1A
    ::System::Boolean m_IsEquipmentFullyTrained_k_u_BackingField; // 0x1B
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF03980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHGFKNDJKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHGFKNDJKP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJKPMDOHPMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PJKPMDOHPMB { static constexpr ::std::uintptr_t rva = 0xCF03A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKPMDOHPMB"; using Fn = Fn_PJKPMDOHPMB; };
    ::System::Boolean PJKPMDOHPMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHGFKNDJKP_PJKPMDOHPMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHGFKNDJKP_PJKPMDOHPMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCLNFBFNCON = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PCLNFBFNCON { static constexpr ::std::uintptr_t rva = 0xCF03A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCLNFBFNCON"; using Fn = Fn_PCLNFBFNCON; };
    ::System::Boolean PCLNFBFNCON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHGFKNDJKP_PCLNFBFNCON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHGFKNDJKP_PCLNFBFNCON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMODOHBMOHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMODOHBMOHL { static constexpr ::std::uintptr_t rva = 0xCF03AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMODOHBMOHL"; using Fn = Fn_JMODOHBMOHL; };
    ::System::Boolean JMODOHBMOHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHGFKNDJKP_JMODOHBMOHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHGFKNDJKP_JMODOHBMOHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLGABDBOFEN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DLGABDBOFEN { static constexpr ::std::uintptr_t rva = 0xCF03B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGABDBOFEN"; using Fn = Fn_DLGABDBOFEN; };
    ::System::Boolean DLGABDBOFEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHGFKNDJKP_DLGABDBOFEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHGFKNDJKP_DLGABDBOFEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xCF03BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHGFKNDJKP_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHGFKNDJKP_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLevelFullyTrained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLevelFullyTrained { static constexpr ::std::uintptr_t rva = 0xCF03BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLevelFullyTrained"; using Fn = Fn_get_IsLevelFullyTrained; };
    ::System::Boolean get_IsLevelFullyTrained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHGFKNDJKP_GET_ISLEVELFULLYTRAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHGFKNDJKP_GET_ISLEVELFULLYTRAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEquipmentFullyTrained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquipmentFullyTrained { static constexpr ::std::uintptr_t rva = 0xCF03BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEquipmentFullyTrained"; using Fn = Fn_get_IsEquipmentFullyTrained; };
    ::System::Boolean get_IsEquipmentFullyTrained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHGFKNDJKP_GET_ISEQUIPMENTFULLYTRAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHGFKNDJKP_GET_ISEQUIPMENTFULLYTRAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSkillTreeFullyTrained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSkillTreeFullyTrained { static constexpr ::std::uintptr_t rva = 0xCF03BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSkillTreeFullyTrained"; using Fn = Fn_get_IsSkillTreeFullyTrained; };
    ::System::Boolean get_IsSkillTreeFullyTrained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHGFKNDJKP_GET_ISSKILLTREEFULLYTRAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHGFKNDJKP_GET_ISSKILLTREEFULLYTRAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRelicFullyTrained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRelicFullyTrained { static constexpr ::std::uintptr_t rva = 0xCF03BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRelicFullyTrained"; using Fn = Fn_get_IsRelicFullyTrained; };
    ::System::Boolean get_IsRelicFullyTrained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHGFKNDJKP_GET_ISRELICFULLYTRAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHGFKNDJKP_GET_ISRELICFULLYTRAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEHGFKNDJKP) == 0x20, "OEHGFKNDJKP size mismatch");
static_assert(offsetof(OEHGFKNDJKP, m_Avatar_k_u_BackingField) == 0x10, "OEHGFKNDJKP.m_Avatar_k_u_BackingField offset mismatch");
static_assert(offsetof(OEHGFKNDJKP, m_IsLevelFullyTrained_k_u_BackingField) == 0x18, "OEHGFKNDJKP.m_IsLevelFullyTrained_k_u_BackingField offset mismatch");
static_assert(offsetof(OEHGFKNDJKP, m_IsSkillTreeFullyTrained_k_u_BackingField) == 0x19, "OEHGFKNDJKP.m_IsSkillTreeFullyTrained_k_u_BackingField offset mismatch");
static_assert(offsetof(OEHGFKNDJKP, m_IsRelicFullyTrained_k_u_BackingField) == 0x1A, "OEHGFKNDJKP.m_IsRelicFullyTrained_k_u_BackingField offset mismatch");
static_assert(offsetof(OEHGFKNDJKP, m_IsEquipmentFullyTrained_k_u_BackingField) == 0x1B, "OEHGFKNDJKP.m_IsEquipmentFullyTrained_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
