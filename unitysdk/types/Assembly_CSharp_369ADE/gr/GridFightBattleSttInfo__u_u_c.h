#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4047D0)
#define RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE404810)
#define RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_SYNC_B_0_0_OFFSET UNITYSDK_OFFSET(0xE404820)
#define RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_SYNC_B_0_1_OFFSET UNITYSDK_OFFSET(0xE404840)
#define RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_SYNC_B_0_2_OFFSET UNITYSDK_OFFSET(0xE404860)

namespace RPG::Client {
namespace offsets {
struct GridFightBattleSttInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67048u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x6E5B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E5B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_2 = 0x6E5C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x6E5C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4047D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE404810u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_0_0 = 0xE404820u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_0_1 = 0xE404840u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_0_2 = 0xE404860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBattleSttInfo__u_u_c_TypeDefinitionIndex = 67048u;
#pragma pack(push, 1)
class GridFightBattleSttInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightBattleSttInfo__u_u_c_TypeDefinitionIndex, 0x6E5B0u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightBattleSttInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightBattleSttInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightBattleSttInfo__u_u_c_TypeDefinitionIndex, 0x6E5B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightBattleSttInfo__u_u_c_TypeDefinitionIndex, 0x6E5C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightBattleSttInfo__u_u_c_TypeDefinitionIndex, 0x6E5C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4047D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE404810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_0_0 = ::System::Double (*)(void*, ::PLFKMENCDMM*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE404820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__0_0"; using Fn = Fn_m_Sync_b_u_0_0; };
    ::System::Double m_Sync_b_u_0_0(::PLFKMENCDMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_SYNC_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::PLFKMENCDMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_SYNC_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Sync_b_u_0_1 = ::System::Double (*)(void*, ::KINJHHBJNJP*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xE404840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__0_1"; using Fn = Fn_m_Sync_b_u_0_1; };
    ::System::Double m_Sync_b_u_0_1(::KINJHHBJNJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_SYNC_B_0_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::KINJHHBJNJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_SYNC_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Sync_b_u_0_2 = ::System::Double (*)(void*, ::NFIDNDFHJGN*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0xE404860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__0_2"; using Fn = Fn_m_Sync_b_u_0_2; };
    ::System::Double m_Sync_b_u_0_2(::NFIDNDFHJGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_SYNC_B_0_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::NFIDNDFHJGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_U_U_C_SYNC_B_0_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBattleSttInfo__u_u_c) == 0x10, "GridFightBattleSttInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
