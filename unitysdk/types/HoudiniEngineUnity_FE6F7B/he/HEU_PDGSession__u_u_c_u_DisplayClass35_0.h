#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_PDGSESSION_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8FA530)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_U_U_C_U_DISPLAYCLASS35_0_GETNONBYPASSEDNETWORKIDS_B_0_OFFSET UNITYSDK_OFFSET(0x1D8FA560)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PDGSession__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42179u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_allNetworkNodeIds = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::size_t kField_idx = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8FA530u;
    static constexpr ::std::uintptr_t kRva_m_GetNonBypassedNetworkIds_b_u_0 = 0x1D8FA560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PDGSession__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 42179u;
#pragma pack(push, 1)
class HEU_PDGSession__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* allNetworkNodeIds; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
    ::System::Int32 idx; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8FA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNonBypassedNetworkIds_b_u_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetNonBypassedNetworkIds_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D8FA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNonBypassedNetworkIds>b__0"; using Fn = Fn_m_GetNonBypassedNetworkIds_b_u_0; };
    ::System::Boolean m_GetNonBypassedNetworkIds_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_U_U_C_U_DISPLAYCLASS35_0_GETNONBYPASSEDNETWORKIDS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_U_U_C_U_DISPLAYCLASS35_0_GETNONBYPASSEDNETWORKIDS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PDGSession__u_u_c_u_DisplayClass35_0) == 0x28, "HEU_PDGSession__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(HEU_PDGSession__u_u_c_u_DisplayClass35_0, allNetworkNodeIds) == 0x10, "HEU_PDGSession__u_u_c_u_DisplayClass35_0.allNetworkNodeIds offset mismatch");
static_assert(offsetof(HEU_PDGSession__u_u_c_u_DisplayClass35_0, u_u_9_u_0) == 0x18, "HEU_PDGSession__u_u_c_u_DisplayClass35_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(HEU_PDGSession__u_u_c_u_DisplayClass35_0, idx) == 0x20, "HEU_PDGSession__u_u_c_u_DisplayClass35_0.idx offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
