#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GROWTHUTILS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6BB600)
#define RPG_CLIENT_GROWTHUTILS_U_U_C_U_DISPLAYCLASS2_0_HASUPGRADABLETRACENODE_B_0_OFFSET UNITYSDK_OFFSET(0xE6BB6F0)

namespace RPG::Client {
namespace offsets {
struct GrowthUtils__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68727u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_avatar = 0x10u;
    static constexpr ::std::size_t kField_maxPromotion = 0x18u;
    static constexpr ::std::size_t kField_maxLevel = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6BB600u;
    static constexpr ::std::uintptr_t kRva_m_HasUpgradableTraceNode_b_u_0 = 0xE6BB6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrowthUtils__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 68727u;
#pragma pack(push, 1)
class GrowthUtils__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* avatar; // 0x10
    ::System::UInt32 maxPromotion; // 0x18
    ::System::UInt32 maxLevel; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6BB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHUTILS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHUTILS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasUpgradableTraceNode_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HasUpgradableTraceNode_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE6BB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasUpgradableTraceNode>b__0"; using Fn = Fn_m_HasUpgradableTraceNode_b_u_0; };
    ::System::Boolean m_HasUpgradableTraceNode_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHUTILS_U_U_C_U_DISPLAYCLASS2_0_HASUPGRADABLETRACENODE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHUTILS_U_U_C_U_DISPLAYCLASS2_0_HASUPGRADABLETRACENODE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrowthUtils__u_u_c_u_DisplayClass2_0) == 0x20, "GrowthUtils__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(GrowthUtils__u_u_c_u_DisplayClass2_0, avatar) == 0x10, "GrowthUtils__u_u_c_u_DisplayClass2_0.avatar offset mismatch");
static_assert(offsetof(GrowthUtils__u_u_c_u_DisplayClass2_0, maxPromotion) == 0x18, "GrowthUtils__u_u_c_u_DisplayClass2_0.maxPromotion offset mismatch");
static_assert(offsetof(GrowthUtils__u_u_c_u_DisplayClass2_0, maxLevel) == 0x1C, "GrowthUtils__u_u_c_u_DisplayClass2_0.maxLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
