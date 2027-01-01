#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1B9DA0)
#define RPG_CLIENT_EXPEDITIONMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE1B9DD0)
#define RPG_CLIENT_EXPEDITIONMODULE_U_U_C_PREPAREUNLOCKEDCONDITIONDATA_B_0_0_OFFSET UNITYSDK_OFFSET(0xE1B9DE0)
#define RPG_CLIENT_EXPEDITIONMODULE_U_U_C_GETALLGROUPIDS_B_3_0_OFFSET UNITYSDK_OFFSET(0xE1B9E40)
#define RPG_CLIENT_EXPEDITIONMODULE_U_U_C_REGISTERWAITSTORESHOWREDDOT_B_26_0_OFFSET UNITYSDK_OFFSET(0xE1B9E50)

namespace RPG::Client {
namespace offsets {
struct ExpeditionModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66593u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x56D00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x56D08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x56D10u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x56D18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1B9DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1B9DD0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareUnlockedConditionData_b_u_0_0 = 0xE1B9DE0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllGroupIds_b_u_3_0 = 0xE1B9E40u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterWaitStoreShowReddot_b_u_26_0 = 0xE1B9E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionModule__u_u_c_TypeDefinitionIndex = 66593u;
#pragma pack(push, 1)
class ExpeditionModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionModule__u_u_c_TypeDefinitionIndex, 0x56D00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionModule__u_u_c_TypeDefinitionIndex, 0x56D08u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionModule__u_u_c_TypeDefinitionIndex, 0x56D10u));
    }
    [[nodiscard]] static ::RPG::Client::ExpeditionModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ExpeditionModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionModule__u_u_c_TypeDefinitionIndex, 0x56D18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1B9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1B9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareUnlockedConditionData_b_u_0_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ExpeditionHarvestData*, const ::MethodInfo*);
    struct Hook_m_PrepareUnlockedConditionData_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE1B9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrepareUnlockedConditionData>b__0_0"; using Fn = Fn_m_PrepareUnlockedConditionData_b_u_0_0; };
    ::RPG::Client::Promises::IPromise* m_PrepareUnlockedConditionData_b_u_0_0(::RPG::Client::ExpeditionHarvestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_U_U_C_PREPAREUNLOCKEDCONDITIONDATA_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ExpeditionHarvestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_U_U_C_PREPAREUNLOCKEDCONDITIONDATA_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllGroupIds_b_u_3_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetAllGroupIds_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE1B9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllGroupIds>b__3_0"; using Fn = Fn_m_GetAllGroupIds_b_u_3_0; };
    ::System::UInt32 m_GetAllGroupIds_b_u_3_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_U_U_C_GETALLGROUPIDS_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_U_U_C_GETALLGROUPIDS_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RegisterWaitStoreShowReddot_b_u_26_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RegisterWaitStoreShowReddot_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xE1B9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterWaitStoreShowReddot>b__26_0"; using Fn = Fn_u_u_RegisterWaitStoreShowReddot_b_u_26_0; };
    ::System::Void u_u_RegisterWaitStoreShowReddot_b_u_26_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_U_U_C_REGISTERWAITSTORESHOWREDDOT_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_U_U_C_REGISTERWAITSTORESHOWREDDOT_B_26_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionModule__u_u_c) == 0x10, "ExpeditionModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
