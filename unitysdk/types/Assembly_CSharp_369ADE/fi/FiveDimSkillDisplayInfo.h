#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE344F80)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE344F90)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_HASSKILL_OFFSET UNITYSDK_OFFSET(0xE344FD0)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_HASSKILL_OFFSET UNITYSDK_OFFSET(0xE344FE0)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_SKILLTOTALCD_OFFSET UNITYSDK_OFFSET(0xE344FF0)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_SKILLTOTALCD_OFFSET UNITYSDK_OFFSET(0xE345000)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_SKILLCURRENTCD_OFFSET UNITYSDK_OFFSET(0xE345010)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_SKILLCURRENTCD_OFFSET UNITYSDK_OFFSET(0xE345020)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xE345030)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xE345040)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_ISSKILLUPGRADED_OFFSET UNITYSDK_OFFSET(0xE345050)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_ISSKILLUPGRADED_OFFSET UNITYSDK_OFFSET(0xE345060)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_ISENABLEDASH_OFFSET UNITYSDK_OFFSET(0xE345070)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_ISENABLEDASH_OFFSET UNITYSDK_OFFSET(0xE345080)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_ISINDASHSTATE_OFFSET UNITYSDK_OFFSET(0xE345090)
#define RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_ISINDASHSTATE_OFFSET UNITYSDK_OFFSET(0xE3450A0)

