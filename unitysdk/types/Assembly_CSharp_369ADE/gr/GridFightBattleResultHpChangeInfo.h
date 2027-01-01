#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/df/DFIJIBKBEJL.h"

#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE3FE9C0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE3FE920)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETNAME_OFFSET UNITYSDK_OFFSET(0xE3FE9D0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETINBATTLEMODIFIERNAME_OFFSET UNITYSDK_OFFSET(0xE3FF2A0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETAUGMENTNAME_OFFSET UNITYSDK_OFFSET(0xE3FEF50)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETPRAYQUESTNAME_OFFSET UNITYSDK_OFFSET(0xE3FF090)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETITEMNAME_OFFSET UNITYSDK_OFFSET(0xE3FF1D0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETTALENTNAME_OFFSET UNITYSDK_OFFSET(0xE3FEE60)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_REASON_OFFSET UNITYSDK_OFFSET(0xE3FF350)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_REASON_OFFSET UNITYSDK_OFFSET(0xE3FF360)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_REASONPARAM_OFFSET UNITYSDK_OFFSET(0xE3FF370)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_REASONPARAM_OFFSET UNITYSDK_OFFSET(0xE3FF380)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_BEFOREHP_OFFSET UNITYSDK_OFFSET(0xE3FF390)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_BEFOREHP_OFFSET UNITYSDK_OFFSET(0xE3FF3A0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_AFTERHP_OFFSET UNITYSDK_OFFSET(0xE3FF3B0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_AFTERHP_OFFSET UNITYSDK_OFFSET(0xE3FF3C0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_UPDATEGLOBALHP_OFFSET UNITYSDK_OFFSET(0xE3FF3D0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_UPDATEGLOBALHP_OFFSET UNITYSDK_OFFSET(0xE3FF3E0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_UPDATEHP_OFFSET UNITYSDK_OFFSET(0xE3FF3F0)

