#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE526A70)
#define RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE526AB0)
#define RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_INITROLES_B_10_0_OFFSET UNITYSDK_OFFSET(0xE526AC0)
#define RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_INITROLES_B_10_1_OFFSET UNITYSDK_OFFSET(0xE526AD0)
#define RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_INITROLES_B_10_2_OFFSET UNITYSDK_OFFSET(0xE526B40)
#define RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_INITTRAITCONFIGS_B_11_0_OFFSET UNITYSDK_OFFSET(0xE526B90)

namespace RPG::Client {
namespace offsets {
struct GridFightModuleUnlockData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68097u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x11BB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_2 = 0x11BB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x11BC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_1 = 0x11BC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11BD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE526A70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE526AB0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitRoles_b_u_10_0 = 0xE526AC0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitRoles_b_u_10_1 = 0xE526AD0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitRoles_b_u_10_2 = 0xE526B40u;
    static constexpr ::std::uintptr_t kRva_u_u_InitTraitConfigs_b_u_11_0 = 0xE526B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightModuleUnlockData__u_u_c_TypeDefinitionIndex = 68097u;
#pragma pack(push, 1)
class GridFightModuleUnlockData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightModuleUnlockData__u_u_c_TypeDefinitionIndex, 0x11BB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightModuleUnlockData__u_u_c_TypeDefinitionIndex, 0x11BB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightModuleUnlockData__u_u_c_TypeDefinitionIndex, 0x11BC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightModuleUnlockData__u_u_c_TypeDefinitionIndex, 0x11BC8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightModuleUnlockData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightModuleUnlockData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightModuleUnlockData__u_u_c_TypeDefinitionIndex, 0x11BD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE526A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE526AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitRoles_b_u_10_0 = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_InitRoles_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xE526AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitRoles>b__10_0"; using Fn = Fn_u_u_InitRoles_b_u_10_0; };
    ::RPG::Client::GridFightRole* u_u_InitRoles_b_u_10_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_INITROLES_B_10_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_INITROLES_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitRoles_b_u_10_1 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_InitRoles_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0xE526AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitRoles>b__10_1"; using Fn = Fn_u_u_InitRoles_b_u_10_1; };
    ::System::UInt32 u_u_InitRoles_b_u_10_1(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_INITROLES_B_10_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_INITROLES_B_10_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitRoles_b_u_10_2 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_InitRoles_b_u_10_2 { static constexpr ::std::uintptr_t rva = 0xE526B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitRoles>b__10_2"; using Fn = Fn_u_u_InitRoles_b_u_10_2; };
    ::System::UInt32 u_u_InitRoles_b_u_10_2(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_INITROLES_B_10_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_INITROLES_B_10_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitTraitConfigs_b_u_11_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_InitTraitConfigs_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xE526B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitTraitConfigs>b__11_0"; using Fn = Fn_u_u_InitTraitConfigs_b_u_11_0; };
    ::System::UInt32 u_u_InitTraitConfigs_b_u_11_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_INITTRAITCONFIGS_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_U_U_C_INITTRAITCONFIGS_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightModuleUnlockData__u_u_c) == 0x10, "GridFightModuleUnlockData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
