#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FINMGDLKNMH_CTOR_OFFSET UNITYSDK_OFFSET(0x17201A40)
#define FINMGDLKNMH_GET_MATCHID_OFFSET UNITYSDK_OFFSET(0x17201980)
#define FINMGDLKNMH_SET_MATCHID_OFFSET UNITYSDK_OFFSET(0x17201990)
#define FINMGDLKNMH_GET_TRACKIDLIST_OFFSET UNITYSDK_OFFSET(0x172019A0)
#define FINMGDLKNMH_SET_TRACKIDLIST_OFFSET UNITYSDK_OFFSET(0x172019B0)
#define FINMGDLKNMH_GET_NAME_OFFSET UNITYSDK_OFFSET(0x172019C0)
#define FINMGDLKNMH_SET_NAME_OFFSET UNITYSDK_OFFSET(0x172019D0)
#define FINMGDLKNMH_GET_ISTUTORIAL_OFFSET UNITYSDK_OFFSET(0x172019E0)
#define FINMGDLKNMH_SET_ISTUTORIAL_OFFSET UNITYSDK_OFFSET(0x172019F0)
#define FINMGDLKNMH_GET_LOCKDRIVERID_OFFSET UNITYSDK_OFFSET(0x17201A00)
#define FINMGDLKNMH_SET_LOCKDRIVERID_OFFSET UNITYSDK_OFFSET(0x17201A10)
#define FINMGDLKNMH_GET_TEAMRANKLIST_OFFSET UNITYSDK_OFFSET(0x17201A20)
#define FINMGDLKNMH_SET_TEAMRANKLIST_OFFSET UNITYSDK_OFFSET(0x17201A30)

namespace offsets {
struct FINMGDLKNMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87123u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TeamRankList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsTutorial_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LockDriverID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MatchID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17201A40u;
    static constexpr ::std::uintptr_t kRva_get_MatchID = 0x17201980u;
    static constexpr ::std::uintptr_t kRva_set_MatchID = 0x17201990u;
    static constexpr ::std::uintptr_t kRva_get_TrackIDList = 0x172019A0u;
    static constexpr ::std::uintptr_t kRva_set_TrackIDList = 0x172019B0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x172019C0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x172019D0u;
    static constexpr ::std::uintptr_t kRva_get_IsTutorial = 0x172019E0u;
    static constexpr ::std::uintptr_t kRva_set_IsTutorial = 0x172019F0u;
    static constexpr ::std::uintptr_t kRva_get_LockDriverID = 0x17201A00u;
    static constexpr ::std::uintptr_t kRva_set_LockDriverID = 0x17201A10u;
    static constexpr ::std::uintptr_t kRva_get_TeamRankList = 0x17201A20u;
    static constexpr ::std::uintptr_t kRva_set_TeamRankList = 0x17201A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FINMGDLKNMH_TypeDefinitionIndex = 87123u;
#pragma pack(push, 1)
class FINMGDLKNMH : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_TrackIDList_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_TeamRankList_k_u_BackingField; // 0x18
    ::System::Boolean m_IsTutorial_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_LockDriverID_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
    ::System::UInt32 m_MatchID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17201A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchID { static constexpr ::std::uintptr_t rva = 0x17201980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchID"; using Fn = Fn_get_MatchID; };
    ::System::UInt32 get_MatchID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_GET_MATCHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_GET_MATCHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MatchID { static constexpr ::std::uintptr_t rva = 0x17201990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchID"; using Fn = Fn_set_MatchID; };
    ::System::Void set_MatchID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_SET_MATCHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_SET_MATCHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackIDList { static constexpr ::std::uintptr_t rva = 0x172019A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackIDList"; using Fn = Fn_get_TrackIDList; };
    ::Il2CppList<::System::UInt32>* get_TrackIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_GET_TRACKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_GET_TRACKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TrackIDList { static constexpr ::std::uintptr_t rva = 0x172019B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackIDList"; using Fn = Fn_set_TrackIDList; };
    ::System::Void set_TrackIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_SET_TRACKIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_SET_TRACKIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x172019C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x172019D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTutorial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTutorial { static constexpr ::std::uintptr_t rva = 0x172019E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTutorial"; using Fn = Fn_get_IsTutorial; };
    ::System::Boolean get_IsTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_GET_ISTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_GET_ISTUTORIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTutorial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTutorial { static constexpr ::std::uintptr_t rva = 0x172019F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTutorial"; using Fn = Fn_set_IsTutorial; };
    ::System::Void set_IsTutorial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_SET_ISTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_SET_ISTUTORIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockDriverID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockDriverID { static constexpr ::std::uintptr_t rva = 0x17201A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockDriverID"; using Fn = Fn_get_LockDriverID; };
    ::System::UInt32 get_LockDriverID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_GET_LOCKDRIVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_GET_LOCKDRIVERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockDriverID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LockDriverID { static constexpr ::std::uintptr_t rva = 0x17201A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockDriverID"; using Fn = Fn_set_LockDriverID; };
    ::System::Void set_LockDriverID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_SET_LOCKDRIVERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_SET_LOCKDRIVERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamRankList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamRankList { static constexpr ::std::uintptr_t rva = 0x17201A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamRankList"; using Fn = Fn_get_TeamRankList; };
    ::Il2CppList<::System::UInt32>* get_TeamRankList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_GET_TEAMRANKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_GET_TEAMRANKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamRankList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TeamRankList { static constexpr ::std::uintptr_t rva = 0x17201A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamRankList"; using Fn = Fn_set_TeamRankList; };
    ::System::Void set_TeamRankList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINMGDLKNMH_SET_TEAMRANKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINMGDLKNMH_SET_TEAMRANKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FINMGDLKNMH) == 0x40, "FINMGDLKNMH size mismatch");
static_assert(offsetof(FINMGDLKNMH, m_TrackIDList_k_u_BackingField) == 0x10, "FINMGDLKNMH.m_TrackIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(FINMGDLKNMH, m_TeamRankList_k_u_BackingField) == 0x18, "FINMGDLKNMH.m_TeamRankList_k_u_BackingField offset mismatch");
static_assert(offsetof(FINMGDLKNMH, m_IsTutorial_k_u_BackingField) == 0x20, "FINMGDLKNMH.m_IsTutorial_k_u_BackingField offset mismatch");
static_assert(offsetof(FINMGDLKNMH, m_LockDriverID_k_u_BackingField) == 0x24, "FINMGDLKNMH.m_LockDriverID_k_u_BackingField offset mismatch");
static_assert(offsetof(FINMGDLKNMH, m_Name_k_u_BackingField) == 0x28, "FINMGDLKNMH.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(FINMGDLKNMH, m_MatchID_k_u_BackingField) == 0x38, "FINMGDLKNMH.m_MatchID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
