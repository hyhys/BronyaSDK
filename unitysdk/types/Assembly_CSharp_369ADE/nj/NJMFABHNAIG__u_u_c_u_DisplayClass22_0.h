#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCCAF310)
#define NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_0_ASYNCREQUESTSTARTNODE_B_0_OFFSET UNITYSDK_OFFSET(0xCCB0210)
#define NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_0_ASYNCREQUESTSTARTNODE_B_3_OFFSET UNITYSDK_OFFSET(0xCCB02A0)

namespace offsets {
struct NJMFABHNAIG__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78724u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_node = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_onRspReceived = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCAF310u;
    static constexpr ::std::uintptr_t kRva_m_AsyncRequestStartNode_b_u_0 = 0xCCB0210u;
    static constexpr ::std::uintptr_t kRva_m_AsyncRequestStartNode_b_u_3 = 0xCCB02A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJMFABHNAIG__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 78724u;
#pragma pack(push, 1)
class NJMFABHNAIG__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* node; // 0x10
    ::NJMFABHNAIG* u_u_4_u_this; // 0x18
    ::Il2CppObject* onRspReceived; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCAF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncRequestStartNode_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncRequestStartNode_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCCB0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncRequestStartNode>b__0"; using Fn = Fn_m_AsyncRequestStartNode_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_AsyncRequestStartNode_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_0_ASYNCREQUESTSTARTNODE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_0_ASYNCREQUESTSTARTNODE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncRequestStartNode_b_u_3 = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AsyncRequestStartNode_b_u_3 { static constexpr ::std::uintptr_t rva = 0xCCB02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncRequestStartNode>b__3"; using Fn = Fn_m_AsyncRequestStartNode_b_u_3; };
    ::RPG::Client::Promises::IPromise* m_AsyncRequestStartNode_b_u_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_0_ASYNCREQUESTSTARTNODE_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_0_ASYNCREQUESTSTARTNODE_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJMFABHNAIG__u_u_c_u_DisplayClass22_0) == 0x28, "NJMFABHNAIG__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(NJMFABHNAIG__u_u_c_u_DisplayClass22_0, node) == 0x10, "NJMFABHNAIG__u_u_c_u_DisplayClass22_0.node offset mismatch");
static_assert(offsetof(NJMFABHNAIG__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x18, "NJMFABHNAIG__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NJMFABHNAIG__u_u_c_u_DisplayClass22_0, onRspReceived) == 0x20, "NJMFABHNAIG__u_u_c_u_DisplayClass22_0.onRspReceived offset mismatch");
UNITYSDK_DIAG_POP
