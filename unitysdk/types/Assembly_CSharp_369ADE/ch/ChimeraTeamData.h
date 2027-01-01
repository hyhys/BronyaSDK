#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERATEAMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE045C0)
#define RPG_CLIENT_CHIMERATEAMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDE04510)
#define RPG_CLIENT_CHIMERATEAMDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xDE045D0)
#define RPG_CLIENT_CHIMERATEAMDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xDE046C0)
#define RPG_CLIENT_CHIMERATEAMDATA_GETTEAMNAME_OFFSET UNITYSDK_OFFSET(0xDE04730)
#define RPG_CLIENT_CHIMERATEAMDATA_GETTEAMICON_OFFSET UNITYSDK_OFFSET(0xDE04790)
#define RPG_CLIENT_CHIMERATEAMDATA_GETTEAMAVATARICON_OFFSET UNITYSDK_OFFSET(0xDE047D0)
#define RPG_CLIENT_CHIMERATEAMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDE04810)
#define RPG_CLIENT_CHIMERATEAMDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xDE04820)
#define RPG_CLIENT_CHIMERATEAMDATA_GET_FINISHWORKCNT_OFFSET UNITYSDK_OFFSET(0xDE04830)
#define RPG_CLIENT_CHIMERATEAMDATA_SET_FINISHWORKCNT_OFFSET UNITYSDK_OFFSET(0xDE04840)
#define RPG_CLIENT_CHIMERATEAMDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xDE04850)
#define RPG_CLIENT_CHIMERATEAMDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xDE04860)

namespace RPG::Client {
namespace offsets {
struct ChimeraTeamData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66058u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamIcon = 0x10u;
    static constexpr ::std::size_t kField_m_TeamAvatarIcon = 0x18u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TeamName = 0x28u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FinishWorkCnt_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE045C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE04510u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xDE045D0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xDE046C0u;
    static constexpr int kSlot_CompareTo = 10;
    static constexpr ::std::uintptr_t kRva_GetTeamName = 0xDE04730u;
    static constexpr int kSlot_GetTeamName = 11;
    static constexpr ::std::uintptr_t kRva_GetTeamIcon = 0xDE04790u;
    static constexpr int kSlot_GetTeamIcon = 12;
    static constexpr ::std::uintptr_t kRva_GetTeamAvatarIcon = 0xDE047D0u;
    static constexpr int kSlot_GetTeamAvatarIcon = 13;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDE04810u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDE04820u;
    static constexpr int kSlot_set_ID = 5;
    static constexpr ::std::uintptr_t kRva_get_FinishWorkCnt = 0xDE04830u;
    static constexpr int kSlot_get_FinishWorkCnt = 6;
    static constexpr ::std::uintptr_t kRva_set_FinishWorkCnt = 0xDE04840u;
    static constexpr int kSlot_set_FinishWorkCnt = 7;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xDE04850u;
    static constexpr int kSlot_get_Rank = 8;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xDE04860u;
    static constexpr int kSlot_set_Rank = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamData_TypeDefinitionIndex = 66058u;
#pragma pack(push, 1)
class ChimeraTeamData : public ::Il2CppObject {
public:
    ::System::String* m_TeamIcon; // 0x10
    ::System::String* m_TeamAvatarIcon; // 0x18
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_TeamName; // 0x28
    ::System::UInt32 m_ID_k_u_BackingField; // 0x38
    ::System::UInt32 m_FinishWorkCnt_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE045C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraTeamData* (*)(::RPG::Client::TextID, ::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE04510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraTeamData* Create(::RPG::Client::TextID a1, ::System::String* a2, ::System::String* a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTeamData* (*)(::RPG::Client::TextID, ::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::ChimeraTeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xDE045D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::ChimeraTeamData* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::GICNNILLIEA*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xDE046C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::GICNNILLIEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GICNNILLIEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::GICNNILLIEA* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetTeamName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamName { static constexpr ::std::uintptr_t rva = 0xDE04730u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetTeamName"; using Fn = Fn_GetTeamName; };
    ::RPG::Client::TextID GetTeamName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_GETTEAMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_GETTEAMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetTeamName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetTeamIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamIcon { static constexpr ::std::uintptr_t rva = 0xDE04790u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetTeamIcon"; using Fn = Fn_GetTeamIcon; };
    ::System::String* GetTeamIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_GETTEAMICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_GETTEAMICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTeamIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetTeamAvatarIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamAvatarIcon { static constexpr ::std::uintptr_t rva = 0xDE047D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetTeamAvatarIcon"; using Fn = Fn_GetTeamAvatarIcon; };
    ::System::String* GetTeamAvatarIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_GETTEAMAVATARICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_GETTEAMAVATARICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTeamAvatarIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDE04810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDE04820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_FinishWorkCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishWorkCnt { static constexpr ::std::uintptr_t rva = 0xDE04830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_FinishWorkCnt"; using Fn = Fn_get_FinishWorkCnt; };
    ::System::UInt32 get_FinishWorkCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_GET_FINISHWORKCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_GET_FINISHWORKCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FinishWorkCnt() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_FinishWorkCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishWorkCnt { static constexpr ::std::uintptr_t rva = 0xDE04840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_FinishWorkCnt"; using Fn = Fn_set_FinishWorkCnt; };
    ::System::Void set_FinishWorkCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_SET_FINISHWORKCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_SET_FINISHWORKCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_FinishWorkCnt(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xDE04850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Rank() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xDE04860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Rank(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamData) == 0x40, "ChimeraTeamData size mismatch");
static_assert(offsetof(ChimeraTeamData, m_TeamIcon) == 0x10, "ChimeraTeamData.m_TeamIcon offset mismatch");
static_assert(offsetof(ChimeraTeamData, m_TeamAvatarIcon) == 0x18, "ChimeraTeamData.m_TeamAvatarIcon offset mismatch");
static_assert(offsetof(ChimeraTeamData, m_Rank_k_u_BackingField) == 0x20, "ChimeraTeamData.m_Rank_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraTeamData, m_TeamName) == 0x28, "ChimeraTeamData.m_TeamName offset mismatch");
static_assert(offsetof(ChimeraTeamData, m_ID_k_u_BackingField) == 0x38, "ChimeraTeamData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraTeamData, m_FinishWorkCnt_k_u_BackingField) == 0x3C, "ChimeraTeamData.m_FinishWorkCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
