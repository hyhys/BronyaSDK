#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE63A010)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE63A050)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_0_OFFSET UNITYSDK_OFFSET(0xE63A060)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_1_OFFSET UNITYSDK_OFFSET(0xE63A080)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_2_OFFSET UNITYSDK_OFFSET(0xE63A0A0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_3_OFFSET UNITYSDK_OFFSET(0xE63A0C0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_4_OFFSET UNITYSDK_OFFSET(0xE63A1E0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_5_OFFSET UNITYSDK_OFFSET(0xE63A310)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCALLROUTENODES_B_5_0_OFFSET UNITYSDK_OFFSET(0xE63A3B0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCALLROUTENODES_B_5_1_OFFSET UNITYSDK_OFFSET(0xE63A3D0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCALLROUTENODES_B_5_2_OFFSET UNITYSDK_OFFSET(0xE63A3F0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCALLROUTENODES_B_5_3_OFFSET UNITYSDK_OFFSET(0xE63A410)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_GETENUMERATOR_B_7_0_OFFSET UNITYSDK_OFFSET(0xE63A530)

namespace RPG::Client {
namespace offsets {
struct GridFightStageRoute__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68191u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_2 = 0x1E9E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x1E9E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_3 = 0x1E9F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1E9F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_2 = 0x1EA00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x1EA08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_3 = 0x1EA10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x1EA18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_5 = 0x1EA20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x1EA28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_4 = 0x1EA30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x1EA38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE63A010u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE63A050u;
    static constexpr ::std::uintptr_t kRva_m_SyncRouteNodes_b_u_4_0 = 0xE63A060u;
    static constexpr ::std::uintptr_t kRva_m_SyncRouteNodes_b_u_4_1 = 0xE63A080u;
    static constexpr ::std::uintptr_t kRva_m_SyncRouteNodes_b_u_4_2 = 0xE63A0A0u;
    static constexpr ::std::uintptr_t kRva_m_SyncRouteNodes_b_u_4_3 = 0xE63A0C0u;
    static constexpr ::std::uintptr_t kRva_m_SyncRouteNodes_b_u_4_4 = 0xE63A1E0u;
    static constexpr ::std::uintptr_t kRva_m_SyncRouteNodes_b_u_4_5 = 0xE63A310u;
    static constexpr ::std::uintptr_t kRva_m_SyncAllRouteNodes_b_u_5_0 = 0xE63A3B0u;
    static constexpr ::std::uintptr_t kRva_m_SyncAllRouteNodes_b_u_5_1 = 0xE63A3D0u;
    static constexpr ::std::uintptr_t kRva_m_SyncAllRouteNodes_b_u_5_2 = 0xE63A3F0u;
    static constexpr ::std::uintptr_t kRva_m_SyncAllRouteNodes_b_u_5_3 = 0xE63A410u;
    static constexpr ::std::uintptr_t kRva_m_GetEnumerator_b_u_7_0 = 0xE63A530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStageRoute__u_u_c_TypeDefinitionIndex = 68191u;
#pragma pack(push, 1)
class GridFightStageRoute__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageRoute__u_u_c_TypeDefinitionIndex, 0x1E9E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageRoute__u_u_c_TypeDefinitionIndex, 0x1E9E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageRoute__u_u_c_TypeDefinitionIndex, 0x1E9F0u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightStageRoute__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightStageRoute__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageRoute__u_u_c_TypeDefinitionIndex, 0x1E9F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageRoute__u_u_c_TypeDefinitionIndex, 0x1EA00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageRoute__u_u_c_TypeDefinitionIndex, 0x1EA08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageRoute__u_u_c_TypeDefinitionIndex, 0x1EA10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageRoute__u_u_c_TypeDefinitionIndex, 0x1EA18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageRoute__u_u_c_TypeDefinitionIndex, 0x1EA20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageRoute__u_u_c_TypeDefinitionIndex, 0x1EA28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageRoute__u_u_c_TypeDefinitionIndex, 0x1EA30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageRoute__u_u_c_TypeDefinitionIndex, 0x1EA38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE63A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE63A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncRouteNodes_b_u_4_0 = ::System::UInt32 (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*);
    struct Hook_m_SyncRouteNodes_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE63A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncRouteNodes>b__4_0"; using Fn = Fn_m_SyncRouteNodes_b_u_4_0; };
    ::System::UInt32 m_SyncRouteNodes_b_u_4_0(::BCCIJHPLJOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRouteNodes_b_u_4_1 = ::System::UInt32 (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*);
    struct Hook_m_SyncRouteNodes_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xE63A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncRouteNodes>b__4_1"; using Fn = Fn_m_SyncRouteNodes_b_u_4_1; };
    ::System::UInt32 m_SyncRouteNodes_b_u_4_1(::BCCIJHPLJOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRouteNodes_b_u_4_2 = ::System::UInt32 (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*);
    struct Hook_m_SyncRouteNodes_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0xE63A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncRouteNodes>b__4_2"; using Fn = Fn_m_SyncRouteNodes_b_u_4_2; };
    ::System::UInt32 m_SyncRouteNodes_b_u_4_2(::BCCIJHPLJOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRouteNodes_b_u_4_3 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncRouteNodes_b_u_4_3 { static constexpr ::std::uintptr_t rva = 0xE63A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncRouteNodes>b__4_3"; using Fn = Fn_m_SyncRouteNodes_b_u_4_3; };
    ::System::UInt32 m_SyncRouteNodes_b_u_4_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRouteNodes_b_u_4_4 = ::Il2CppList<::RPG::Client::GridFightStageNode*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncRouteNodes_b_u_4_4 { static constexpr ::std::uintptr_t rva = 0xE63A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncRouteNodes>b__4_4"; using Fn = Fn_m_SyncRouteNodes_b_u_4_4; };
    ::Il2CppList<::RPG::Client::GridFightStageNode*>* m_SyncRouteNodes_b_u_4_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightStageNode*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRouteNodes_b_u_4_5 = ::RPG::Client::GridFightStageNode* (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*);
    struct Hook_m_SyncRouteNodes_b_u_4_5 { static constexpr ::std::uintptr_t rva = 0xE63A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncRouteNodes>b__4_5"; using Fn = Fn_m_SyncRouteNodes_b_u_4_5; };
    ::RPG::Client::GridFightStageNode* m_SyncRouteNodes_b_u_4_5(::BCCIJHPLJOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightStageNode* (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCROUTENODES_B_4_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAllRouteNodes_b_u_5_0 = ::System::UInt32 (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*);
    struct Hook_m_SyncAllRouteNodes_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xE63A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncAllRouteNodes>b__5_0"; using Fn = Fn_m_SyncAllRouteNodes_b_u_5_0; };
    ::System::UInt32 m_SyncAllRouteNodes_b_u_5_0(::BCCIJHPLJOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCALLROUTENODES_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCALLROUTENODES_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAllRouteNodes_b_u_5_1 = ::System::UInt32 (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*);
    struct Hook_m_SyncAllRouteNodes_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xE63A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncAllRouteNodes>b__5_1"; using Fn = Fn_m_SyncAllRouteNodes_b_u_5_1; };
    ::System::UInt32 m_SyncAllRouteNodes_b_u_5_1(::BCCIJHPLJOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCALLROUTENODES_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCALLROUTENODES_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAllRouteNodes_b_u_5_2 = ::System::UInt32 (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*);
    struct Hook_m_SyncAllRouteNodes_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0xE63A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncAllRouteNodes>b__5_2"; using Fn = Fn_m_SyncAllRouteNodes_b_u_5_2; };
    ::System::UInt32 m_SyncAllRouteNodes_b_u_5_2(::BCCIJHPLJOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCALLROUTENODES_B_5_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCALLROUTENODES_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAllRouteNodes_b_u_5_3 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncAllRouteNodes_b_u_5_3 { static constexpr ::std::uintptr_t rva = 0xE63A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncAllRouteNodes>b__5_3"; using Fn = Fn_m_SyncAllRouteNodes_b_u_5_3; };
    ::System::UInt32 m_SyncAllRouteNodes_b_u_5_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCALLROUTENODES_B_5_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_SYNCALLROUTENODES_B_5_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEnumerator_b_u_7_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEnumerator_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE63A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEnumerator>b__7_0"; using Fn = Fn_m_GetEnumerator_b_u_7_0; };
    ::System::UInt32 m_GetEnumerator_b_u_7_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_GETENUMERATOR_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_GETENUMERATOR_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStageRoute__u_u_c) == 0x10, "GridFightStageRoute__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
