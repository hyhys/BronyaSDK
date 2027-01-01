#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJMFABHNAIG_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCCAF640)
#define NJMFABHNAIG_U_U_C_U_DISPLAYCLASS26_0_ENTERNODE_B_0_OFFSET UNITYSDK_OFFSET(0xCCB0CB0)
#define NJMFABHNAIG_U_U_C_U_DISPLAYCLASS26_0_ENTERNODE_B_1_OFFSET UNITYSDK_OFFSET(0xCCB0E40)

namespace offsets {
struct NJMFABHNAIG__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78727u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_service = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCAF640u;
    static constexpr ::std::uintptr_t kRva_u_u_EnterNode_b_u_0 = 0xCCB0CB0u;
    static constexpr ::std::uintptr_t kRva_u_u_EnterNode_b_u_1 = 0xCCB0E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJMFABHNAIG__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 78727u;
#pragma pack(push, 1)
class NJMFABHNAIG__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::BNFLLLMLPJJ* service; // 0x10
    ::NJMFABHNAIG* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCAF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnterNode_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EnterNode_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCCB0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnterNode>b__0"; using Fn = Fn_u_u_EnterNode_b_u_0; };
    ::System::Void u_u_EnterNode_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_U_DISPLAYCLASS26_0_ENTERNODE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_U_DISPLAYCLASS26_0_ENTERNODE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnterNode_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_EnterNode_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCCB0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnterNode>b__1"; using Fn = Fn_u_u_EnterNode_b_u_1; };
    ::System::Void u_u_EnterNode_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_U_DISPLAYCLASS26_0_ENTERNODE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_U_DISPLAYCLASS26_0_ENTERNODE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJMFABHNAIG__u_u_c_u_DisplayClass26_0) == 0x20, "NJMFABHNAIG__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(NJMFABHNAIG__u_u_c_u_DisplayClass26_0, service) == 0x10, "NJMFABHNAIG__u_u_c_u_DisplayClass26_0.service offset mismatch");
static_assert(offsetof(NJMFABHNAIG__u_u_c_u_DisplayClass26_0, u_u_4_u_this) == 0x18, "NJMFABHNAIG__u_u_c_u_DisplayClass26_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
