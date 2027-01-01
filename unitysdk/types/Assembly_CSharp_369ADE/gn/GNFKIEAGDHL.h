#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNFKIEAGDHL_CTOR_OFFSET UNITYSDK_OFFSET(0x175A28D0)
#define GNFKIEAGDHL_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0x175A2770)
#define GNFKIEAGDHL_SET_ROUTEID_OFFSET UNITYSDK_OFFSET(0x175A2780)
#define GNFKIEAGDHL_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0x175A2790)
#define GNFKIEAGDHL_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0x175A27A0)
#define GNFKIEAGDHL_GET_PROGRESSPERCENT_OFFSET UNITYSDK_OFFSET(0x175A27B0)
#define GNFKIEAGDHL_SET_PROGRESSPERCENT_OFFSET UNITYSDK_OFFSET(0x175A27C0)
#define GNFKIEAGDHL_GET_DEADAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0x175A27D0)
#define GNFKIEAGDHL_SET_DEADAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0x175A27E0)
#define GNFKIEAGDHL_GET_BATTLEENDROUND_OFFSET UNITYSDK_OFFSET(0x175A27F0)
#define GNFKIEAGDHL_SET_BATTLEENDROUND_OFFSET UNITYSDK_OFFSET(0x175A2800)
#define GNFKIEAGDHL_PLGEBDDNCKC_OFFSET UNITYSDK_OFFSET(0x175A2810)

namespace offsets {
struct GNFKIEAGDHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66508u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeadAvatarIdList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ProgressPercent_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_BattleEndRound_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RouteID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175A28D0u;
    static constexpr ::std::uintptr_t kRva_get_RouteID = 0x175A2770u;
    static constexpr ::std::uintptr_t kRva_set_RouteID = 0x175A2780u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0x175A2790u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0x175A27A0u;
    static constexpr ::std::uintptr_t kRva_get_ProgressPercent = 0x175A27B0u;
    static constexpr ::std::uintptr_t kRva_set_ProgressPercent = 0x175A27C0u;
    static constexpr ::std::uintptr_t kRva_get_DeadAvatarIdList = 0x175A27D0u;
    static constexpr ::std::uintptr_t kRva_set_DeadAvatarIdList = 0x175A27E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleEndRound = 0x175A27F0u;
    static constexpr ::std::uintptr_t kRva_set_BattleEndRound = 0x175A2800u;
    static constexpr ::std::uintptr_t kRva_PLGEBDDNCKC = 0x175A2810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNFKIEAGDHL_TypeDefinitionIndex = 66508u;
#pragma pack(push, 1)
class GNFKIEAGDHL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_DeadAvatarIdList_k_u_BackingField; // 0x10
    ::System::UInt32 m_ProgressPercent_k_u_BackingField; // 0x18
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 m_BattleEndRound_k_u_BackingField; // 0x20
    ::System::UInt32 m_RouteID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175A28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKIEAGDHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKIEAGDHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteID { static constexpr ::std::uintptr_t rva = 0x175A2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteID"; using Fn = Fn_get_RouteID; };
    ::System::UInt32 get_RouteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKIEAGDHL_GET_ROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKIEAGDHL_GET_ROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RouteID { static constexpr ::std::uintptr_t rva = 0x175A2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteID"; using Fn = Fn_set_RouteID; };
    ::System::Void set_RouteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKIEAGDHL_SET_ROUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKIEAGDHL_SET_ROUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0x175A2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKIEAGDHL_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKIEAGDHL_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0x175A27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKIEAGDHL_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKIEAGDHL_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressPercent = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressPercent { static constexpr ::std::uintptr_t rva = 0x175A27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressPercent"; using Fn = Fn_get_ProgressPercent; };
    ::System::UInt32 get_ProgressPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKIEAGDHL_GET_PROGRESSPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKIEAGDHL_GET_PROGRESSPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressPercent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ProgressPercent { static constexpr ::std::uintptr_t rva = 0x175A27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressPercent"; using Fn = Fn_set_ProgressPercent; };
    ::System::Void set_ProgressPercent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKIEAGDHL_SET_PROGRESSPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKIEAGDHL_SET_PROGRESSPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeadAvatarIdList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeadAvatarIdList { static constexpr ::std::uintptr_t rva = 0x175A27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeadAvatarIdList"; using Fn = Fn_get_DeadAvatarIdList; };
    ::Il2CppList<::System::UInt32>* get_DeadAvatarIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKIEAGDHL_GET_DEADAVATARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKIEAGDHL_GET_DEADAVATARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeadAvatarIdList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DeadAvatarIdList { static constexpr ::std::uintptr_t rva = 0x175A27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeadAvatarIdList"; using Fn = Fn_set_DeadAvatarIdList; };
    ::System::Void set_DeadAvatarIdList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKIEAGDHL_SET_DEADAVATARIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKIEAGDHL_SET_DEADAVATARIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleEndRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEndRound { static constexpr ::std::uintptr_t rva = 0x175A27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEndRound"; using Fn = Fn_get_BattleEndRound; };
    ::System::UInt32 get_BattleEndRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKIEAGDHL_GET_BATTLEENDROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKIEAGDHL_GET_BATTLEENDROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleEndRound = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleEndRound { static constexpr ::std::uintptr_t rva = 0x175A2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleEndRound"; using Fn = Fn_set_BattleEndRound; };
    ::System::Void set_BattleEndRound(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKIEAGDHL_SET_BATTLEENDROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKIEAGDHL_SET_BATTLEENDROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLGEBDDNCKC = ::System::Void (*)(void*, ::EGAKKAGNPFH*, const ::MethodInfo*);
    struct Hook_PLGEBDDNCKC { static constexpr ::std::uintptr_t rva = 0x175A2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGEBDDNCKC"; using Fn = Fn_PLGEBDDNCKC; };
    ::System::Void PLGEBDDNCKC(::EGAKKAGNPFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKIEAGDHL_PLGEBDDNCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGAKKAGNPFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKIEAGDHL_PLGEBDDNCKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNFKIEAGDHL) == 0x28, "GNFKIEAGDHL size mismatch");
static_assert(offsetof(GNFKIEAGDHL, m_DeadAvatarIdList_k_u_BackingField) == 0x10, "GNFKIEAGDHL.m_DeadAvatarIdList_k_u_BackingField offset mismatch");
static_assert(offsetof(GNFKIEAGDHL, m_ProgressPercent_k_u_BackingField) == 0x18, "GNFKIEAGDHL.m_ProgressPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(GNFKIEAGDHL, m_IsWin_k_u_BackingField) == 0x1C, "GNFKIEAGDHL.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(GNFKIEAGDHL, m_BattleEndRound_k_u_BackingField) == 0x20, "GNFKIEAGDHL.m_BattleEndRound_k_u_BackingField offset mismatch");
static_assert(offsetof(GNFKIEAGDHL, m_RouteID_k_u_BackingField) == 0x24, "GNFKIEAGDHL.m_RouteID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
