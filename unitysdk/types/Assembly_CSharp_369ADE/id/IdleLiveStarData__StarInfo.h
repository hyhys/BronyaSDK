#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD6CBAC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_GET_STAR_OFFSET UNITYSDK_OFFSET(0xD6CC190)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_SET_STAR_OFFSET UNITYSDK_OFFSET(0xD6CC1A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_GET_FINISHCHAPTERID_OFFSET UNITYSDK_OFFSET(0xD6CC1B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_SET_FINISHCHAPTERID_OFFSET UNITYSDK_OFFSET(0xD6CC1C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_GET_LIVEROOMEXPNEEDED_OFFSET UNITYSDK_OFFSET(0xD6CC1D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_SET_LIVEROOMEXPNEEDED_OFFSET UNITYSDK_OFFSET(0xD6CC1E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD6CC1F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD6CC200)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveStarData__StarInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78905u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishChapterId_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LiveRoomExpNeeded_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6CBAC0u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xD6CC190u;
    static constexpr ::std::uintptr_t kRva_set_Star = 0xD6CC1A0u;
    static constexpr ::std::uintptr_t kRva_get_FinishChapterId = 0xD6CC1B0u;
    static constexpr ::std::uintptr_t kRva_set_FinishChapterId = 0xD6CC1C0u;
    static constexpr ::std::uintptr_t kRva_get_LiveRoomExpNeeded = 0xD6CC1D0u;
    static constexpr ::std::uintptr_t kRva_set_LiveRoomExpNeeded = 0xD6CC1E0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD6CC1F0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD6CC200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveStarData__StarInfo_TypeDefinitionIndex = 78905u;
#pragma pack(push, 1)
class IdleLiveStarData__StarInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_FinishChapterId_k_u_BackingField; // 0x10
    ::System::UInt32 m_LiveRoomExpNeeded_k_u_BackingField; // 0x14
    ::System::UInt32 m_Star_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6CBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xD6CC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0xD6CC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishChapterId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishChapterId { static constexpr ::std::uintptr_t rva = 0xD6CC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishChapterId"; using Fn = Fn_get_FinishChapterId; };
    ::System::UInt32 get_FinishChapterId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_GET_FINISHCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_GET_FINISHCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishChapterId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishChapterId { static constexpr ::std::uintptr_t rva = 0xD6CC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishChapterId"; using Fn = Fn_set_FinishChapterId; };
    ::System::Void set_FinishChapterId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_SET_FINISHCHAPTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_SET_FINISHCHAPTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LiveRoomExpNeeded = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LiveRoomExpNeeded { static constexpr ::std::uintptr_t rva = 0xD6CC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LiveRoomExpNeeded"; using Fn = Fn_get_LiveRoomExpNeeded; };
    ::System::UInt32 get_LiveRoomExpNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_GET_LIVEROOMEXPNEEDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_GET_LIVEROOMEXPNEEDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LiveRoomExpNeeded = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LiveRoomExpNeeded { static constexpr ::std::uintptr_t rva = 0xD6CC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LiveRoomExpNeeded"; using Fn = Fn_set_LiveRoomExpNeeded; };
    ::System::Void set_LiveRoomExpNeeded(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_SET_LIVEROOMEXPNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_SET_LIVEROOMEXPNEEDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD6CC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD6CC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESTARDATA_STARINFO_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveStarData__StarInfo) == 0x30, "IdleLiveStarData__StarInfo size mismatch");
static_assert(offsetof(IdleLiveStarData__StarInfo, m_FinishChapterId_k_u_BackingField) == 0x10, "IdleLiveStarData__StarInfo.m_FinishChapterId_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveStarData__StarInfo, m_LiveRoomExpNeeded_k_u_BackingField) == 0x14, "IdleLiveStarData__StarInfo.m_LiveRoomExpNeeded_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveStarData__StarInfo, m_Star_k_u_BackingField) == 0x18, "IdleLiveStarData__StarInfo.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveStarData__StarInfo, m_Name_k_u_BackingField) == 0x20, "IdleLiveStarData__StarInfo.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
