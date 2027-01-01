#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3D2870)
#define RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D28B0)
#define RPG_CLIENT_ROGUENOUSUTILS_U_U_C_GETROGUENOUSACCESSIBLEAEONROWSORTEDLIST_B_8_0_OFFSET UNITYSDK_OFFSET(0xF3D28C0)
#define RPG_CLIENT_ROGUENOUSUTILS_U_U_C_GETSLOTDATAITEMSORDERBYSLOTID_B_10_0_OFFSET UNITYSDK_OFFSET(0xF3D2900)
#define RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKLOCKMAINMISSIONSALLFINISHED_B_17_0_OFFSET UNITYSDK_OFFSET(0xF3D2920)
#define RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_0_OFFSET UNITYSDK_OFFSET(0xF3D2980)
#define RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_1_OFFSET UNITYSDK_OFFSET(0xF3D29F0)
#define RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_2_OFFSET UNITYSDK_OFFSET(0xF3D2A00)
#define RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_3_OFFSET UNITYSDK_OFFSET(0xF3D2A20)
#define RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_4_OFFSET UNITYSDK_OFFSET(0xF3D2A40)

namespace RPG::Client {
namespace offsets {
struct RogueNousUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_3 = 0x6E770u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x6E778u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E780u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x6E788u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_4 = 0x6E790u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_1 = 0x6E798u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x6E7A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x6E7A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_2 = 0x6E7B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3D2870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D28B0u;
    static constexpr ::std::uintptr_t kRva_m_GetRogueNousAccessibleAeonRowSortedList_b_u_8_0 = 0xF3D28C0u;
    static constexpr ::std::uintptr_t kRva_m_GetSlotDataItemsOrderBySlotID_b_u_10_0 = 0xF3D2900u;
    static constexpr ::std::uintptr_t kRva_m_CheckLockMainMissionsAllFinished_b_u_17_0 = 0xF3D2920u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckMainMissionAllFinished_b_u_19_0 = 0xF3D2980u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckMainMissionAllFinished_b_u_19_1 = 0xF3D29F0u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckMainMissionAllFinished_b_u_19_2 = 0xF3D2A00u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckMainMissionAllFinished_b_u_19_3 = 0xF3D2A20u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckMainMissionAllFinished_b_u_19_4 = 0xF3D2A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousUtils__u_u_c_TypeDefinitionIndex = 70633u;
#pragma pack(push, 1)
class RogueNousUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils__u_u_c_TypeDefinitionIndex, 0x6E770u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils__u_u_c_TypeDefinitionIndex, 0x6E778u));
    }
    [[nodiscard]] static ::RPG::Client::RogueNousUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueNousUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils__u_u_c_TypeDefinitionIndex, 0x6E780u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils__u_u_c_TypeDefinitionIndex, 0x6E788u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils__u_u_c_TypeDefinitionIndex, 0x6E790u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils__u_u_c_TypeDefinitionIndex, 0x6E798u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils__u_u_c_TypeDefinitionIndex, 0x6E7A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils__u_u_c_TypeDefinitionIndex, 0x6E7A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils__u_u_c_TypeDefinitionIndex, 0x6E7B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3D2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRogueNousAccessibleAeonRowSortedList_b_u_8_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::RogueNousAeonRow*, ::RPG::GameCore::RogueNousAeonRow*, const ::MethodInfo*);
    struct Hook_m_GetRogueNousAccessibleAeonRowSortedList_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xF3D28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRogueNousAccessibleAeonRowSortedList>b__8_0"; using Fn = Fn_m_GetRogueNousAccessibleAeonRowSortedList_b_u_8_0; };
    ::System::Int32 m_GetRogueNousAccessibleAeonRowSortedList_b_u_8_0(::RPG::GameCore::RogueNousAeonRow* a1, ::RPG::GameCore::RogueNousAeonRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_U_U_C_GETROGUENOUSACCESSIBLEAEONROWSORTEDLIST_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::RogueNousAeonRow*, ::RPG::GameCore::RogueNousAeonRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_U_U_C_GETROGUENOUSACCESSIBLEAEONROWSORTEDLIST_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSlotDataItemsOrderBySlotID_b_u_10_0 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueNousDiceSlotDataItem*, const ::MethodInfo*);
    struct Hook_m_GetSlotDataItemsOrderBySlotID_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xF3D2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSlotDataItemsOrderBySlotID>b__10_0"; using Fn = Fn_m_GetSlotDataItemsOrderBySlotID_b_u_10_0; };
    ::System::UInt32 m_GetSlotDataItemsOrderBySlotID_b_u_10_0(::RPG::Client::RogueNousDiceSlotDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_U_U_C_GETSLOTDATAITEMSORDERBYSLOTID_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueNousDiceSlotDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_U_U_C_GETSLOTDATAITEMSORDERBYSLOTID_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckLockMainMissionsAllFinished_b_u_17_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_m_CheckLockMainMissionsAllFinished_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xF3D2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckLockMainMissionsAllFinished>b__17_0"; using Fn = Fn_m_CheckLockMainMissionsAllFinished_b_u_17_0; };
    ::System::UInt32 m_CheckLockMainMissionsAllFinished_b_u_17_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKLOCKMAINMISSIONSALLFINISHED_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKLOCKMAINMISSIONSALLFINISHED_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckMainMissionAllFinished_b_u_19_0 = ::RPG::Client::MainMissionData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_CheckMainMissionAllFinished_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xF3D2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckMainMissionAllFinished>b__19_0"; using Fn = Fn_u_u_CheckMainMissionAllFinished_b_u_19_0; };
    ::RPG::Client::MainMissionData* u_u_CheckMainMissionAllFinished_b_u_19_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckMainMissionAllFinished_b_u_19_1 = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_u_u_CheckMainMissionAllFinished_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xF3D29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckMainMissionAllFinished>b__19_1"; using Fn = Fn_u_u_CheckMainMissionAllFinished_b_u_19_1; };
    ::System::Boolean u_u_CheckMainMissionAllFinished_b_u_19_1(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckMainMissionAllFinished_b_u_19_2 = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_u_u_CheckMainMissionAllFinished_b_u_19_2 { static constexpr ::std::uintptr_t rva = 0xF3D2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckMainMissionAllFinished>b__19_2"; using Fn = Fn_u_u_CheckMainMissionAllFinished_b_u_19_2; };
    ::System::Boolean u_u_CheckMainMissionAllFinished_b_u_19_2(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckMainMissionAllFinished_b_u_19_3 = ::System::UInt32 (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_u_u_CheckMainMissionAllFinished_b_u_19_3 { static constexpr ::std::uintptr_t rva = 0xF3D2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckMainMissionAllFinished>b__19_3"; using Fn = Fn_u_u_CheckMainMissionAllFinished_b_u_19_3; };
    ::System::UInt32 u_u_CheckMainMissionAllFinished_b_u_19_3(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckMainMissionAllFinished_b_u_19_4 = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_u_u_CheckMainMissionAllFinished_b_u_19_4 { static constexpr ::std::uintptr_t rva = 0xF3D2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckMainMissionAllFinished>b__19_4"; using Fn = Fn_u_u_CheckMainMissionAllFinished_b_u_19_4; };
    ::System::Boolean u_u_CheckMainMissionAllFinished_b_u_19_4(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_U_U_C_CHECKMAINMISSIONALLFINISHED_B_19_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousUtils__u_u_c) == 0x10, "RogueNousUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
