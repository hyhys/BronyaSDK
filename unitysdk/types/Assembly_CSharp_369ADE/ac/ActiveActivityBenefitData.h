#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD55D980)
#define RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_BENEFITID_OFFSET UNITYSDK_OFFSET(0xD55DA90)
#define RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_SET_BENEFITID_OFFSET UNITYSDK_OFFSET(0xD55DAA0)
#define RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_ACTIVEITEMNUM_OFFSET UNITYSDK_OFFSET(0xD55DAB0)
#define RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_SET_ACTIVEITEMNUM_OFFSET UNITYSDK_OFFSET(0xD55DAC0)
#define RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xD55DAD0)
#define RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0xD55DAE0)
#define RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_CANTAKE_OFFSET UNITYSDK_OFFSET(0xD55DAF0)
#define RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0xD55DB60)
#define RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_SET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0xD55DB70)
#define RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_INITCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xD55DA10)

namespace RPG::Client {
namespace offsets {
struct ActiveActivityBenefitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63937u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivityData = 0x10u;
    static constexpr ::std::size_t kField_m_ActiveItemNum_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RewardID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsTaken_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BenefitID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD55D980u;
    static constexpr ::std::uintptr_t kRva_get_BenefitID = 0xD55DA90u;
    static constexpr ::std::uintptr_t kRva_set_BenefitID = 0xD55DAA0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveItemNum = 0xD55DAB0u;
    static constexpr ::std::uintptr_t kRva_set_ActiveItemNum = 0xD55DAC0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xD55DAD0u;
    static constexpr ::std::uintptr_t kRva_set_RewardID = 0xD55DAE0u;
    static constexpr ::std::uintptr_t kRva_get_CanTake = 0xD55DAF0u;
    static constexpr ::std::uintptr_t kRva_get_IsTaken = 0xD55DB60u;
    static constexpr ::std::uintptr_t kRva_set_IsTaken = 0xD55DB70u;
    static constexpr ::std::uintptr_t kRva_m_InitConfigData = 0xD55DA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveActivityBenefitData_TypeDefinitionIndex = 63937u;
#pragma pack(push, 1)
class ActiveActivityBenefitData : public ::Il2CppObject {
public:
    ::RPG::Client::ActiveActivityData* m_ActivityData; // 0x10
    ::System::UInt32 m_ActiveItemNum_k_u_BackingField; // 0x18
    ::System::UInt32 m_RewardID_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsTaken_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_BenefitID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ActiveActivityData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD55D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::ActiveActivityData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ActiveActivityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BenefitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BenefitID { static constexpr ::std::uintptr_t rva = 0xD55DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BenefitID"; using Fn = Fn_get_BenefitID; };
    ::System::UInt32 get_BenefitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_BENEFITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_BENEFITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BenefitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BenefitID { static constexpr ::std::uintptr_t rva = 0xD55DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BenefitID"; using Fn = Fn_set_BenefitID; };
    ::System::Void set_BenefitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_SET_BENEFITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_SET_BENEFITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveItemNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveItemNum { static constexpr ::std::uintptr_t rva = 0xD55DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveItemNum"; using Fn = Fn_get_ActiveItemNum; };
    ::System::UInt32 get_ActiveItemNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_ACTIVEITEMNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_ACTIVEITEMNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveItemNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActiveItemNum { static constexpr ::std::uintptr_t rva = 0xD55DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveItemNum"; using Fn = Fn_set_ActiveItemNum; };
    ::System::Void set_ActiveItemNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_SET_ACTIVEITEMNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_SET_ACTIVEITEMNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xD55DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardID { static constexpr ::std::uintptr_t rva = 0xD55DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardID"; using Fn = Fn_set_RewardID; };
    ::System::Void set_RewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_SET_REWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_SET_REWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTake { static constexpr ::std::uintptr_t rva = 0xD55DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanTake"; using Fn = Fn_get_CanTake; };
    ::System::Boolean get_CanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_CANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_CANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTaken { static constexpr ::std::uintptr_t rva = 0xD55DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTaken"; using Fn = Fn_get_IsTaken; };
    ::System::Boolean get_IsTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_ISTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_GET_ISTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTaken { static constexpr ::std::uintptr_t rva = 0xD55DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTaken"; using Fn = Fn_set_IsTaken; };
    ::System::Void set_IsTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_SET_ISTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_SET_ISTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitConfigData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitConfigData { static constexpr ::std::uintptr_t rva = 0xD55DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConfigData"; using Fn = Fn_m_InitConfigData; };
    ::System::Void m_InitConfigData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_INITCONFIGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYBENEFITDATA_INITCONFIGDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveActivityBenefitData) == 0x28, "ActiveActivityBenefitData size mismatch");
static_assert(offsetof(ActiveActivityBenefitData, m_ActivityData) == 0x10, "ActiveActivityBenefitData.m_ActivityData offset mismatch");
static_assert(offsetof(ActiveActivityBenefitData, m_ActiveItemNum_k_u_BackingField) == 0x18, "ActiveActivityBenefitData.m_ActiveItemNum_k_u_BackingField offset mismatch");
static_assert(offsetof(ActiveActivityBenefitData, m_RewardID_k_u_BackingField) == 0x1C, "ActiveActivityBenefitData.m_RewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActiveActivityBenefitData, m_IsTaken_k_u_BackingField) == 0x20, "ActiveActivityBenefitData.m_IsTaken_k_u_BackingField offset mismatch");
static_assert(offsetof(ActiveActivityBenefitData, m_BenefitID_k_u_BackingField) == 0x24, "ActiveActivityBenefitData.m_BenefitID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
