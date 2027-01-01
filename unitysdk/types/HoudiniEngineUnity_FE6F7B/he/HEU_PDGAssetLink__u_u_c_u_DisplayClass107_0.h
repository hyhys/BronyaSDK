#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_PDGASSETLINK_U_U_C_U_DISPLAYCLASS107_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F8ED0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42168u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnSynced = 0x10u;
    static constexpr ::std::size_t kField_topNode = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8F8ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0_TypeDefinitionIndex = 42168u;
#pragma pack(push, 1)
class HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* OnSynced; // 0x10
    ::HoudiniEngineUnity::HEU_TOPNodeData* topNode; // 0x18
    ::HoudiniEngineUnity::HEU_PDGAssetLink* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8F8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGASSETLINK_U_U_C_U_DISPLAYCLASS107_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGASSETLINK_U_U_C_U_DISPLAYCLASS107_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0) == 0x28, "HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0 size mismatch");
static_assert(offsetof(HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0, OnSynced) == 0x10, "HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0.OnSynced offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0, topNode) == 0x18, "HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0.topNode offset mismatch");
static_assert(offsetof(HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0, u_u_4_u_this) == 0x20, "HEU_PDGAssetLink__u_u_c_u_DisplayClass107_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
