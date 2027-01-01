#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF37390)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_U_U_C_U_DISPLAYCLASS15_0_RELOADVOLUMETEMPLATES_B_0_OFFSET UNITYSDK_OFFSET(0xBF3B230)

namespace IRIClusterBuilder::Test {
namespace offsets {
struct IRICarTestManager__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49643u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_assetBundleData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF37390u;
    static constexpr ::std::uintptr_t kRva_m_ReloadVolumeTemplates_b_u_0 = 0xBF3B230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRICarTestManager__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 49643u;
#pragma pack(push, 1)
class IRICarTestManager__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::IRIClusterBuilder::Test::IRICarTestManager* u_u_4_u_this; // 0x10
    ::Il2CppArray<::System::Byte>* assetBundleData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF37390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReloadVolumeTemplates_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReloadVolumeTemplates_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF3B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReloadVolumeTemplates>b__0"; using Fn = Fn_m_ReloadVolumeTemplates_b_u_0; };
    ::System::Void m_ReloadVolumeTemplates_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_U_U_C_U_DISPLAYCLASS15_0_RELOADVOLUMETEMPLATES_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_U_U_C_U_DISPLAYCLASS15_0_RELOADVOLUMETEMPLATES_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRICarTestManager__u_u_c_u_DisplayClass15_0) == 0x20, "IRICarTestManager__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(IRICarTestManager__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x10, "IRICarTestManager__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IRICarTestManager__u_u_c_u_DisplayClass15_0, assetBundleData) == 0x18, "IRICarTestManager__u_u_c_u_DisplayClass15_0.assetBundleData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder::Test
