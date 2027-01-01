#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_2_CTOR_OFFSET UNITYSDK_OFFSET(0xCCAF560)
#define NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_2_ASYNCREQUESTSTARTNODE_B_4_OFFSET UNITYSDK_OFFSET(0xCCB09D0)
#define NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_2_ASYNCREQUESTSTARTNODE_B_5_OFFSET UNITYSDK_OFFSET(0xCCB0B40)

namespace offsets {
struct NJMFABHNAIG__u_u_c_u_DisplayClass22_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78726u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enterEventNodeService = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCAF560u;
    static constexpr ::std::uintptr_t kRva_m_AsyncRequestStartNode_b_u_4 = 0xCCB09D0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncRequestStartNode_b_u_5 = 0xCCB0B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJMFABHNAIG__u_u_c_u_DisplayClass22_2_TypeDefinitionIndex = 78726u;
#pragma pack(push, 1)
class NJMFABHNAIG__u_u_c_u_DisplayClass22_2 : public ::Il2CppObject {
public:
    ::NJEIJGJJHPM* enterEventNodeService; // 0x10
    ::NJMFABHNAIG__u_u_c_u_DisplayClass22_0* CS_u_8_u_locals2; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCAF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncRequestStartNode_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncRequestStartNode_b_u_4 { static constexpr ::std::uintptr_t rva = 0xCCB09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncRequestStartNode>b__4"; using Fn = Fn_m_AsyncRequestStartNode_b_u_4; };
    ::System::Void m_AsyncRequestStartNode_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_2_ASYNCREQUESTSTARTNODE_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_2_ASYNCREQUESTSTARTNODE_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncRequestStartNode_b_u_5 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_AsyncRequestStartNode_b_u_5 { static constexpr ::std::uintptr_t rva = 0xCCB0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncRequestStartNode>b__5"; using Fn = Fn_m_AsyncRequestStartNode_b_u_5; };
    ::System::Void m_AsyncRequestStartNode_b_u_5(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_2_ASYNCREQUESTSTARTNODE_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_U_DISPLAYCLASS22_2_ASYNCREQUESTSTARTNODE_B_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJMFABHNAIG__u_u_c_u_DisplayClass22_2) == 0x20, "NJMFABHNAIG__u_u_c_u_DisplayClass22_2 size mismatch");
static_assert(offsetof(NJMFABHNAIG__u_u_c_u_DisplayClass22_2, enterEventNodeService) == 0x10, "NJMFABHNAIG__u_u_c_u_DisplayClass22_2.enterEventNodeService offset mismatch");
static_assert(offsetof(NJMFABHNAIG__u_u_c_u_DisplayClass22_2, CS_u_8_u_locals2) == 0x18, "NJMFABHNAIG__u_u_c_u_DisplayClass22_2.CS_u_8_u_locals2 offset mismatch");
UNITYSDK_DIAG_POP
