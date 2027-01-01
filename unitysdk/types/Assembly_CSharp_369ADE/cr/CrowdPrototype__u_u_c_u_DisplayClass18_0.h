#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE80FF0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_U_U_C_U_DISPLAYCLASS18_0_GETSKINNEDMESHDATABYNAME_B_0_OFFSET UNITYSDK_OFFSET(0xDE81070)

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct CrowdPrototype__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77076u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transformName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE80FF0u;
    static constexpr ::std::uintptr_t kRva_m_GetSkinnedMeshDataByName_b_u_0 = 0xDE81070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrowdPrototype__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 77076u;
#pragma pack(push, 1)
class CrowdPrototype__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::System::String* transformName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE80FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSkinnedMeshDataByName_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::CrowdAnimator::SkinnedMeshData*, const ::MethodInfo*);
    struct Hook_m_GetSkinnedMeshDataByName_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE81070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSkinnedMeshDataByName>b__0"; using Fn = Fn_m_GetSkinnedMeshDataByName_b_u_0; };
    ::System::Boolean m_GetSkinnedMeshDataByName_b_u_0(::RPG::Client::CrowdAnimator::SkinnedMeshData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_U_U_C_U_DISPLAYCLASS18_0_GETSKINNEDMESHDATABYNAME_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CrowdAnimator::SkinnedMeshData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_U_U_C_U_DISPLAYCLASS18_0_GETSKINNEDMESHDATABYNAME_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrowdPrototype__u_u_c_u_DisplayClass18_0) == 0x18, "CrowdPrototype__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(CrowdPrototype__u_u_c_u_DisplayClass18_0, transformName) == 0x10, "CrowdPrototype__u_u_c_u_DisplayClass18_0.transformName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CrowdAnimator
