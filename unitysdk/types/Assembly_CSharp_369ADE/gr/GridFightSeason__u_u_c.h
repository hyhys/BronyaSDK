#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE60A4B0)
#define RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE60A4E0)
#define RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_CTOR_B_0_1_OFFSET UNITYSDK_OFFSET(0xE60A4F0)
#define RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_GETROLESBYTRAIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xE60A510)
#define RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_GETROLESBYTRAIT_B_1_1_OFFSET UNITYSDK_OFFSET(0xE60A540)
#define RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_GETROLESBYTRAIT_B_1_2_OFFSET UNITYSDK_OFFSET(0xE60A5B0)

namespace RPG::Client {
namespace offsets {
struct GridFightSeason__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68099u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x1BD70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x1BD78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x1BD80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1BD88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x1BD90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE60A4B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE60A4E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_1 = 0xE60A4F0u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_1_0 = 0xE60A510u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_1_1 = 0xE60A540u;
    static constexpr ::std::uintptr_t kRva_m_GetRolesByTrait_b_u_1_2 = 0xE60A5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeason__u_u_c_TypeDefinitionIndex = 68099u;
#pragma pack(push, 1)
class GridFightSeason__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeason__u_u_c_TypeDefinitionIndex, 0x1BD70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeason__u_u_c_TypeDefinitionIndex, 0x1BD78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeason__u_u_c_TypeDefinitionIndex, 0x1BD80u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightSeason__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightSeason__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeason__u_u_c_TypeDefinitionIndex, 0x1BD88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeason__u_u_c_TypeDefinitionIndex, 0x1BD90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE60A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE60A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_1 = ::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightSeasonPortalConfigRow*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xE60A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_1"; using Fn = Fn_u_u_ctor_b_u_0_1; };
    ::System::UInt32 u_u_ctor_b_u_0_1(::RPG::GameCore::GridFightSeasonPortalConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_CTOR_B_0_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightSeasonPortalConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_CTOR_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_1_0 = ::RPG::Client::GridFightRole* (*)(void*, ::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE60A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__1_0"; using Fn = Fn_m_GetRolesByTrait_b_u_1_0; };
    ::RPG::Client::GridFightRole* m_GetRolesByTrait_b_u_1_0(::RPG::GameCore::GridFightRoleConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_GETROLESBYTRAIT_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_GETROLESBYTRAIT_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_1_1 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xE60A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__1_1"; using Fn = Fn_m_GetRolesByTrait_b_u_1_1; };
    ::System::UInt32 m_GetRolesByTrait_b_u_1_1(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_GETROLESBYTRAIT_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_GETROLESBYTRAIT_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRolesByTrait_b_u_1_2 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetRolesByTrait_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0xE60A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRolesByTrait>b__1_2"; using Fn = Fn_m_GetRolesByTrait_b_u_1_2; };
    ::System::UInt32 m_GetRolesByTrait_b_u_1_2(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_GETROLESBYTRAIT_B_1_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASON_U_U_C_GETROLESBYTRAIT_B_1_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeason__u_u_c) == 0x10, "GridFightSeason__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
