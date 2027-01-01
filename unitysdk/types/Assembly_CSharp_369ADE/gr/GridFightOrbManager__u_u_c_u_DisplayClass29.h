#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE532F70)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS29_0_ADDSPHERE_B_0_OFFSET UNITYSDK_OFFSET(0xE535CF0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS29_0_ADDSPHERE_B_1_OFFSET UNITYSDK_OFFSET(0xE535E10)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbManager__u_u_c_u_DisplayClass29_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67137u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_orbData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE532F70u;
    static constexpr ::std::uintptr_t kRva_m_AddSphere_b_u_0 = 0xE535CF0u;
    static constexpr ::std::uintptr_t kRva_m_AddSphere_b_u_1 = 0xE535E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbManager__u_u_c_u_DisplayClass29_0_TypeDefinitionIndex = 67137u;
#pragma pack(push, 1)
class GridFightOrbManager__u_u_c_u_DisplayClass29_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightOrbEntityData* orbData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE532F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddSphere_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_AddSphere_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE535CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddSphere>b__0"; using Fn = Fn_m_AddSphere_b_u_0; };
    ::System::Boolean m_AddSphere_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS29_0_ADDSPHERE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS29_0_ADDSPHERE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddSphere_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::OrbSpawnConfig*, const ::MethodInfo*);
    struct Hook_m_AddSphere_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE535E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddSphere>b__1"; using Fn = Fn_m_AddSphere_b_u_1; };
    ::System::Boolean m_AddSphere_b_u_1(::RPG::Client::OrbSpawnConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS29_0_ADDSPHERE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OrbSpawnConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS29_0_ADDSPHERE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbManager__u_u_c_u_DisplayClass29_0) == 0x18, "GridFightOrbManager__u_u_c_u_DisplayClass29_0 size mismatch");
static_assert(offsetof(GridFightOrbManager__u_u_c_u_DisplayClass29_0, orbData) == 0x10, "GridFightOrbManager__u_u_c_u_DisplayClass29_0.orbData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
