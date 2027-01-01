#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF2DE7F0)
#define RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_GET_ORIGINAVATAR_OFFSET UNITYSDK_OFFSET(0xF2DE730)
#define RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_SET_ORIGINAVATAR_OFFSET UNITYSDK_OFFSET(0xF2DE740)
#define RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_GET_NEWAVATAR_OFFSET UNITYSDK_OFFSET(0xF2DE750)
#define RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_SET_NEWAVATAR_OFFSET UNITYSDK_OFFSET(0xF2DE760)
#define RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xF2DE770)

namespace RPG::Client {
namespace offsets {
struct ReplacePreviewAvatarForChangeEnhancedParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65160u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OriginAvatar_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NewAvatar_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2DE7F0u;
    static constexpr ::std::uintptr_t kRva_get_OriginAvatar = 0xF2DE730u;
    static constexpr ::std::uintptr_t kRva_set_OriginAvatar = 0xF2DE740u;
    static constexpr ::std::uintptr_t kRva_get_NewAvatar = 0xF2DE750u;
    static constexpr ::std::uintptr_t kRva_set_NewAvatar = 0xF2DE760u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2DE770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReplacePreviewAvatarForChangeEnhancedParam_TypeDefinitionIndex = 65160u;
#pragma pack(push, 1)
class ReplacePreviewAvatarForChangeEnhancedParam : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_OriginAvatar_k_u_BackingField; // 0x10
    ::RPG::AvatarSystem::IAvatar* m_NewAvatar_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2DE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_OriginAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginAvatar { static constexpr ::std::uintptr_t rva = 0xF2DE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginAvatar"; using Fn = Fn_get_OriginAvatar; };
    ::RPG::AvatarSystem::IAvatar* get_OriginAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_GET_ORIGINAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_GET_ORIGINAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginAvatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_OriginAvatar { static constexpr ::std::uintptr_t rva = 0xF2DE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginAvatar"; using Fn = Fn_set_OriginAvatar; };
    ::System::Void set_OriginAvatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_SET_ORIGINAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_SET_ORIGINAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewAvatar { static constexpr ::std::uintptr_t rva = 0xF2DE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewAvatar"; using Fn = Fn_get_NewAvatar; };
    ::RPG::AvatarSystem::IAvatar* get_NewAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_GET_NEWAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_GET_NEWAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewAvatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_NewAvatar { static constexpr ::std::uintptr_t rva = 0xF2DE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewAvatar"; using Fn = Fn_set_NewAvatar; };
    ::System::Void set_NewAvatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_SET_NEWAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_SET_NEWAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ReplacePreviewAvatarForChangeEnhancedParam* (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2DE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ReplacePreviewAvatarForChangeEnhancedParam* Create(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ReplacePreviewAvatarForChangeEnhancedParam* (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLACEPREVIEWAVATARFORCHANGEENHANCEDPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReplacePreviewAvatarForChangeEnhancedParam) == 0x20, "ReplacePreviewAvatarForChangeEnhancedParam size mismatch");
static_assert(offsetof(ReplacePreviewAvatarForChangeEnhancedParam, m_OriginAvatar_k_u_BackingField) == 0x10, "ReplacePreviewAvatarForChangeEnhancedParam.m_OriginAvatar_k_u_BackingField offset mismatch");
static_assert(offsetof(ReplacePreviewAvatarForChangeEnhancedParam, m_NewAvatar_k_u_BackingField) == 0x18, "ReplacePreviewAvatarForChangeEnhancedParam.m_NewAvatar_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
