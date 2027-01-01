#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TeamViewModel.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE261B30)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_TEAMSIZE_OFFSET UNITYSDK_OFFSET(0xE261A00)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_MASTER_OFFSET UNITYSDK_OFFSET(0xE261A50)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_MASTER_OFFSET UNITYSDK_OFFSET(0xE261A60)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_ISSHOWMASTERTAG_OFFSET UNITYSDK_OFFSET(0xE261A70)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_ISSHOWMASTERTAG_OFFSET UNITYSDK_OFFSET(0xE261A80)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_SERVANT_OFFSET UNITYSDK_OFFSET(0xE261A90)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_SERVANT_OFFSET UNITYSDK_OFFSET(0xE261AA0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_MASTER2_OFFSET UNITYSDK_OFFSET(0xE261AB0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_MASTER2_OFFSET UNITYSDK_OFFSET(0xE261AC0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_ISSHOWMASTER2TAG_OFFSET UNITYSDK_OFFSET(0xE261AD0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_ISSHOWMASTER2TAG_OFFSET UNITYSDK_OFFSET(0xE261AE0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_HOUGU1_OFFSET UNITYSDK_OFFSET(0xE261AF0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_HOUGU1_OFFSET UNITYSDK_OFFSET(0xE261B00)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_HOUGU2_OFFSET UNITYSDK_OFFSET(0xE261B10)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_HOUGU2_OFFSET UNITYSDK_OFFSET(0xE261B20)
#define RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE261D30)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct TripleTeamViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85525u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Master2_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Servant_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Master_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Hougu2_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Hougu1_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_IsShowMaster2Tag_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_IsShowMasterTag_k_u_BackingField = 0x71u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE261B30u;
    static constexpr ::std::uintptr_t kRva_get_TeamSize = 0xE261A00u;
    static constexpr int kSlot_get_TeamSize = 4;
    static constexpr ::std::uintptr_t kRva_get_Master = 0xE261A50u;
    static constexpr ::std::uintptr_t kRva_set_Master = 0xE261A60u;
    static constexpr ::std::uintptr_t kRva_get_IsShowMasterTag = 0xE261A70u;
    static constexpr ::std::uintptr_t kRva_set_IsShowMasterTag = 0xE261A80u;
    static constexpr ::std::uintptr_t kRva_get_Servant = 0xE261A90u;
    static constexpr ::std::uintptr_t kRva_set_Servant = 0xE261AA0u;
    static constexpr ::std::uintptr_t kRva_get_Master2 = 0xE261AB0u;
    static constexpr ::std::uintptr_t kRva_set_Master2 = 0xE261AC0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowMaster2Tag = 0xE261AD0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowMaster2Tag = 0xE261AE0u;
    static constexpr ::std::uintptr_t kRva_get_Hougu1 = 0xE261AF0u;
    static constexpr ::std::uintptr_t kRva_set_Hougu1 = 0xE261B00u;
    static constexpr ::std::uintptr_t kRva_get_Hougu2 = 0xE261B10u;
    static constexpr ::std::uintptr_t kRva_set_Hougu2 = 0xE261B20u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdate = 0xE261D30u;
    static constexpr int kSlot_m_OnUpdate = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TripleTeamViewModel_TypeDefinitionIndex = 85525u;
