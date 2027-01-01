#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ParmInfo.h"

#define HOUDINIENGINEUNITY_HEU_PARAMETERS_U_U_C_U_DISPLAYCLASS82_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D90B620)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_U_U_C_U_DISPLAYCLASS82_0_INITIALIZE_B_0_OFFSET UNITYSDK_OFFSET(0x1D90C300)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Parameters__u_u_c_u_DisplayClass82_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42186u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_parentID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D90B620u;
    static constexpr ::std::uintptr_t kRva_m_Initialize_b_u_0 = 0x1D90C300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Parameters__u_u_c_u_DisplayClass82_0_TypeDefinitionIndex = 42186u;
#pragma pack(push, 1)
class HEU_Parameters__u_u_c_u_DisplayClass82_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::System::Int32 parentID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D90B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_U_U_C_U_DISPLAYCLASS82_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_U_U_C_U_DISPLAYCLASS82_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Initialize_b_u_0 = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_ParmInfo, const ::MethodInfo*);
    struct Hook_m_Initialize_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D90C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Initialize>b__0"; using Fn = Fn_m_Initialize_b_u_0; };
    ::System::Boolean m_Initialize_b_u_0(::HoudiniEngineUnity::HAPI_ParmInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_U_U_C_U_DISPLAYCLASS82_0_INITIALIZE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_ParmInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_U_U_C_U_DISPLAYCLASS82_0_INITIALIZE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Parameters__u_u_c_u_DisplayClass82_0) == 0x20, "HEU_Parameters__u_u_c_u_DisplayClass82_0 size mismatch");
static_assert(offsetof(HEU_Parameters__u_u_c_u_DisplayClass82_0, u_u_9_u_0) == 0x10, "HEU_Parameters__u_u_c_u_DisplayClass82_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(HEU_Parameters__u_u_c_u_DisplayClass82_0, parentID) == 0x18, "HEU_Parameters__u_u_c_u_DisplayClass82_0.parentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
