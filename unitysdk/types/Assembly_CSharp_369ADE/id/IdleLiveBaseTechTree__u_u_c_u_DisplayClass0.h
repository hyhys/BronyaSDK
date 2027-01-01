#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD68B200)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_2_OFFSET UNITYSDK_OFFSET(0xD68B210)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveBaseTechTree__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78971u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nodeDict = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD68B200u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_2 = 0xD68B210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveBaseTechTree__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 78971u;
#pragma pack(push, 1)
class IdleLiveBaseTechTree__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* nodeDict; // 0x10
    ::Il2CppObject* u_u_9_u_2; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD68B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_2 = ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_2 { static constexpr ::std::uintptr_t rva = 0xD68B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__2"; using Fn = Fn_m_Create_b_u_2; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* m_Create_b_u_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveBaseTechTree__u_u_c_u_DisplayClass0_0) == 0x20, "IdleLiveBaseTechTree__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(IdleLiveBaseTechTree__u_u_c_u_DisplayClass0_0, nodeDict) == 0x10, "IdleLiveBaseTechTree__u_u_c_u_DisplayClass0_0.nodeDict offset mismatch");
static_assert(offsetof(IdleLiveBaseTechTree__u_u_c_u_DisplayClass0_0, u_u_9_u_2) == 0x18, "IdleLiveBaseTechTree__u_u_c_u_DisplayClass0_0.u_u_9_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