#pragma pack(push, 1)
class TripleTeamViewModel : public ::RPG::Client::FateRin::CaseBoard::TeamViewModel {
public:
    ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* m_Master2_k_u_BackingField; // 0x48
    ::RPG::Client::FateRin::CaseBoard::CaseBoardServantViewModel* m_Servant_k_u_BackingField; // 0x50
    ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* m_Master_k_u_BackingField; // 0x58
    ::RPG::Client::FateRin::CaseBoard::HouguViewModel* m_Hougu2_k_u_BackingField; // 0x60
    ::RPG::Client::FateRin::CaseBoard::HouguViewModel* m_Hougu1_k_u_BackingField; // 0x68
    ::System::Boolean m_IsShowMaster2Tag_k_u_BackingField; // 0x70
    ::System::Boolean m_IsShowMasterTag_k_u_BackingField; // 0x71
    ::std::uint8_t _tail_pad_0x72[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardTripleTeamInfo*, ::LMKIOMMDEJI*, ::LJMKNOKMPKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE261B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateRinCaseBoardTripleTeamInfo* a1, ::LMKIOMMDEJI* a2, ::LJMKNOKMPKC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardTripleTeamInfo*, ::LMKIOMMDEJI*, ::LJMKNOKMPKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_TeamSize = ::RPG::Client::FateRin::CaseBoard::TeamSizeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamSize { static constexpr ::std::uintptr_t rva = 0xE261A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TeamSize"; using Fn = Fn_get_TeamSize; };
    ::RPG::Client::FateRin::CaseBoard::TeamSizeType get_TeamSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_TEAMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamSizeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_TEAMSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::CaseBoard::TeamSizeType CallVirtual_get_TeamSize() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::CaseBoard::TeamSizeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Master = ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Master { static constexpr ::std::uintptr_t rva = 0xE261A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Master"; using Fn = Fn_get_Master; };
    ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* get_Master(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_MASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_MASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Master = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*);
    struct Hook_set_Master { static constexpr ::std::uintptr_t rva = 0xE261A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Master"; using Fn = Fn_set_Master; };
    ::System::Void set_Master(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_MASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_MASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowMasterTag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowMasterTag { static constexpr ::std::uintptr_t rva = 0xE261A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowMasterTag"; using Fn = Fn_get_IsShowMasterTag; };
    ::System::Boolean get_IsShowMasterTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_ISSHOWMASTERTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_ISSHOWMASTERTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowMasterTag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowMasterTag { static constexpr ::std::uintptr_t rva = 0xE261A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowMasterTag"; using Fn = Fn_set_IsShowMasterTag; };
    ::System::Void set_IsShowMasterTag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_ISSHOWMASTERTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_ISSHOWMASTERTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Servant = ::RPG::Client::FateRin::CaseBoard::CaseBoardServantViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Servant { static constexpr ::std::uintptr_t rva = 0xE261A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Servant"; using Fn = Fn_get_Servant; };
    ::RPG::Client::FateRin::CaseBoard::CaseBoardServantViewModel* get_Servant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_SERVANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::CaseBoardServantViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_SERVANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Servant = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardServantViewModel*, const ::MethodInfo*);
    struct Hook_set_Servant { static constexpr ::std::uintptr_t rva = 0xE261AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Servant"; using Fn = Fn_set_Servant; };
    ::System::Void set_Servant(::RPG::Client::FateRin::CaseBoard::CaseBoardServantViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_SERVANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardServantViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_SERVANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Master2 = ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Master2 { static constexpr ::std::uintptr_t rva = 0xE261AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Master2"; using Fn = Fn_get_Master2; };
    ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* get_Master2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_MASTER2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_MASTER2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Master2 = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*);
    struct Hook_set_Master2 { static constexpr ::std::uintptr_t rva = 0xE261AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Master2"; using Fn = Fn_set_Master2; };
    ::System::Void set_Master2(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_MASTER2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_MASTER2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowMaster2Tag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowMaster2Tag { static constexpr ::std::uintptr_t rva = 0xE261AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowMaster2Tag"; using Fn = Fn_get_IsShowMaster2Tag; };
    ::System::Boolean get_IsShowMaster2Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_ISSHOWMASTER2TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_ISSHOWMASTER2TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowMaster2Tag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowMaster2Tag { static constexpr ::std::uintptr_t rva = 0xE261AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowMaster2Tag"; using Fn = Fn_set_IsShowMaster2Tag; };
    ::System::Void set_IsShowMaster2Tag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_ISSHOWMASTER2TAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_ISSHOWMASTER2TAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Hougu1 = ::RPG::Client::FateRin::CaseBoard::HouguViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hougu1 { static constexpr ::std::uintptr_t rva = 0xE261AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hougu1"; using Fn = Fn_get_Hougu1; };
    ::RPG::Client::FateRin::CaseBoard::HouguViewModel* get_Hougu1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_HOUGU1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::HouguViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_HOUGU1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hougu1 = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::HouguViewModel*, const ::MethodInfo*);
    struct Hook_set_Hougu1 { static constexpr ::std::uintptr_t rva = 0xE261B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hougu1"; using Fn = Fn_set_Hougu1; };
    ::System::Void set_Hougu1(::RPG::Client::FateRin::CaseBoard::HouguViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_HOUGU1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::HouguViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_HOUGU1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Hougu2 = ::RPG::Client::FateRin::CaseBoard::HouguViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hougu2 { static constexpr ::std::uintptr_t rva = 0xE261B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hougu2"; using Fn = Fn_get_Hougu2; };
    ::RPG::Client::FateRin::CaseBoard::HouguViewModel* get_Hougu2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_HOUGU2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::HouguViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_GET_HOUGU2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hougu2 = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::HouguViewModel*, const ::MethodInfo*);
    struct Hook_set_Hougu2 { static constexpr ::std::uintptr_t rva = 0xE261B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hougu2"; using Fn = Fn_set_Hougu2; };
    ::System::Void set_Hougu2(::RPG::Client::FateRin::CaseBoard::HouguViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_HOUGU2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::HouguViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_SET_HOUGU2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdate = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_m_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE261D30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnUpdate"; using Fn = Fn_m_OnUpdate; };
    ::System::Void m_OnUpdate(::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TRIPLETEAMVIEWMODEL_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnUpdate(::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TripleTeamViewModel) == 0x78, "TripleTeamViewModel size mismatch");
static_assert(offsetof(TripleTeamViewModel, m_Master2_k_u_BackingField) == 0x48, "TripleTeamViewModel.m_Master2_k_u_BackingField offset mismatch");
static_assert(offsetof(TripleTeamViewModel, m_Servant_k_u_BackingField) == 0x50, "TripleTeamViewModel.m_Servant_k_u_BackingField offset mismatch");
static_assert(offsetof(TripleTeamViewModel, m_Master_k_u_BackingField) == 0x58, "TripleTeamViewModel.m_Master_k_u_BackingField offset mismatch");
static_assert(offsetof(TripleTeamViewModel, m_Hougu2_k_u_BackingField) == 0x60, "TripleTeamViewModel.m_Hougu2_k_u_BackingField offset mismatch");
static_assert(offsetof(TripleTeamViewModel, m_Hougu1_k_u_BackingField) == 0x68, "TripleTeamViewModel.m_Hougu1_k_u_BackingField offset mismatch");
static_assert(offsetof(TripleTeamViewModel, m_IsShowMaster2Tag_k_u_BackingField) == 0x70, "TripleTeamViewModel.m_IsShowMaster2Tag_k_u_BackingField offset mismatch");
static_assert(offsetof(TripleTeamViewModel, m_IsShowMasterTag_k_u_BackingField) == 0x71, "TripleTeamViewModel.m_IsShowMasterTag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
