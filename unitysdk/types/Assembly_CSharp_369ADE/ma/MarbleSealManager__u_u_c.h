#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD72A530)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD72A570)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_GETSHOPMARBLELIST_B_8_0_OFFSET UNITYSDK_OFFSET(0xD72A580)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_RPG_CLIENT_ACTIVITYMARBLE_IMARBLEMANAGER_GETAVAILABLEMARBLELISTINTERFACE_B_11_0_OFFSET UNITYSDK_OFFSET(0xD72A6D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_GET_HASNEWTOBUY_B_18_0_OFFSET UNITYSDK_OFFSET(0xD72A6E0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleSealManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79545u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x3B6A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x3B6A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3B6B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x3B6B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD72A530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD72A570u;
    static constexpr ::std::uintptr_t kRva_m_GetShopMarbleList_b_u_8_0 = 0xD72A580u;
    static constexpr ::std::uintptr_t kRva_m_RPG_Client_ActivityMarble_IMarbleManager_GetAvailableMarbleListInterface_b_u_11_0 = 0xD72A6D0u;
    static constexpr ::std::uintptr_t kRva__get_HasNewToBuy_b_u_18_0 = 0xD72A6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSealManager__u_u_c_TypeDefinitionIndex = 79545u;
#pragma pack(push, 1)
class MarbleSealManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MarbleSealManager__u_u_c_TypeDefinitionIndex, 0x3B6A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MarbleSealManager__u_u_c_TypeDefinitionIndex, 0x3B6A8u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityMarble::MarbleSealManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityMarble::MarbleSealManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MarbleSealManager__u_u_c_TypeDefinitionIndex, 0x3B6B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MarbleSealManager__u_u_c_TypeDefinitionIndex, 0x3B6B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD72A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD72A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetShopMarbleList_b_u_8_0 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityMarble::MarbleSealData*, ::RPG::Client::ActivityMarble::MarbleSealData*, const ::MethodInfo*);
    struct Hook_m_GetShopMarbleList_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xD72A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShopMarbleList>b__8_0"; using Fn = Fn_m_GetShopMarbleList_b_u_8_0; };
    ::System::Int32 m_GetShopMarbleList_b_u_8_0(::RPG::Client::ActivityMarble::MarbleSealData* a1, ::RPG::Client::ActivityMarble::MarbleSealData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_GETSHOPMARBLELIST_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityMarble::MarbleSealData*, ::RPG::Client::ActivityMarble::MarbleSealData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_GETSHOPMARBLELIST_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RPG_Client_ActivityMarble_IMarbleManager_GetAvailableMarbleListInterface_b_u_11_0 = ::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::RPG::Client::ActivityMarble::MarbleSealData*, const ::MethodInfo*);
    struct Hook_m_RPG_Client_ActivityMarble_IMarbleManager_GetAvailableMarbleListInterface_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xD72A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RPG.Client.ActivityMarble.IMarbleManager.GetAvailableMarbleListInterface>b__11_0"; using Fn = Fn_m_RPG_Client_ActivityMarble_IMarbleManager_GetAvailableMarbleListInterface_b_u_11_0; };
    ::RPG::Client::ActivityMarble::IMarbleData* m_RPG_Client_ActivityMarble_IMarbleManager_GetAvailableMarbleListInterface_b_u_11_0(::RPG::Client::ActivityMarble::MarbleSealData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_RPG_CLIENT_ACTIVITYMARBLE_IMARBLEMANAGER_GETAVAILABLEMARBLELISTINTERFACE_B_11_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::RPG::Client::ActivityMarble::MarbleSealData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_RPG_CLIENT_ACTIVITYMARBLE_IMARBLEMANAGER_GETAVAILABLEMARBLELISTINTERFACE_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_HasNewToBuy_b_u_18_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityMarble::MarbleSealData*, const ::MethodInfo*);
    struct Hook__get_HasNewToBuy_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xD72A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HasNewToBuy>b__18_0"; using Fn = Fn__get_HasNewToBuy_b_u_18_0; };
    ::System::Boolean _get_HasNewToBuy_b_u_18_0(::RPG::Client::ActivityMarble::MarbleSealData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_GET_HASNEWTOBUY_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityMarble::MarbleSealData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALMANAGER_U_U_C_GET_HASNEWTOBUY_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSealManager__u_u_c) == 0x10, "MarbleSealManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
