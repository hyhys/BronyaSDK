#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_U_DISPLAYCLASS404_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8CDEB0)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_U_DISPLAYCLASS404_0_COPYPROPERTIESTO_B_0_OFFSET UNITYSDK_OFFSET(0x1D8CFEB0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HoudiniAsset__u_u_c_u_DisplayClass404_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42033u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_newAsset = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::size_t kField_i = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8CDEB0u;
    static constexpr ::std::uintptr_t kRva_m_CopyPropertiesTo_b_u_0 = 0x1D8CFEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_HoudiniAsset__u_u_c_u_DisplayClass404_0_TypeDefinitionIndex = 42033u;
#pragma pack(push, 1)
class HEU_HoudiniAsset__u_u_c_u_DisplayClass404_0 : public ::Il2CppObject {
public:
    ::HoudiniEngineUnity::HEU_HoudiniAsset* newAsset; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
    ::System::Int32 i; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8CDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_U_DISPLAYCLASS404_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_U_DISPLAYCLASS404_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CopyPropertiesTo_b_u_0 = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Curve*, const ::MethodInfo*);
    struct Hook_m_CopyPropertiesTo_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1D8CFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CopyPropertiesTo>b__0"; using Fn = Fn_m_CopyPropertiesTo_b_u_0; };
    ::System::Boolean m_CopyPropertiesTo_b_u_0(::HoudiniEngineUnity::HEU_Curve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_U_DISPLAYCLASS404_0_COPYPROPERTIESTO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Curve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_U_DISPLAYCLASS404_0_COPYPROPERTIESTO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_HoudiniAsset__u_u_c_u_DisplayClass404_0) == 0x28, "HEU_HoudiniAsset__u_u_c_u_DisplayClass404_0 size mismatch");
static_assert(offsetof(HEU_HoudiniAsset__u_u_c_u_DisplayClass404_0, newAsset) == 0x10, "HEU_HoudiniAsset__u_u_c_u_DisplayClass404_0.newAsset offset mismatch");
static_assert(offsetof(HEU_HoudiniAsset__u_u_c_u_DisplayClass404_0, u_u_9_u_0) == 0x18, "HEU_HoudiniAsset__u_u_c_u_DisplayClass404_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(HEU_HoudiniAsset__u_u_c_u_DisplayClass404_0, i) == 0x20, "HEU_HoudiniAsset__u_u_c_u_DisplayClass404_0.i offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
