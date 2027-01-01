#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4031C0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE403200)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_GETDROPCOINADD_B_2_0_OFFSET UNITYSDK_OFFSET(0xE403210)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_SYNC_B_6_0_OFFSET UNITYSDK_OFFSET(0xE403230)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_SYNC_B_6_1_OFFSET UNITYSDK_OFFSET(0xE403250)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_SYNC_B_6_2_OFFSET UNITYSDK_OFFSET(0xE403270)

namespace RPG::Client {
namespace offsets {
struct GridFightBattleResultInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67046u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_2 = 0x6E530u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x6E538u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x6E540u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E548u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x6E550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4031C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE403200u;
    static constexpr ::std::uintptr_t kRva_m_GetDropCoinAdd_b_u_2_0 = 0xE403210u;
    static constexpr ::std::uintptr_t kRva_u_u_Sync_b_u_6_0 = 0xE403230u;
    static constexpr ::std::uintptr_t kRva_u_u_Sync_b_u_6_1 = 0xE403250u;
    static constexpr ::std::uintptr_t kRva_u_u_Sync_b_u_6_2 = 0xE403270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBattleResultInfo__u_u_c_TypeDefinitionIndex = 67046u;
#pragma pack(push, 1)
class GridFightBattleResultInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightBattleResultInfo__u_u_c_TypeDefinitionIndex, 0x6E530u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightBattleResultInfo__u_u_c_TypeDefinitionIndex, 0x6E538u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightBattleResultInfo__u_u_c_TypeDefinitionIndex, 0x6E540u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightBattleResultInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightBattleResultInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightBattleResultInfo__u_u_c_TypeDefinitionIndex, 0x6E548u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightBattleResultInfo__u_u_c_TypeDefinitionIndex, 0x6E550u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4031C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE403200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDropCoinAdd_b_u_2_0 = ::System::Int64 (*)(void*, ::RPG::Client::GridFightBattleResultDropInfo*, const ::MethodInfo*);
    struct Hook_m_GetDropCoinAdd_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE403210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDropCoinAdd>b__2_0"; using Fn = Fn_m_GetDropCoinAdd_b_u_2_0; };
    ::System::Int64 m_GetDropCoinAdd_b_u_2_0(::RPG::Client::GridFightBattleResultDropInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_GETDROPCOINADD_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::RPG::Client::GridFightBattleResultDropInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_GETDROPCOINADD_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Sync_b_u_6_0 = ::System::Double (*)(void*, ::PLFKMENCDMM*, const ::MethodInfo*);
    struct Hook_u_u_Sync_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE403230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Sync>b__6_0"; using Fn = Fn_u_u_Sync_b_u_6_0; };
    ::System::Double u_u_Sync_b_u_6_0(::PLFKMENCDMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_SYNC_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::PLFKMENCDMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_SYNC_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Sync_b_u_6_1 = ::System::Double (*)(void*, ::KINJHHBJNJP*, const ::MethodInfo*);
    struct Hook_u_u_Sync_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xE403250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Sync>b__6_1"; using Fn = Fn_u_u_Sync_b_u_6_1; };
    ::System::Double u_u_Sync_b_u_6_1(::KINJHHBJNJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_SYNC_B_6_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::KINJHHBJNJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_SYNC_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Sync_b_u_6_2 = ::System::Double (*)(void*, ::NFIDNDFHJGN*, const ::MethodInfo*);
    struct Hook_u_u_Sync_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xE403270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Sync>b__6_2"; using Fn = Fn_u_u_Sync_b_u_6_2; };
    ::System::Double u_u_Sync_b_u_6_2(::NFIDNDFHJGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_SYNC_B_6_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::NFIDNDFHJGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTINFO_U_U_C_SYNC_B_6_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBattleResultInfo__u_u_c) == 0x10, "GridFightBattleResultInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
