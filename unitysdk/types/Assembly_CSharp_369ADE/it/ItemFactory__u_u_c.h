#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMFACTORY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE764730)
#define RPG_CLIENT_ITEMFACTORY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE764760)
#define RPG_CLIENT_ITEMFACTORY_U_U_C_MERGEITEMDISPLAYDATASIFPLAYERMAXLEVEL_B_13_0_OFFSET UNITYSDK_OFFSET(0xE764770)
#define RPG_CLIENT_ITEMFACTORY_U_U_C_MERGEITEMDISPLAYDATASIFPLAYERMAXLEVEL_B_13_1_OFFSET UNITYSDK_OFFSET(0xE7647B0)
#define RPG_CLIENT_ITEMFACTORY_U_U_C_MERGEITEMCONFIGLISTIFPLAYERMAXLEVEL_B_15_0_OFFSET UNITYSDK_OFFSET(0xE7647F0)
#define RPG_CLIENT_ITEMFACTORY_U_U_C_MERGEITEMCONFIGLISTIFPLAYERMAXLEVEL_B_15_1_OFFSET UNITYSDK_OFFSET(0xE764830)

namespace RPG::Client {
namespace offsets {
struct ItemFactory__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68834u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x2F9B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x2F9B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_1 = 0x2F9C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_1 = 0x2F9C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2F9D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE764730u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE764760u;
    static constexpr ::std::uintptr_t kRva_m_MergeItemDisplayDatasIfPlayerMaxLevel_b_u_13_0 = 0xE764770u;
    static constexpr ::std::uintptr_t kRva_m_MergeItemDisplayDatasIfPlayerMaxLevel_b_u_13_1 = 0xE7647B0u;
    static constexpr ::std::uintptr_t kRva_m_MergeItemConfigListIfPlayerMaxLevel_b_u_15_0 = 0xE7647F0u;
    static constexpr ::std::uintptr_t kRva_m_MergeItemConfigListIfPlayerMaxLevel_b_u_15_1 = 0xE764830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemFactory__u_u_c_TypeDefinitionIndex = 68834u;
#pragma pack(push, 1)
class ItemFactory__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ItemFactory__u_u_c_TypeDefinitionIndex, 0x2F9B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ItemFactory__u_u_c_TypeDefinitionIndex, 0x2F9B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ItemFactory__u_u_c_TypeDefinitionIndex, 0x2F9C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ItemFactory__u_u_c_TypeDefinitionIndex, 0x2F9C8u));
    }
    [[nodiscard]] static ::RPG::Client::ItemFactory__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ItemFactory__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ItemFactory__u_u_c_TypeDefinitionIndex, 0x2F9D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE764730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE764760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MergeItemDisplayDatasIfPlayerMaxLevel_b_u_13_0 = ::System::Boolean (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_m_MergeItemDisplayDatasIfPlayerMaxLevel_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xE764770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MergeItemDisplayDatasIfPlayerMaxLevel>b__13_0"; using Fn = Fn_m_MergeItemDisplayDatasIfPlayerMaxLevel_b_u_13_0; };
    ::System::Boolean m_MergeItemDisplayDatasIfPlayerMaxLevel_b_u_13_0(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_U_U_C_MERGEITEMDISPLAYDATASIFPLAYERMAXLEVEL_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_U_U_C_MERGEITEMDISPLAYDATASIFPLAYERMAXLEVEL_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MergeItemDisplayDatasIfPlayerMaxLevel_b_u_13_1 = ::System::Boolean (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_m_MergeItemDisplayDatasIfPlayerMaxLevel_b_u_13_1 { static constexpr ::std::uintptr_t rva = 0xE7647B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MergeItemDisplayDatasIfPlayerMaxLevel>b__13_1"; using Fn = Fn_m_MergeItemDisplayDatasIfPlayerMaxLevel_b_u_13_1; };
    ::System::Boolean m_MergeItemDisplayDatasIfPlayerMaxLevel_b_u_13_1(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_U_U_C_MERGEITEMDISPLAYDATASIFPLAYERMAXLEVEL_B_13_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_U_U_C_MERGEITEMDISPLAYDATASIFPLAYERMAXLEVEL_B_13_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MergeItemConfigListIfPlayerMaxLevel_b_u_15_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_m_MergeItemConfigListIfPlayerMaxLevel_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xE7647F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MergeItemConfigListIfPlayerMaxLevel>b__15_0"; using Fn = Fn_m_MergeItemConfigListIfPlayerMaxLevel_b_u_15_0; };
    ::System::Boolean m_MergeItemConfigListIfPlayerMaxLevel_b_u_15_0(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_U_U_C_MERGEITEMCONFIGLISTIFPLAYERMAXLEVEL_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_U_U_C_MERGEITEMCONFIGLISTIFPLAYERMAXLEVEL_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MergeItemConfigListIfPlayerMaxLevel_b_u_15_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_m_MergeItemConfigListIfPlayerMaxLevel_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0xE764830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MergeItemConfigListIfPlayerMaxLevel>b__15_1"; using Fn = Fn_m_MergeItemConfigListIfPlayerMaxLevel_b_u_15_1; };
    ::System::Boolean m_MergeItemConfigListIfPlayerMaxLevel_b_u_15_1(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_U_U_C_MERGEITEMCONFIGLISTIFPLAYERMAXLEVEL_B_15_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_U_U_C_MERGEITEMCONFIGLISTIFPLAYERMAXLEVEL_B_15_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemFactory__u_u_c) == 0x10, "ItemFactory__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
