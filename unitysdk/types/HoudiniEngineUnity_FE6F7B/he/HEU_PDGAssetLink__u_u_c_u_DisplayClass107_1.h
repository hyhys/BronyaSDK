#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_U_U_C_U_DISPLAYCLASS107_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F8EE0)
#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_U_U_C_U_DISPLAYCLASS107_1_LOADRESULTS_B_0_OFFSET UNITYSDK_OFFSET(0x1D8F9990)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PDGAssetLink__u_u_c_u_DisplayClass107_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42169u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_geoSync = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8F8EE0u;
    static constexpr ::std::uintptr_t kRva_m_LoadResults_b_u_0 = 0x1D8F9990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PDGAssetLink__u_u_c_u_DisplayClass107_1_TypeDefinitionIndex = 42169u;
#pragma pack(push, 1)
class HEU_PDGAssetLink__u_u_c_u_DisplayClass107_1 : public ::Il2CppObject {
public:
    ::HoudiniEngineUnity::HEU_GeoSync* geoSync; // 0x10
    ::HoudiniEngineUnity::HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8F8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_U_U_C_U_DISPLAYCLASS107_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_U_U_C_U_DISPLAYCLASS107_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadResults_b_u_0 = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SyncedEventData*, const ::MethodInfo*);
    struct Hook_m_LoadResults_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D8F9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadResults>b__0"; using Fn = Fn_m_LoadResults_b_u_0; };
    ::System::Void m_LoadResults_b_u_0(::HoudiniEngineUnity::HEU_SyncedEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_U_U_C_U_DISPLAYCLASS107_1_LOADRESULTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SyncedEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_U_U_C_U_DISPLAYCLASS107_1_LOADRESULTS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PDGAssetLink__u_u_c_u_DisplayClass107_1) == 0x20, "HEU_PDGAssetLink__u_u_c_u_DisplayClass107_1 size mismatch");
static_assert(offsetof(HEU_PDGAssetLink__u_u_c_u_DisplayClass107_1, geoSync) == 0x10, "HEU_PDGAssetLink__u_u_c_u_DisplayClass107_1.geoSync offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink__u_u_c_u_DisplayClass107_1, CS_u_8_u_locals1) == 0x18, "HEU_PDGAssetLink__u_u_c_u_DisplayClass107_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
