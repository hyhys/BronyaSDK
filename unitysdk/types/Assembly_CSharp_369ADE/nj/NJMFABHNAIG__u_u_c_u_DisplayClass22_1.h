#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_1_CTOR_OFFSET UNITYSDK_OFFSET(0xCCAF390)
#define NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_1_ASYNCREQUESTSTARTNODE_B_1_OFFSET UNITYSDK_OFFSET(0xCCB0340)
#define NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_1_ASYNCREQUESTSTARTNODE_B_2_OFFSET UNITYSDK_OFFSET(0xCCB08E0)

namespace offsets {
struct NJMFABHNAIG__u_u_c_u_DisplayClass22_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78725u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_enterBattleNodeService = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCAF390u;
    static constexpr ::std::uintptr_t kRva_m_AsyncRequestStartNode_b_u_1 = 0xCCB0340u;
    static constexpr ::std::uintptr_t kRva_m_AsyncRequestStartNode_b_u_2 = 0xCCB08E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJMFABHNAIG__u_u_c_u_DisplayClass22_1_TypeDefinitionIndex = 78725u;
#pragma pack(push, 1)
class NJMFABHNAIG__u_u_c_u_DisplayClass22_1 : public ::Il2CppObject {
public:
    ::NJMFABHNAIG__u_u_c_u_DisplayClass22_0* CS_u_8_u_locals1; // 0x10
    ::NJNGLDPKCCM* enterBattleNodeService; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCAF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncRequestStartNode_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncRequestStartNode_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCCB0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncRequestStartNode>b__1"; using Fn = Fn_m_AsyncRequestStartNode_b_u_1; };
    ::System::Void m_AsyncRequestStartNode_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_1_ASYNCREQUESTSTARTNODE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_1_ASYNCREQUESTSTARTNODE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncRequestStartNode_b_u_2 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_AsyncRequestStartNode_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCCB08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncRequestStartNode>b__2"; using Fn = Fn_m_AsyncRequestStartNode_b_u_2; };
    ::System::Void m_AsyncRequestStartNode_b_u_2(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_1_ASYNCREQUESTSTARTNODE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_1_ASYNCREQUESTSTARTNODE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJMFABHNAIG__u_u_c_u_DisplayClass22_1) == 0x20, "NJMFABHNAIG__u_u_c_u_DisplayClass22_1 size mismatch");
static_assert(offsetof(NJMFABHNAIG__u_u_c_u_DisplayClass22_1, CS_u_8_u_locals1) == 0x10, "NJMFABHNAIG__u_u_c_u_DisplayClass22_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(NJMFABHNAIG__u_u_c_u_DisplayClass22_1, enterBattleNodeService) == 0x18, "NJMFABHNAIG__u_u_c_u_DisplayClass22_1.enterBattleNodeService offset mismatch");
UNITYSDK_DIAG_POP
