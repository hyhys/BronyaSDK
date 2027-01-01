#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE529330)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE529370)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_GETBOSS_B_1_0_OFFSET UNITYSDK_OFFSET(0xE529380)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_GETELITE_B_2_0_OFFSET UNITYSDK_OFFSET(0xE5293C0)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_GETMINION_B_3_0_OFFSET UNITYSDK_OFFSET(0xE529400)

namespace RPG::Client {
namespace offsets {
struct GridFightMonsterCampConfig__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67874u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x11D40u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11D48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x11D50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x11D58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE529330u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE529370u;
    static constexpr ::std::uintptr_t kRva_m_GetBoss_b_u_1_0 = 0xE529380u;
    static constexpr ::std::uintptr_t kRva_m_GetElite_b_u_2_0 = 0xE5293C0u;
    static constexpr ::std::uintptr_t kRva_m_GetMinion_b_u_3_0 = 0xE529400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMonsterCampConfig__u_u_c_TypeDefinitionIndex = 67874u;
#pragma pack(push, 1)
class GridFightMonsterCampConfig__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightMonsterCampConfig__u_u_c_TypeDefinitionIndex, 0x11D40u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightMonsterCampConfig__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightMonsterCampConfig__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightMonsterCampConfig__u_u_c_TypeDefinitionIndex, 0x11D48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightMonsterCampConfig__u_u_c_TypeDefinitionIndex, 0x11D50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightMonsterCampConfig__u_u_c_TypeDefinitionIndex, 0x11D58u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE529330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE529370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBoss_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterData*, const ::MethodInfo*);
    struct Hook_m_GetBoss_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE529380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBoss>b__1_0"; using Fn = Fn_m_GetBoss_b_u_1_0; };
    ::System::Boolean m_GetBoss_b_u_1_0(::RPG::Client::GridFightMonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_GETBOSS_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_GETBOSS_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetElite_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterData*, const ::MethodInfo*);
    struct Hook_m_GetElite_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE5293C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetElite>b__2_0"; using Fn = Fn_m_GetElite_b_u_2_0; };
    ::System::Boolean m_GetElite_b_u_2_0(::RPG::Client::GridFightMonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_GETELITE_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_GETELITE_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMinion_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterData*, const ::MethodInfo*);
    struct Hook_m_GetMinion_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE529400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMinion>b__3_0"; using Fn = Fn_m_GetMinion_b_u_3_0; };
    ::System::Boolean m_GetMinion_b_u_3_0(::RPG::Client::GridFightMonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_GETMINION_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_U_U_C_GETMINION_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMonsterCampConfig__u_u_c) == 0x10, "GridFightMonsterCampConfig__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
