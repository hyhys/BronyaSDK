#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6399D0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS5_0_SYNCALLROUTENODES_B_4_OFFSET UNITYSDK_OFFSET(0xE63A560)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS5_0_SYNCALLROUTENODES_B_5_OFFSET UNITYSDK_OFFSET(0xE63A600)

namespace RPG::Client {
namespace offsets {
struct GridFightStageRoute__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68193u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_legacyNodes = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_5 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6399D0u;
    static constexpr ::std::uintptr_t kRva_m_SyncAllRouteNodes_b_u_4 = 0xE63A560u;
    static constexpr ::std::uintptr_t kRva_m_SyncAllRouteNodes_b_u_5 = 0xE63A600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStageRoute__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 68193u;
#pragma pack(push, 1)
class GridFightStageRoute__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::GridFightStageNode*>* legacyNodes; // 0x10
    ::Il2CppObject* u_u_9_u_5; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6399D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncAllRouteNodes_b_u_4 = ::Il2CppList<::RPG::Client::GridFightStageNode*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncAllRouteNodes_b_u_4 { static constexpr ::std::uintptr_t rva = 0xE63A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncAllRouteNodes>b__4"; using Fn = Fn_m_SyncAllRouteNodes_b_u_4; };
    ::Il2CppList<::RPG::Client::GridFightStageNode*>* m_SyncAllRouteNodes_b_u_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS5_0_SYNCALLROUTENODES_B_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightStageNode*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS5_0_SYNCALLROUTENODES_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAllRouteNodes_b_u_5 = ::RPG::Client::GridFightStageNode* (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*);
    struct Hook_m_SyncAllRouteNodes_b_u_5 { static constexpr ::std::uintptr_t rva = 0xE63A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncAllRouteNodes>b__5"; using Fn = Fn_m_SyncAllRouteNodes_b_u_5; };
    ::RPG::Client::GridFightStageNode* m_SyncAllRouteNodes_b_u_5(::BCCIJHPLJOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS5_0_SYNCALLROUTENODES_B_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightStageNode* (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS5_0_SYNCALLROUTENODES_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStageRoute__u_u_c_u_DisplayClass5_0) == 0x20, "GridFightStageRoute__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(GridFightStageRoute__u_u_c_u_DisplayClass5_0, legacyNodes) == 0x10, "GridFightStageRoute__u_u_c_u_DisplayClass5_0.legacyNodes offset mismatch");
static_assert(offsetof(GridFightStageRoute__u_u_c_u_DisplayClass5_0, u_u_9_u_5) == 0x18, "GridFightStageRoute__u_u_c_u_DisplayClass5_0.u_u_9_u_5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
