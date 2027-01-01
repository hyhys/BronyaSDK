#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2B8FA0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF2B8FE0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_U_U_C_GET_RELICINFOLIST_B_32_0_OFFSET UNITYSDK_OFFSET(0xF2B8FF0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_U_U_C_GET_RELICITEMDATAS_B_34_0_OFFSET UNITYSDK_OFFSET(0xF2B90A0)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitCalculationResultData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77812u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6A840u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x6A848u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x6A850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2B8FA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2B8FE0u;
    static constexpr ::std::uintptr_t kRva__get_RelicInfoList_b_u_32_0 = 0xF2B8FF0u;
    static constexpr ::std::uintptr_t kRva__get_RelicItemDatas_b_u_34_0 = 0xF2B90A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSmartSuitCalculationResultData__u_u_c_TypeDefinitionIndex = 77812u;
#pragma pack(push, 1)
class RelicSmartSuitCalculationResultData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitCalculationResultData__u_u_c_TypeDefinitionIndex, 0x6A840u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitCalculationResultData__u_u_c_TypeDefinitionIndex, 0x6A848u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitCalculationResultData__u_u_c_TypeDefinitionIndex, 0x6A850u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2B8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2B8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_RelicInfoList_b_u_32_0 = ::System::Int32 (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook__get_RelicInfoList_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xF2B8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RelicInfoList>b__32_0"; using Fn = Fn__get_RelicInfoList_b_u_32_0; };
    ::System::Int32 _get_RelicInfoList_b_u_32_0(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_U_U_C_GET_RELICINFOLIST_B_32_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_U_U_C_GET_RELICINFOLIST_B_32_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__get_RelicItemDatas_b_u_34_0 = ::System::Int32 (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook__get_RelicItemDatas_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xF2B90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RelicItemDatas>b__34_0"; using Fn = Fn__get_RelicItemDatas_b_u_34_0; };
    ::System::Int32 _get_RelicItemDatas_b_u_34_0(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_U_U_C_GET_RELICITEMDATAS_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_U_U_C_GET_RELICITEMDATAS_B_34_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSmartSuitCalculationResultData__u_u_c) == 0x10, "RelicSmartSuitCalculationResultData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
