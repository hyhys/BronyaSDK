#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3FB6C0)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF3FB6D0)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xF3FB7D0)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3FB820)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_ISVALIDFORRECOM_OFFSET UNITYSDK_OFFSET(0xF3FB890)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_ISAVATAROBTAINED_OFFSET UNITYSDK_OFFSET(0xF3FBAD0)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_ISAVATARCANTRIAL_OFFSET UNITYSDK_OFFSET(0xF3FBB70)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xF3FBCB0)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_SET_AVATAR_OFFSET UNITYSDK_OFFSET(0xF3FBCC0)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefTeamAvatarMemberData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70677u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3FB6C0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF3FB6D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF3FB7D0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3FB820u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_IsValidForRecom = 0xF3FB890u;
    static constexpr int kSlot_IsValidForRecom = 4;
    static constexpr ::std::uintptr_t kRva_m_IsAvatarObtained = 0xF3FBAD0u;
    static constexpr ::std::uintptr_t kRva_m_IsAvatarCanTrial = 0xF3FBB70u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xF3FBCB0u;
    static constexpr ::std::uintptr_t kRva_set_Avatar = 0xF3FBCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefTeamAvatarMemberData_TypeDefinitionIndex = 70677u;
#pragma pack(push, 1)
class RogueTournBuildRefTeamAvatarMemberData : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_Avatar_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3FB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF3FB6D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF3FB7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3FB820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsValidForRecom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValidForRecom { static constexpr ::std::uintptr_t rva = 0xF3FB890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsValidForRecom"; using Fn = Fn_IsValidForRecom; };
    ::System::Boolean IsValidForRecom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_ISVALIDFORRECOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_ISVALIDFORRECOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValidForRecom() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_IsAvatarObtained = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsAvatarObtained { static constexpr ::std::uintptr_t rva = 0xF3FBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAvatarObtained"; using Fn = Fn_m_IsAvatarObtained; };
    ::System::Boolean m_IsAvatarObtained(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_ISAVATAROBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_ISAVATAROBTAINED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAvatarCanTrial = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsAvatarCanTrial { static constexpr ::std::uintptr_t rva = 0xF3FBB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAvatarCanTrial"; using Fn = Fn_m_IsAvatarCanTrial; };
    ::System::Boolean m_IsAvatarCanTrial(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_ISAVATARCANTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_ISAVATARCANTRIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xF3FBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Avatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_Avatar { static constexpr ::std::uintptr_t rva = 0xF3FBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatar"; using Fn = Fn_set_Avatar; };
    ::System::Void set_Avatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_SET_AVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMAVATARMEMBERDATA_SET_AVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefTeamAvatarMemberData) == 0x18, "RogueTournBuildRefTeamAvatarMemberData size mismatch");
static_assert(offsetof(RogueTournBuildRefTeamAvatarMemberData, m_Avatar_k_u_BackingField) == 0x10, "RogueTournBuildRefTeamAvatarMemberData.m_Avatar_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
