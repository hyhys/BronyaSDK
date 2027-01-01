#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE479800)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE479840)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_UPDATEEQUIPTRACKFROMSERVER_B_17_0_OFFSET UNITYSDK_OFFSET(0xE479850)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_GETMAXPRIORITY_B_30_0_OFFSET UNITYSDK_OFFSET(0xE479870)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_GETMINPRIORITY_B_31_0_OFFSET UNITYSDK_OFFSET(0xE479890)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_RESETALLTRACKSPRIORITYANDSEND_B_34_0_OFFSET UNITYSDK_OFFSET(0xE4798B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_RESETALLTRACKSPRIORITYANDSEND_B_34_1_OFFSET UNITYSDK_OFFSET(0xE4798D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_ADDTRACKTOLASTANDSEND_B_35_0_OFFSET UNITYSDK_OFFSET(0xE4798F0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68286u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0x3150u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x3158u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0x3160u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3168u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x3170u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x3178u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_1 = 0x3180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE479800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE479840u;
    static constexpr ::std::uintptr_t kRva_m_UpdateEquipTrackFromServer_b_u_17_0 = 0xE479850u;
    static constexpr ::std::uintptr_t kRva_u_u_GetMaxPriority_b_u_30_0 = 0xE479870u;
    static constexpr ::std::uintptr_t kRva_u_u_GetMinPriority_b_u_31_0 = 0xE479890u;
    static constexpr ::std::uintptr_t kRva_u_u_ResetAllTracksPriorityAndSend_b_u_34_0 = 0xE4798B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ResetAllTracksPriorityAndSend_b_u_34_1 = 0xE4798D0u;
    static constexpr ::std::uintptr_t kRva_u_u_AddTrackToLastAndSend_b_u_35_0 = 0xE4798F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrackData__u_u_c_TypeDefinitionIndex = 68286u;
#pragma pack(push, 1)
class GridFightEquipTrackData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipTrackData__u_u_c_TypeDefinitionIndex, 0x3150u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipTrackData__u_u_c_TypeDefinitionIndex, 0x3158u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipTrackData__u_u_c_TypeDefinitionIndex, 0x3160u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightEquipTrackData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightEquipTrackData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipTrackData__u_u_c_TypeDefinitionIndex, 0x3168u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipTrackData__u_u_c_TypeDefinitionIndex, 0x3170u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipTrackData__u_u_c_TypeDefinitionIndex, 0x3178u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipTrackData__u_u_c_TypeDefinitionIndex, 0x3180u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE479800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE479840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateEquipTrackFromServer_b_u_17_0 = ::System::Int64 (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_m_UpdateEquipTrackFromServer_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xE479850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateEquipTrackFromServer>b__17_0"; using Fn = Fn_m_UpdateEquipTrackFromServer_b_u_17_0; };
    ::System::Int64 m_UpdateEquipTrackFromServer_b_u_17_0(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_UPDATEEQUIPTRACKFROMSERVER_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_UPDATEEQUIPTRACKFROMSERVER_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetMaxPriority_b_u_30_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_u_u_GetMaxPriority_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xE479870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetMaxPriority>b__30_0"; using Fn = Fn_u_u_GetMaxPriority_b_u_30_0; };
    ::System::UInt32 u_u_GetMaxPriority_b_u_30_0(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_GETMAXPRIORITY_B_30_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_GETMAXPRIORITY_B_30_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetMinPriority_b_u_31_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_u_u_GetMinPriority_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xE479890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetMinPriority>b__31_0"; using Fn = Fn_u_u_GetMinPriority_b_u_31_0; };
    ::System::UInt32 u_u_GetMinPriority_b_u_31_0(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_GETMINPRIORITY_B_31_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_GETMINPRIORITY_B_31_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ResetAllTracksPriorityAndSend_b_u_34_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ResetAllTracksPriorityAndSend_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xE4798B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ResetAllTracksPriorityAndSend>b__34_0"; using Fn = Fn_u_u_ResetAllTracksPriorityAndSend_b_u_34_0; };
    ::System::Int32 u_u_ResetAllTracksPriorityAndSend_b_u_34_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_RESETALLTRACKSPRIORITYANDSEND_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_RESETALLTRACKSPRIORITYANDSEND_B_34_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ResetAllTracksPriorityAndSend_b_u_34_1 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ResetAllTracksPriorityAndSend_b_u_34_1 { static constexpr ::std::uintptr_t rva = 0xE4798D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ResetAllTracksPriorityAndSend>b__34_1"; using Fn = Fn_u_u_ResetAllTracksPriorityAndSend_b_u_34_1; };
    ::System::Int32 u_u_ResetAllTracksPriorityAndSend_b_u_34_1(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_RESETALLTRACKSPRIORITYANDSEND_B_34_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_RESETALLTRACKSPRIORITYANDSEND_B_34_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_AddTrackToLastAndSend_b_u_35_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_AddTrackToLastAndSend_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xE4798F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddTrackToLastAndSend>b__35_0"; using Fn = Fn_u_u_AddTrackToLastAndSend_b_u_35_0; };
    ::System::Int32 u_u_AddTrackToLastAndSend_b_u_35_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_ADDTRACKTOLASTANDSEND_B_35_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_ADDTRACKTOLASTANDSEND_B_35_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrackData__u_u_c) == 0x10, "GridFightEquipTrackData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
