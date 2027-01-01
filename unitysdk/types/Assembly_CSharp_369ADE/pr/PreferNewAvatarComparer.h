#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarComparerBase.h"

#define RPG_CLIENT_PREFERNEWAVATARCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0xF05D1E0)
#define RPG_CLIENT_PREFERNEWAVATARCOMPARER_SETOVERRIDENEWROLES_OFFSET UNITYSDK_OFFSET(0xF05CF40)
#define RPG_CLIENT_PREFERNEWAVATARCOMPARER_COMPAREIMPL_OFFSET UNITYSDK_OFFSET(0xF05D020)
#define RPG_CLIENT_PREFERNEWAVATARCOMPARER_COMPAREWITHNEWROLEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xF05D0C0)

namespace RPG::Client {
namespace offsets {
struct PreferNewAvatarComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65430u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideNewRoleIDs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF05D1E0u;
    static constexpr ::std::uintptr_t kRva_SetOverrideNewRoles = 0xF05CF40u;
    static constexpr ::std::uintptr_t kRva_m_CompareImpl = 0xF05D020u;
    static constexpr int kSlot_m_CompareImpl = 8;
    static constexpr ::std::uintptr_t kRva_m_CompareWithNewRoleOverride = 0xF05D0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreferNewAvatarComparer_TypeDefinitionIndex = 65430u;
#pragma pack(push, 1)
class PreferNewAvatarComparer : public ::RPG::Client::AvatarComparerBase {
public:
    ::Il2CppObject* m_OverrideNewRoleIDs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF05D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFERNEWAVATARCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFERNEWAVATARCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOverrideNewRoles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetOverrideNewRoles { static constexpr ::std::uintptr_t rva = 0xF05CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideNewRoles"; using Fn = Fn_SetOverrideNewRoles; };
    ::System::Void SetOverrideNewRoles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFERNEWAVATARCOMPARER_SETOVERRIDENEWROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFERNEWAVATARCOMPARER_SETOVERRIDENEWROLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareImpl = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CompareImpl { static constexpr ::std::uintptr_t rva = 0xF05D020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CompareImpl"; using Fn = Fn_m_CompareImpl; };
    ::System::Int32 m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFERNEWAVATARCOMPARER_COMPAREIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFERNEWAVATARCOMPARER_COMPAREIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_m_CompareWithNewRoleOverride = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CompareWithNewRoleOverride { static constexpr ::std::uintptr_t rva = 0xF05D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareWithNewRoleOverride"; using Fn = Fn_m_CompareWithNewRoleOverride; };
    ::System::Int32 m_CompareWithNewRoleOverride(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFERNEWAVATARCOMPARER_COMPAREWITHNEWROLEOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFERNEWAVATARCOMPARER_COMPAREWITHNEWROLEOVERRIDE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreferNewAvatarComparer) == 0x20, "PreferNewAvatarComparer size mismatch");
static_assert(offsetof(PreferNewAvatarComparer, m_OverrideNewRoleIDs) == 0x18, "PreferNewAvatarComparer.m_OverrideNewRoleIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
