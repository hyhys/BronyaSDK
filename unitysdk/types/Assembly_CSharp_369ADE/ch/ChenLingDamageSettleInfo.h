#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDCC7AA0)
#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_CALCULATEPROGRESSBYMAXDAMAGE_OFFSET UNITYSDK_OFFSET(0xDCC7B60)
#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_SOLIDERID_OFFSET UNITYSDK_OFFSET(0xDCC7C60)
#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_SOLIDERID_OFFSET UNITYSDK_OFFSET(0xDCC7C70)
#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xDCC7C80)
#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xDCC7C90)
#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_SOLIDERICONPATH_OFFSET UNITYSDK_OFFSET(0xDCC7CA0)
#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_SOLIDERICONPATH_OFFSET UNITYSDK_OFFSET(0xDCC7CB0)
#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_SOLIDEROUTLINEICONPATH_OFFSET UNITYSDK_OFFSET(0xDCC7CC0)
#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_SOLIDEROUTLINEICONPATH_OFFSET UNITYSDK_OFFSET(0xDCC7CD0)
#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xDCC7CE0)
#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xDCC7CF0)
#define RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_COMPARETO_OFFSET UNITYSDK_OFFSET(0xDCC7D00)

namespace RPG::Client {
namespace offsets {
struct ChenLingDamageSettleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64000u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SoliderOutlineIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SoliderIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Damage_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SoliderID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCC7AA0u;
    static constexpr ::std::uintptr_t kRva_CalculateProgressByMaxDamage = 0xDCC7B60u;
    static constexpr ::std::uintptr_t kRva_get_SoliderID = 0xDCC7C60u;
    static constexpr ::std::uintptr_t kRva_set_SoliderID = 0xDCC7C70u;
    static constexpr ::std::uintptr_t kRva_get_Damage = 0xDCC7C80u;
    static constexpr ::std::uintptr_t kRva_set_Damage = 0xDCC7C90u;
    static constexpr ::std::uintptr_t kRva_get_SoliderIconPath = 0xDCC7CA0u;
    static constexpr ::std::uintptr_t kRva_set_SoliderIconPath = 0xDCC7CB0u;
    static constexpr ::std::uintptr_t kRva_get_SoliderOutlineIconPath = 0xDCC7CC0u;
    static constexpr ::std::uintptr_t kRva_set_SoliderOutlineIconPath = 0xDCC7CD0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xDCC7CE0u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xDCC7CF0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xDCC7D00u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingDamageSettleInfo_TypeDefinitionIndex = 64000u;
#pragma pack(push, 1)
class ChenLingDamageSettleInfo : public ::Il2CppObject {
public:
    ::System::String* m_SoliderOutlineIconPath_k_u_BackingField; // 0x10
    ::System::String* m_SoliderIconPath_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_Progress_k_u_BackingField; // 0x20
    ::System::UInt32 m_Damage_k_u_BackingField; // 0x28
    ::System::UInt32 m_SoliderID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCC7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CalculateProgressByMaxDamage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CalculateProgressByMaxDamage { static constexpr ::std::uintptr_t rva = 0xDCC7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateProgressByMaxDamage"; using Fn = Fn_CalculateProgressByMaxDamage; };
    ::System::Void CalculateProgressByMaxDamage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_CALCULATEPROGRESSBYMAXDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_CALCULATEPROGRESSBYMAXDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoliderID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoliderID { static constexpr ::std::uintptr_t rva = 0xDCC7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoliderID"; using Fn = Fn_get_SoliderID; };
    ::System::UInt32 get_SoliderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_SOLIDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_SOLIDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoliderID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SoliderID { static constexpr ::std::uintptr_t rva = 0xDCC7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoliderID"; using Fn = Fn_set_SoliderID; };
    ::System::Void set_SoliderID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_SOLIDERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_SOLIDERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Damage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Damage { static constexpr ::std::uintptr_t rva = 0xDCC7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Damage"; using Fn = Fn_get_Damage; };
    ::System::UInt32 get_Damage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_DAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_DAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Damage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Damage { static constexpr ::std::uintptr_t rva = 0xDCC7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Damage"; using Fn = Fn_set_Damage; };
    ::System::Void set_Damage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_DAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_DAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoliderIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoliderIconPath { static constexpr ::std::uintptr_t rva = 0xDCC7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoliderIconPath"; using Fn = Fn_get_SoliderIconPath; };
    ::System::String* get_SoliderIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_SOLIDERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_SOLIDERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoliderIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SoliderIconPath { static constexpr ::std::uintptr_t rva = 0xDCC7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoliderIconPath"; using Fn = Fn_set_SoliderIconPath; };
    ::System::Void set_SoliderIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_SOLIDERICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_SOLIDERICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoliderOutlineIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoliderOutlineIconPath { static constexpr ::std::uintptr_t rva = 0xDCC7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoliderOutlineIconPath"; using Fn = Fn_get_SoliderOutlineIconPath; };
    ::System::String* get_SoliderOutlineIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_SOLIDEROUTLINEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_SOLIDEROUTLINEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoliderOutlineIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SoliderOutlineIconPath { static constexpr ::std::uintptr_t rva = 0xDCC7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoliderOutlineIconPath"; using Fn = Fn_set_SoliderOutlineIconPath; };
    ::System::Void set_SoliderOutlineIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_SOLIDEROUTLINEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_SOLIDEROUTLINEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xDCC7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::RPG::GameCore::FixPoint get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xDCC7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::ChenLingDamageSettleInfo*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xDCC7D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::ChenLingDamageSettleInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChenLingDamageSettleInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGDAMAGESETTLEINFO_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::ChenLingDamageSettleInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingDamageSettleInfo) == 0x30, "ChenLingDamageSettleInfo size mismatch");
static_assert(offsetof(ChenLingDamageSettleInfo, m_SoliderOutlineIconPath_k_u_BackingField) == 0x10, "ChenLingDamageSettleInfo.m_SoliderOutlineIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingDamageSettleInfo, m_SoliderIconPath_k_u_BackingField) == 0x18, "ChenLingDamageSettleInfo.m_SoliderIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingDamageSettleInfo, m_Progress_k_u_BackingField) == 0x20, "ChenLingDamageSettleInfo.m_Progress_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingDamageSettleInfo, m_Damage_k_u_BackingField) == 0x28, "ChenLingDamageSettleInfo.m_Damage_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingDamageSettleInfo, m_SoliderID_k_u_BackingField) == 0x2C, "ChenLingDamageSettleInfo.m_SoliderID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
