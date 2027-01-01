#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKLAOIMONBG_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1781EDC0)
#define HKLAOIMONBG_U_U_C_U_DISPLAYCLASS4_0_DOENTERGAMEFLOW_B_0_OFFSET UNITYSDK_OFFSET(0x1781EEB0)
#define HKLAOIMONBG_U_U_C_U_DISPLAYCLASS4_0_DOENTERGAMEFLOW_B_1_OFFSET UNITYSDK_OFFSET(0x1781EFB0)

namespace offsets {
struct HKLAOIMONBG__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60559u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gameFlowPrepareService = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_needShowStageProgressPage = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1781EDC0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoEnterGameFlow_b_u_0 = 0x1781EEB0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoEnterGameFlow_b_u_1 = 0x1781EFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKLAOIMONBG__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 60559u;
#pragma pack(push, 1)
class HKLAOIMONBG__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::FHFCJKKKNLP* gameFlowPrepareService; // 0x10
    ::HKLAOIMONBG* u_u_4_u_this; // 0x18
    ::System::Boolean needShowStageProgressPage; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1781EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKLAOIMONBG_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKLAOIMONBG_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoEnterGameFlow_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_u_u_DoEnterGameFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1781EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoEnterGameFlow>b__0"; using Fn = Fn_u_u_DoEnterGameFlow_b_u_0; };
    ::System::Void u_u_DoEnterGameFlow_b_u_0(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKLAOIMONBG_U_U_C_U_DISPLAYCLASS4_0_DOENTERGAMEFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKLAOIMONBG_U_U_C_U_DISPLAYCLASS4_0_DOENTERGAMEFLOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DoEnterGameFlow_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_DoEnterGameFlow_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1781EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoEnterGameFlow>b__1"; using Fn = Fn_u_u_DoEnterGameFlow_b_u_1; };
    ::System::Void u_u_DoEnterGameFlow_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKLAOIMONBG_U_U_C_U_DISPLAYCLASS4_0_DOENTERGAMEFLOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKLAOIMONBG_U_U_C_U_DISPLAYCLASS4_0_DOENTERGAMEFLOW_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKLAOIMONBG__u_u_c_u_DisplayClass4_0) == 0x28, "HKLAOIMONBG__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(HKLAOIMONBG__u_u_c_u_DisplayClass4_0, gameFlowPrepareService) == 0x10, "HKLAOIMONBG__u_u_c_u_DisplayClass4_0.gameFlowPrepareService offset mismatch");
static_assert(offsetof(HKLAOIMONBG__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "HKLAOIMONBG__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HKLAOIMONBG__u_u_c_u_DisplayClass4_0, needShowStageProgressPage) == 0x20, "HKLAOIMONBG__u_u_c_u_DisplayClass4_0.needShowStageProgressPage offset mismatch");
UNITYSDK_DIAG_POP
