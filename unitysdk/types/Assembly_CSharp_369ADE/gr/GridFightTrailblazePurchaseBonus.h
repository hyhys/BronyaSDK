#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_CTOR_OFFSET UNITYSDK_OFFSET(0xE659230)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_GET_BONUSROLE_OFFSET UNITYSDK_OFFSET(0xE65CC70)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_SET_BONUSROLE_OFFSET UNITYSDK_OFFSET(0xE65CC80)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_GET_COSTEDCOIN_OFFSET UNITYSDK_OFFSET(0xE65CC90)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_GET_COSTEDTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xE65CD20)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE65CDB0)

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazePurchaseBonus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68484u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effect = 0x10u;
    static constexpr ::std::size_t kField_m_BonusRole_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE659230u;
    static constexpr ::std::uintptr_t kRva_get_BonusRole = 0xE65CC70u;
    static constexpr ::std::uintptr_t kRva_set_BonusRole = 0xE65CC80u;
    static constexpr ::std::uintptr_t kRva_get_CostedCoin = 0xE65CC90u;
    static constexpr ::std::uintptr_t kRva_get_CostedThreshold = 0xE65CD20u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0xE65CDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrailblazePurchaseBonus_TypeDefinitionIndex = 68484u;
#pragma pack(push, 1)
class GridFightTrailblazePurchaseBonus : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTrailblazeEffect* m_Effect; // 0x10
    ::RPG::Client::GridFightRole* m_BonusRole_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTrailblazeEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE659230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTrailblazeEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrailblazeEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BonusRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusRole { static constexpr ::std::uintptr_t rva = 0xE65CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusRole"; using Fn = Fn_get_BonusRole; };
    ::RPG::Client::GridFightRole* get_BonusRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_GET_BONUSROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_GET_BONUSROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BonusRole = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_set_BonusRole { static constexpr ::std::uintptr_t rva = 0xE65CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BonusRole"; using Fn = Fn_set_BonusRole; };
    ::System::Void set_BonusRole(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_SET_BONUSROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_SET_BONUSROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostedCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostedCoin { static constexpr ::std::uintptr_t rva = 0xE65CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostedCoin"; using Fn = Fn_get_CostedCoin; };
    ::System::UInt32 get_CostedCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_GET_COSTEDCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_GET_COSTEDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostedThreshold = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostedThreshold { static constexpr ::std::uintptr_t rva = 0xE65CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostedThreshold"; using Fn = Fn_get_CostedThreshold; };
    ::System::UInt32 get_CostedThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_GET_COSTEDTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_GET_COSTEDTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0xE65CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEPURCHASEBONUS_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrailblazePurchaseBonus) == 0x20, "GridFightTrailblazePurchaseBonus size mismatch");
static_assert(offsetof(GridFightTrailblazePurchaseBonus, m_Effect) == 0x10, "GridFightTrailblazePurchaseBonus.m_Effect offset mismatch");
static_assert(offsetof(GridFightTrailblazePurchaseBonus, m_BonusRole_k_u_BackingField) == 0x18, "GridFightTrailblazePurchaseBonus.m_BonusRole_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