namespace RPG::Client {
namespace offsets {
struct GridFightBattleResultHpChangeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67044u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AfterHp_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BeforeHp_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ReasonParam_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_u_u_UpdateGlobalHp_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3FE9C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE3FE920u;
    static constexpr ::std::uintptr_t kRva_GetName = 0xE3FE9D0u;
    static constexpr ::std::uintptr_t kRva_m_GetInBattleModifierName = 0xE3FF2A0u;
    static constexpr ::std::uintptr_t kRva_m_GetAugmentName = 0xE3FEF50u;
    static constexpr ::std::uintptr_t kRva_m_GetPrayQuestName = 0xE3FF090u;
    static constexpr ::std::uintptr_t kRva_m_GetItemName = 0xE3FF1D0u;
    static constexpr ::std::uintptr_t kRva_m_GetTalentName = 0xE3FEE60u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xE3FF350u;
    static constexpr ::std::uintptr_t kRva_set_Reason = 0xE3FF360u;
    static constexpr ::std::uintptr_t kRva_get_ReasonParam = 0xE3FF370u;
    static constexpr ::std::uintptr_t kRva_set_ReasonParam = 0xE3FF380u;
    static constexpr ::std::uintptr_t kRva_get_BeforeHp = 0xE3FF390u;
    static constexpr ::std::uintptr_t kRva_set_BeforeHp = 0xE3FF3A0u;
    static constexpr ::std::uintptr_t kRva_get_AfterHp = 0xE3FF3B0u;
    static constexpr ::std::uintptr_t kRva_set_AfterHp = 0xE3FF3C0u;
    static constexpr ::std::uintptr_t kRva_get_u_UpdateGlobalHp = 0xE3FF3D0u;
    static constexpr ::std::uintptr_t kRva_set_u_UpdateGlobalHp = 0xE3FF3E0u;
    static constexpr ::std::uintptr_t kRva_get_UpdateHp = 0xE3FF3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBattleResultHpChangeInfo_TypeDefinitionIndex = 67044u;
#pragma pack(push, 1)
class GridFightBattleResultHpChangeInfo : public ::Il2CppObject {
public:
    ::System::Int32 m_AfterHp_k_u_BackingField; // 0x10
    ::System::Int32 m_BeforeHp_k_u_BackingField; // 0x14
    ::System::UInt32 m_ReasonParam_k_u_BackingField; // 0x18
    ::DFIJIBKBEJL m_Reason_k_u_BackingField; // 0x1C
    ::System::UInt32 u_u_UpdateGlobalHp_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3FE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightBattleResultHpChangeInfo* (*)(::GEDDNPGHNGP*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE3FE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightBattleResultHpChangeInfo* Create(::GEDDNPGHNGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBattleResultHpChangeInfo* (*)(::GEDDNPGHNGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xE3FE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::RPG::Client::TextID GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInBattleModifierName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetInBattleModifierName { static constexpr ::std::uintptr_t rva = 0xE3FF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInBattleModifierName"; using Fn = Fn_m_GetInBattleModifierName; };
    ::RPG::Client::TextID m_GetInBattleModifierName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETINBATTLEMODIFIERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETINBATTLEMODIFIERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAugmentName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAugmentName { static constexpr ::std::uintptr_t rva = 0xE3FEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAugmentName"; using Fn = Fn_m_GetAugmentName; };
    ::RPG::Client::TextID m_GetAugmentName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETAUGMENTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETAUGMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPrayQuestName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPrayQuestName { static constexpr ::std::uintptr_t rva = 0xE3FF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrayQuestName"; using Fn = Fn_m_GetPrayQuestName; };
    ::RPG::Client::TextID m_GetPrayQuestName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETPRAYQUESTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETPRAYQUESTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetItemName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetItemName { static constexpr ::std::uintptr_t rva = 0xE3FF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetItemName"; using Fn = Fn_m_GetItemName; };
    ::RPG::Client::TextID m_GetItemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETITEMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETITEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTalentName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTalentName { static constexpr ::std::uintptr_t rva = 0xE3FEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTalentName"; using Fn = Fn_m_GetTalentName; };
    ::RPG::Client::TextID m_GetTalentName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETTALENTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GETTALENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reason = ::DFIJIBKBEJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xE3FF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::DFIJIBKBEJL get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DFIJIBKBEJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reason = ::System::Void (*)(void*, ::DFIJIBKBEJL, const ::MethodInfo*);
    struct Hook_set_Reason { static constexpr ::std::uintptr_t rva = 0xE3FF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reason"; using Fn = Fn_set_Reason; };
    ::System::Void set_Reason(::DFIJIBKBEJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_REASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFIJIBKBEJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_REASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReasonParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReasonParam { static constexpr ::std::uintptr_t rva = 0xE3FF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReasonParam"; using Fn = Fn_get_ReasonParam; };
    ::System::UInt32 get_ReasonParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_REASONPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_REASONPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReasonParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReasonParam { static constexpr ::std::uintptr_t rva = 0xE3FF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReasonParam"; using Fn = Fn_set_ReasonParam; };
    ::System::Void set_ReasonParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_REASONPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_REASONPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeforeHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeforeHp { static constexpr ::std::uintptr_t rva = 0xE3FF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeforeHp"; using Fn = Fn_get_BeforeHp; };
    ::System::Int32 get_BeforeHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_BEFOREHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_BEFOREHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeforeHp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BeforeHp { static constexpr ::std::uintptr_t rva = 0xE3FF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeforeHp"; using Fn = Fn_set_BeforeHp; };
    ::System::Void set_BeforeHp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_BEFOREHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_BEFOREHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AfterHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AfterHp { static constexpr ::std::uintptr_t rva = 0xE3FF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AfterHp"; using Fn = Fn_get_AfterHp; };
    ::System::Int32 get_AfterHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_AFTERHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_AFTERHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AfterHp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AfterHp { static constexpr ::std::uintptr_t rva = 0xE3FF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AfterHp"; using Fn = Fn_set_AfterHp; };
    ::System::Void set_AfterHp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_AFTERHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_AFTERHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_UpdateGlobalHp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_UpdateGlobalHp { static constexpr ::std::uintptr_t rva = 0xE3FF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__UpdateGlobalHp"; using Fn = Fn_get_u_UpdateGlobalHp; };
    ::System::UInt32 get_u_UpdateGlobalHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_UPDATEGLOBALHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_UPDATEGLOBALHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_UpdateGlobalHp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_u_UpdateGlobalHp { static constexpr ::std::uintptr_t rva = 0xE3FF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__UpdateGlobalHp"; using Fn = Fn_set_u_UpdateGlobalHp; };
    ::System::Void set_u_UpdateGlobalHp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_UPDATEGLOBALHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_SET_UPDATEGLOBALHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpdateHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateHp { static constexpr ::std::uintptr_t rva = 0xE3FF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateHp"; using Fn = Fn_get_UpdateHp; };
    ::System::Int32 get_UpdateHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_UPDATEHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTHPCHANGEINFO_GET_UPDATEHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBattleResultHpChangeInfo) == 0x28, "GridFightBattleResultHpChangeInfo size mismatch");
static_assert(offsetof(GridFightBattleResultHpChangeInfo, m_AfterHp_k_u_BackingField) == 0x10, "GridFightBattleResultHpChangeInfo.m_AfterHp_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleResultHpChangeInfo, m_BeforeHp_k_u_BackingField) == 0x14, "GridFightBattleResultHpChangeInfo.m_BeforeHp_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleResultHpChangeInfo, m_ReasonParam_k_u_BackingField) == 0x18, "GridFightBattleResultHpChangeInfo.m_ReasonParam_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleResultHpChangeInfo, m_Reason_k_u_BackingField) == 0x1C, "GridFightBattleResultHpChangeInfo.m_Reason_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleResultHpChangeInfo, u_u_UpdateGlobalHp_k_u_BackingField) == 0x20, "GridFightBattleResultHpChangeInfo.u_u_UpdateGlobalHp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