namespace RPG::Client {
namespace offsets {
struct FiveDimSkillDisplayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66857u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillTotalCD_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_IsSkillUpgraded_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsInDashState_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_HasSkill_k_u_BackingField = 0x1Au;
    static constexpr ::std::size_t kField_m_IsEnableDash_k_u_BackingField = 0x1Bu;
    static constexpr ::std::size_t kField_m_SkillCurrentCD_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE344F80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE344F90u;
    static constexpr ::std::uintptr_t kRva_get_HasSkill = 0xE344FD0u;
    static constexpr ::std::uintptr_t kRva_set_HasSkill = 0xE344FE0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTotalCD = 0xE344FF0u;
    static constexpr ::std::uintptr_t kRva_set_SkillTotalCD = 0xE345000u;
    static constexpr ::std::uintptr_t kRva_get_SkillCurrentCD = 0xE345010u;
    static constexpr ::std::uintptr_t kRva_set_SkillCurrentCD = 0xE345020u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xE345030u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xE345040u;
    static constexpr ::std::uintptr_t kRva_get_IsSkillUpgraded = 0xE345050u;
    static constexpr ::std::uintptr_t kRva_set_IsSkillUpgraded = 0xE345060u;
    static constexpr ::std::uintptr_t kRva_get_IsEnableDash = 0xE345070u;
    static constexpr ::std::uintptr_t kRva_set_IsEnableDash = 0xE345080u;
    static constexpr ::std::uintptr_t kRva_get_IsInDashState = 0xE345090u;
    static constexpr ::std::uintptr_t kRva_set_IsInDashState = 0xE3450A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSkillDisplayInfo_TypeDefinitionIndex = 66857u;
#pragma pack(push, 1)
class FiveDimSkillDisplayInfo : public ::Il2CppObject {
public:
    ::System::Single m_SkillTotalCD_k_u_BackingField; // 0x10
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x14
    ::System::Boolean m_IsSkillUpgraded_k_u_BackingField; // 0x18
    ::System::Boolean m_IsInDashState_k_u_BackingField; // 0x19
    ::System::Boolean m_HasSkill_k_u_BackingField; // 0x1A
    ::System::Boolean m_IsEnableDash_k_u_BackingField; // 0x1B
    ::System::Single m_SkillCurrentCD_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE344F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FiveDimSkillDisplayInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE344F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FiveDimSkillDisplayInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FiveDimSkillDisplayInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_HasSkill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSkill { static constexpr ::std::uintptr_t rva = 0xE344FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSkill"; using Fn = Fn_get_HasSkill; };
    ::System::Boolean get_HasSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_HASSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_HASSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSkill = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSkill { static constexpr ::std::uintptr_t rva = 0xE344FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSkill"; using Fn = Fn_set_HasSkill; };
    ::System::Void set_HasSkill(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_HASSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_HASSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTotalCD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTotalCD { static constexpr ::std::uintptr_t rva = 0xE344FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTotalCD"; using Fn = Fn_get_SkillTotalCD; };
    ::System::Single get_SkillTotalCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_SKILLTOTALCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_SKILLTOTALCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillTotalCD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SkillTotalCD { static constexpr ::std::uintptr_t rva = 0xE345000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillTotalCD"; using Fn = Fn_set_SkillTotalCD; };
    ::System::Void set_SkillTotalCD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_SKILLTOTALCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_SKILLTOTALCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillCurrentCD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillCurrentCD { static constexpr ::std::uintptr_t rva = 0xE345010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillCurrentCD"; using Fn = Fn_get_SkillCurrentCD; };
    ::System::Single get_SkillCurrentCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_SKILLCURRENTCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_SKILLCURRENTCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillCurrentCD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SkillCurrentCD { static constexpr ::std::uintptr_t rva = 0xE345020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillCurrentCD"; using Fn = Fn_set_SkillCurrentCD; };
    ::System::Void set_SkillCurrentCD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_SKILLCURRENTCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_SKILLCURRENTCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xE345030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xE345040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSkillUpgraded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSkillUpgraded { static constexpr ::std::uintptr_t rva = 0xE345050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSkillUpgraded"; using Fn = Fn_get_IsSkillUpgraded; };
    ::System::Boolean get_IsSkillUpgraded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_ISSKILLUPGRADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_ISSKILLUPGRADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSkillUpgraded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSkillUpgraded { static constexpr ::std::uintptr_t rva = 0xE345060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSkillUpgraded"; using Fn = Fn_set_IsSkillUpgraded; };
    ::System::Void set_IsSkillUpgraded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_ISSKILLUPGRADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_ISSKILLUPGRADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnableDash = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnableDash { static constexpr ::std::uintptr_t rva = 0xE345070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnableDash"; using Fn = Fn_get_IsEnableDash; };
    ::System::Boolean get_IsEnableDash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_ISENABLEDASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_ISENABLEDASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnableDash = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnableDash { static constexpr ::std::uintptr_t rva = 0xE345080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnableDash"; using Fn = Fn_set_IsEnableDash; };
    ::System::Void set_IsEnableDash(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_ISENABLEDASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_ISENABLEDASH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInDashState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInDashState { static constexpr ::std::uintptr_t rva = 0xE345090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInDashState"; using Fn = Fn_get_IsInDashState; };
    ::System::Boolean get_IsInDashState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_ISINDASHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_GET_ISINDASHSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInDashState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInDashState { static constexpr ::std::uintptr_t rva = 0xE3450A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInDashState"; using Fn = Fn_set_IsInDashState; };
    ::System::Void set_IsInDashState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_ISINDASHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSKILLDISPLAYINFO_SET_ISINDASHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSkillDisplayInfo) == 0x20, "FiveDimSkillDisplayInfo size mismatch");
static_assert(offsetof(FiveDimSkillDisplayInfo, m_SkillTotalCD_k_u_BackingField) == 0x10, "FiveDimSkillDisplayInfo.m_SkillTotalCD_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimSkillDisplayInfo, m_SkillID_k_u_BackingField) == 0x14, "FiveDimSkillDisplayInfo.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimSkillDisplayInfo, m_IsSkillUpgraded_k_u_BackingField) == 0x18, "FiveDimSkillDisplayInfo.m_IsSkillUpgraded_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimSkillDisplayInfo, m_IsInDashState_k_u_BackingField) == 0x19, "FiveDimSkillDisplayInfo.m_IsInDashState_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimSkillDisplayInfo, m_HasSkill_k_u_BackingField) == 0x1A, "FiveDimSkillDisplayInfo.m_HasSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimSkillDisplayInfo, m_IsEnableDash_k_u_BackingField) == 0x1B, "FiveDimSkillDisplayInfo.m_IsEnableDash_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimSkillDisplayInfo, m_SkillCurrentCD_k_u_BackingField) == 0x1C, "FiveDimSkillDisplayInfo.m_SkillCurrentCD_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
