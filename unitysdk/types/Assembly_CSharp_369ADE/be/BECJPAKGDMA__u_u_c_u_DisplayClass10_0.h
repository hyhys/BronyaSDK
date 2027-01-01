#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BECJPAKGDMA_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE3FC0)
#define BECJPAKGDMA_U_U_C_U_DISPLAYCLASS10_0_DOENTERGAMEFLOW_B_0_OFFSET UNITYSDK_OFFSET(0xBEE4100)
#define BECJPAKGDMA_U_U_C_U_DISPLAYCLASS10_0_DOENTERGAMEFLOW_B_1_OFFSET UNITYSDK_OFFSET(0xBEE41E0)

namespace offsets {
struct BECJPAKGDMA__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60548u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gameFlowPrepareService = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE3FC0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoEnterGameFlow_b_u_0 = 0xBEE4100u;
    static constexpr ::std::uintptr_t kRva_u_u_DoEnterGameFlow_b_u_1 = 0xBEE41E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BECJPAKGDMA__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 60548u;
#pragma pack(push, 1)
class BECJPAKGDMA__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::FHFCJKKKNLP* gameFlowPrepareService; // 0x10
    ::BECJPAKGDMA* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoEnterGameFlow_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_u_u_DoEnterGameFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBEE4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoEnterGameFlow>b__0"; using Fn = Fn_u_u_DoEnterGameFlow_b_u_0; };
    ::System::Void u_u_DoEnterGameFlow_b_u_0(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_U_U_C_U_DISPLAYCLASS10_0_DOENTERGAMEFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_U_U_C_U_DISPLAYCLASS10_0_DOENTERGAMEFLOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DoEnterGameFlow_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_DoEnterGameFlow_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBEE41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoEnterGameFlow>b__1"; using Fn = Fn_u_u_DoEnterGameFlow_b_u_1; };
    ::System::Void u_u_DoEnterGameFlow_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_U_U_C_U_DISPLAYCLASS10_0_DOENTERGAMEFLOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_U_U_C_U_DISPLAYCLASS10_0_DOENTERGAMEFLOW_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BECJPAKGDMA__u_u_c_u_DisplayClass10_0) == 0x20, "BECJPAKGDMA__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(BECJPAKGDMA__u_u_c_u_DisplayClass10_0, gameFlowPrepareService) == 0x10, "BECJPAKGDMA__u_u_c_u_DisplayClass10_0.gameFlowPrepareService offset mismatch");
static_assert(offsetof(BECJPAKGDMA__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x18, "BECJPAKGDMA__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
