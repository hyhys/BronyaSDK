#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB78C0)
#define RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB7820)
#define RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_GET_OWNERDATA_OFFSET UNITYSDK_OFFSET(0xDBB78F0)
#define RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_SET_OWNERDATA_OFFSET UNITYSDK_OFFSET(0xDBB7900)
#define RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_GET_FOLLOWGO_OFFSET UNITYSDK_OFFSET(0xDBB7910)
#define RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_SET_FOLLOWGO_OFFSET UNITYSDK_OFFSET(0xDBB7920)
#define RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_GET_NEEDDESTROY_OFFSET UNITYSDK_OFFSET(0xDBB7930)
#define RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_SET_NEEDDESTROY_OFFSET UNITYSDK_OFFSET(0xDBB7940)

namespace RPG::Client {
namespace offsets {
struct CakeRaceHUDFollowHeadIconData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65650u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FollowGO_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NeedDestroy_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB78C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB7820u;
    static constexpr ::std::uintptr_t kRva_get_OwnerData = 0xDBB78F0u;
    static constexpr ::std::uintptr_t kRva_set_OwnerData = 0xDBB7900u;
    static constexpr ::std::uintptr_t kRva_get_FollowGO = 0xDBB7910u;
    static constexpr ::std::uintptr_t kRva_set_FollowGO = 0xDBB7920u;
    static constexpr ::std::uintptr_t kRva_get_NeedDestroy = 0xDBB7930u;
    static constexpr ::std::uintptr_t kRva_set_NeedDestroy = 0xDBB7940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceHUDFollowHeadIconData_TypeDefinitionIndex = 65650u;
#pragma pack(push, 1)
class CakeRaceHUDFollowHeadIconData : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRaceParticipantData* m_OwnerData_k_u_BackingField; // 0x10
    ::UnityEngine::GameObject* m_FollowGO_k_u_BackingField; // 0x18
    ::System::Boolean m_NeedDestroy_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceHUDFollowHeadIconData* (*)(::System::UInt32, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceHUDFollowHeadIconData* Create(::System::UInt32 a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceHUDFollowHeadIconData* (*)(::System::UInt32, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_OwnerData = ::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerData { static constexpr ::std::uintptr_t rva = 0xDBB78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerData"; using Fn = Fn_get_OwnerData; };
    ::RPG::Client::CakeRaceParticipantData* get_OwnerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_GET_OWNERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_GET_OWNERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerData = ::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*);
    struct Hook_set_OwnerData { static constexpr ::std::uintptr_t rva = 0xDBB7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerData"; using Fn = Fn_set_OwnerData; };
    ::System::Void set_OwnerData(::RPG::Client::CakeRaceParticipantData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_SET_OWNERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_SET_OWNERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FollowGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowGO { static constexpr ::std::uintptr_t rva = 0xDBB7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowGO"; using Fn = Fn_get_FollowGO; };
    ::UnityEngine::GameObject* get_FollowGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_GET_FOLLOWGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_GET_FOLLOWGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FollowGO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_FollowGO { static constexpr ::std::uintptr_t rva = 0xDBB7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FollowGO"; using Fn = Fn_set_FollowGO; };
    ::System::Void set_FollowGO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_SET_FOLLOWGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_SET_FOLLOWGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedDestroy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedDestroy { static constexpr ::std::uintptr_t rva = 0xDBB7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedDestroy"; using Fn = Fn_get_NeedDestroy; };
    ::System::Boolean get_NeedDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_GET_NEEDDESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_GET_NEEDDESTROY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedDestroy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedDestroy { static constexpr ::std::uintptr_t rva = 0xDBB7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedDestroy"; using Fn = Fn_set_NeedDestroy; };
    ::System::Void set_NeedDestroy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_SET_NEEDDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDFOLLOWHEADICONDATA_SET_NEEDDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceHUDFollowHeadIconData) == 0x28, "CakeRaceHUDFollowHeadIconData size mismatch");
static_assert(offsetof(CakeRaceHUDFollowHeadIconData, m_OwnerData_k_u_BackingField) == 0x10, "CakeRaceHUDFollowHeadIconData.m_OwnerData_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceHUDFollowHeadIconData, m_FollowGO_k_u_BackingField) == 0x18, "CakeRaceHUDFollowHeadIconData.m_FollowGO_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceHUDFollowHeadIconData, m_NeedDestroy_k_u_BackingField) == 0x20, "CakeRaceHUDFollowHeadIconData.m_NeedDestroy_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
