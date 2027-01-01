#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE129D50)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE129D90)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETBESTSELLINGRECIPEIDS_B_16_0_OFFSET UNITYSDK_OFFSET(0xE129DA0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETBESTSELLINGRECIPEIDS_B_16_1_OFFSET UNITYSDK_OFFSET(0xE129DB0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETTOTALRECIPECOUNT_B_17_0_OFFSET UNITYSDK_OFFSET(0xE129DC0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETHIGHESTSELLPRICERECIPEIDS_B_19_0_OFFSET UNITYSDK_OFFSET(0xE129DE0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETHIGHESTSELLPRICERECIPEIDS_B_19_1_OFFSET UNITYSDK_OFFSET(0xE129DF0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETBESTPRODUCINGPRODUCTIDS_B_21_0_OFFSET UNITYSDK_OFFSET(0xE129E00)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETBESTPRODUCINGPRODUCTIDS_B_21_1_OFFSET UNITYSDK_OFFSET(0xE129E10)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantManageStatistics__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66371u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x4A9F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_1 = 0x4A9F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x4AA00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x4AA08u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4AA10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_1 = 0x4AA18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x4AA20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_1 = 0x4AA28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE129D50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE129D90u;
    static constexpr ::std::uintptr_t kRva_m_GetBestSellingRecipeIDs_b_u_16_0 = 0xE129DA0u;
    static constexpr ::std::uintptr_t kRva_m_GetBestSellingRecipeIDs_b_u_16_1 = 0xE129DB0u;
    static constexpr ::std::uintptr_t kRva_m_GetTotalRecipeCount_b_u_17_0 = 0xE129DC0u;
    static constexpr ::std::uintptr_t kRva_m_GetHighestSellPriceRecipeIDs_b_u_19_0 = 0xE129DE0u;
    static constexpr ::std::uintptr_t kRva_m_GetHighestSellPriceRecipeIDs_b_u_19_1 = 0xE129DF0u;
    static constexpr ::std::uintptr_t kRva_m_GetBestProducingProductIDs_b_u_21_0 = 0xE129E00u;
    static constexpr ::std::uintptr_t kRva_m_GetBestProducingProductIDs_b_u_21_1 = 0xE129E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantManageStatistics__u_u_c_TypeDefinitionIndex = 66371u;
#pragma pack(push, 1)
class ElfRestaurantManageStatistics__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantManageStatistics__u_u_c_TypeDefinitionIndex, 0x4A9F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantManageStatistics__u_u_c_TypeDefinitionIndex, 0x4A9F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantManageStatistics__u_u_c_TypeDefinitionIndex, 0x4AA00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantManageStatistics__u_u_c_TypeDefinitionIndex, 0x4AA08u));
    }
    [[nodiscard]] static ::RPG::Client::ElfRestaurantManageStatistics__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ElfRestaurantManageStatistics__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantManageStatistics__u_u_c_TypeDefinitionIndex, 0x4AA10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantManageStatistics__u_u_c_TypeDefinitionIndex, 0x4AA18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantManageStatistics__u_u_c_TypeDefinitionIndex, 0x4AA20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantManageStatistics__u_u_c_TypeDefinitionIndex, 0x4AA28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE129D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE129D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBestSellingRecipeIDs_b_u_16_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetBestSellingRecipeIDs_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xE129DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBestSellingRecipeIDs>b__16_0"; using Fn = Fn_m_GetBestSellingRecipeIDs_b_u_16_0; };
    ::System::Int32 m_GetBestSellingRecipeIDs_b_u_16_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETBESTSELLINGRECIPEIDS_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETBESTSELLINGRECIPEIDS_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBestSellingRecipeIDs_b_u_16_1 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetBestSellingRecipeIDs_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0xE129DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBestSellingRecipeIDs>b__16_1"; using Fn = Fn_m_GetBestSellingRecipeIDs_b_u_16_1; };
    ::System::UInt32 m_GetBestSellingRecipeIDs_b_u_16_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETBESTSELLINGRECIPEIDS_B_16_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETBESTSELLINGRECIPEIDS_B_16_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTotalRecipeCount_b_u_17_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetTotalRecipeCount_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xE129DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTotalRecipeCount>b__17_0"; using Fn = Fn_m_GetTotalRecipeCount_b_u_17_0; };
    ::System::Boolean m_GetTotalRecipeCount_b_u_17_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETTOTALRECIPECOUNT_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETTOTALRECIPECOUNT_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHighestSellPriceRecipeIDs_b_u_19_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetHighestSellPriceRecipeIDs_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xE129DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHighestSellPriceRecipeIDs>b__19_0"; using Fn = Fn_m_GetHighestSellPriceRecipeIDs_b_u_19_0; };
    ::System::Int32 m_GetHighestSellPriceRecipeIDs_b_u_19_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETHIGHESTSELLPRICERECIPEIDS_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETHIGHESTSELLPRICERECIPEIDS_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHighestSellPriceRecipeIDs_b_u_19_1 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetHighestSellPriceRecipeIDs_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xE129DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHighestSellPriceRecipeIDs>b__19_1"; using Fn = Fn_m_GetHighestSellPriceRecipeIDs_b_u_19_1; };
    ::System::UInt32 m_GetHighestSellPriceRecipeIDs_b_u_19_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETHIGHESTSELLPRICERECIPEIDS_B_19_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETHIGHESTSELLPRICERECIPEIDS_B_19_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBestProducingProductIDs_b_u_21_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetBestProducingProductIDs_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xE129E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBestProducingProductIDs>b__21_0"; using Fn = Fn_m_GetBestProducingProductIDs_b_u_21_0; };
    ::System::Int32 m_GetBestProducingProductIDs_b_u_21_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETBESTPRODUCINGPRODUCTIDS_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETBESTPRODUCINGPRODUCTIDS_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBestProducingProductIDs_b_u_21_1 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetBestProducingProductIDs_b_u_21_1 { static constexpr ::std::uintptr_t rva = 0xE129E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBestProducingProductIDs>b__21_1"; using Fn = Fn_m_GetBestProducingProductIDs_b_u_21_1; };
    ::System::UInt32 m_GetBestProducingProductIDs_b_u_21_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETBESTPRODUCINGPRODUCTIDS_B_21_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_U_U_C_GETBESTPRODUCINGPRODUCTIDS_B_21_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantManageStatistics__u_u_c) == 0x10, "ElfRestaurantManageStatistics__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
