#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1A3260)
#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A32A0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_GETSORTEDGEAREQUIPINFO_B_1_0_OFFSET UNITYSDK_OFFSET(0xE1A32B0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_GETSORTEDMIXDATA_B_7_0_OFFSET UNITYSDK_OFFSET(0xE1A32E0)
#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_GETSORTEDMIXDATASC_B_8_0_OFFSET UNITYSDK_OFFSET(0xE1A3500)
#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_SLOTINFOS2GEAREQUIPINFOS_B_17_0_OFFSET UNITYSDK_OFFSET(0xE1A3720)
#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_COUNTUNLOCKEDSLOTNUM_B_18_0_OFFSET UNITYSDK_OFFSET(0xE1A3750)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66440u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x55370u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x55378u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x55380u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x55388u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x55390u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x55398u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1A3260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A32A0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedGearEquipInfo_b_u_1_0 = 0xE1A32B0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedMixData_b_u_7_0 = 0xE1A32E0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedMixDataSC_b_u_8_0 = 0xE1A3500u;
    static constexpr ::std::uintptr_t kRva_m_SlotInfos2GearEquipInfos_b_u_17_0 = 0xE1A3720u;
    static constexpr ::std::uintptr_t kRva_m_CountUnlockedSlotNum_b_u_18_0 = 0xE1A3750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildUtils__u_u_c_TypeDefinitionIndex = 66440u;
#pragma pack(push, 1)
class EvolveBuildUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildUtils__u_u_c_TypeDefinitionIndex, 0x55370u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildUtils__u_u_c_TypeDefinitionIndex, 0x55378u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildUtils__u_u_c_TypeDefinitionIndex, 0x55380u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildUtils__u_u_c_TypeDefinitionIndex, 0x55388u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildUtils__u_u_c_TypeDefinitionIndex, 0x55390u));
    }
    [[nodiscard]] static ::RPG::Client::EvolveBuildUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::EvolveBuildUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildUtils__u_u_c_TypeDefinitionIndex, 0x55398u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1A3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedGearEquipInfo_b_u_1_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, const ::MethodInfo*);
    struct Hook_m_GetSortedGearEquipInfo_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE1A32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedGearEquipInfo>b__1_0"; using Fn = Fn_m_GetSortedGearEquipInfo_b_u_1_0; };
    ::System::UInt32 m_GetSortedGearEquipInfo_b_u_1_0(::RPG::GameCore::EvolveBuildGearEquipInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_GETSORTEDGEAREQUIPINFO_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_GETSORTEDGEAREQUIPINFO_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedMixData_b_u_7_0 = ::System::Int32 (*)(void*, ::RPG::Client::EvolveBuildMixData*, ::RPG::Client::EvolveBuildMixData*, const ::MethodInfo*);
    struct Hook_m_GetSortedMixData_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE1A32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedMixData>b__7_0"; using Fn = Fn_m_GetSortedMixData_b_u_7_0; };
    ::System::Int32 m_GetSortedMixData_b_u_7_0(::RPG::Client::EvolveBuildMixData* a1, ::RPG::Client::EvolveBuildMixData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_GETSORTEDMIXDATA_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::EvolveBuildMixData*, ::RPG::Client::EvolveBuildMixData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_GETSORTEDMIXDATA_B_7_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSortedMixDataSC_b_u_8_0 = ::System::Int32 (*)(void*, ::RPG::Client::EvolveBuildScMixData*, ::RPG::Client::EvolveBuildScMixData*, const ::MethodInfo*);
    struct Hook_m_GetSortedMixDataSC_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xE1A3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedMixDataSC>b__8_0"; using Fn = Fn_m_GetSortedMixDataSC_b_u_8_0; };
    ::System::Int32 m_GetSortedMixDataSC_b_u_8_0(::RPG::Client::EvolveBuildScMixData* a1, ::RPG::Client::EvolveBuildScMixData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_GETSORTEDMIXDATASC_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::EvolveBuildScMixData*, ::RPG::Client::EvolveBuildScMixData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_GETSORTEDMIXDATASC_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SlotInfos2GearEquipInfos_b_u_17_0 = ::System::Boolean (*)(void*, ::GFNAPELNFIC*, const ::MethodInfo*);
    struct Hook_m_SlotInfos2GearEquipInfos_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xE1A3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SlotInfos2GearEquipInfos>b__17_0"; using Fn = Fn_m_SlotInfos2GearEquipInfos_b_u_17_0; };
    ::System::Boolean m_SlotInfos2GearEquipInfos_b_u_17_0(::GFNAPELNFIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_SLOTINFOS2GEAREQUIPINFOS_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFNAPELNFIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_SLOTINFOS2GEAREQUIPINFOS_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CountUnlockedSlotNum_b_u_18_0 = ::System::Boolean (*)(void*, ::GFNAPELNFIC*, const ::MethodInfo*);
    struct Hook_m_CountUnlockedSlotNum_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xE1A3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CountUnlockedSlotNum>b__18_0"; using Fn = Fn_m_CountUnlockedSlotNum_b_u_18_0; };
    ::System::Boolean m_CountUnlockedSlotNum_b_u_18_0(::GFNAPELNFIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_COUNTUNLOCKEDSLOTNUM_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFNAPELNFIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_COUNTUNLOCKEDSLOTNUM_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildUtils__u_u_c) == 0x10, "EvolveBuildUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
