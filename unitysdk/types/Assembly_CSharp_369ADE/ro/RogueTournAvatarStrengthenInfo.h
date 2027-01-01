#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3EAC50)
#define RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF3EACD0)
#define RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3EAF30)
#define RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_CREATESTRENGTHENEDAVATARCOMPARER_OFFSET UNITYSDK_OFFSET(0xF3EAFC0)
#define RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_GETSTRENGTHENEDAVATARS_OFFSET UNITYSDK_OFFSET(0xF3EB320)
#define RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_GETSTRENGTHENTEXTBYAVATARID_OFFSET UNITYSDK_OFFSET(0xF3EB7D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournAvatarStrengthenInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70645u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarID2StrengthenTextAndParam = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3EAC50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF3EACD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3EAF30u;
    static constexpr ::std::uintptr_t kRva_CreateStrengthenedAvatarComparer = 0xF3EAFC0u;
    static constexpr ::std::uintptr_t kRva_GetStrengthenedAvatars = 0xF3EB320u;
    static constexpr ::std::uintptr_t kRva_GetStrengthenTextByAvatarID = 0xF3EB7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournAvatarStrengthenInfo_TypeDefinitionIndex = 70645u;
#pragma pack(push, 1)
class RogueTournAvatarStrengthenInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournAvatarStrengthenInfo__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_AvatarID2StrengthenTextAndParam; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3EAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF3EACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3EAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateStrengthenedAvatarComparer = ::RPG::Client::IAvatarComparer* (*)(const ::MethodInfo*);
    struct Hook_CreateStrengthenedAvatarComparer { static constexpr ::std::uintptr_t rva = 0xF3EAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStrengthenedAvatarComparer"; using Fn = Fn_CreateStrengthenedAvatarComparer; };
    static ::RPG::Client::IAvatarComparer* CreateStrengthenedAvatarComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_CREATESTRENGTHENEDAVATARCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_CREATESTRENGTHENEDAVATARCOMPARER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetStrengthenedAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStrengthenedAvatars { static constexpr ::std::uintptr_t rva = 0xF3EB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStrengthenedAvatars"; using Fn = Fn_GetStrengthenedAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetStrengthenedAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_GETSTRENGTHENEDAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_GETSTRENGTHENEDAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStrengthenTextByAvatarID = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStrengthenTextByAvatarID { static constexpr ::std::uintptr_t rva = 0xF3EB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStrengthenTextByAvatarID"; using Fn = Fn_GetStrengthenTextByAvatarID; };
    ::System::String* GetStrengthenTextByAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_GETSTRENGTHENTEXTBYAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAVATARSTRENGTHENINFO_GETSTRENGTHENTEXTBYAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournAvatarStrengthenInfo) == 0x18, "RogueTournAvatarStrengthenInfo size mismatch");
static_assert(offsetof(RogueTournAvatarStrengthenInfo, m_AvatarID2StrengthenTextAndParam) == 0x10, "RogueTournAvatarStrengthenInfo.m_AvatarID2StrengthenTextAndParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
