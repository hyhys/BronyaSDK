#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BECJPAKGDMA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE3DD0)
#define BECJPAKGDMA_U_U_C_U_DISPLAYCLASS9_0_DOSHOWENTRANCEPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xBEE4220)

namespace offsets {
struct BECJPAKGDMA__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60549u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_gameFlowPrepareService = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE3DD0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoShowEntrancePage_b_u_0 = 0xBEE4220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BECJPAKGDMA__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 60549u;
#pragma pack(push, 1)
class BECJPAKGDMA__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::BECJPAKGDMA* u_u_4_u_this; // 0x10
    ::FHFCJKKKNLP* gameFlowPrepareService; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoShowEntrancePage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoShowEntrancePage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBEE4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoShowEntrancePage>b__0"; using Fn = Fn_u_u_DoShowEntrancePage_b_u_0; };
    ::System::Void u_u_DoShowEntrancePage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECJPAKGDMA_U_U_C_U_DISPLAYCLASS9_0_DOSHOWENTRANCEPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECJPAKGDMA_U_U_C_U_DISPLAYCLASS9_0_DOSHOWENTRANCEPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BECJPAKGDMA__u_u_c_u_DisplayClass9_0) == 0x20, "BECJPAKGDMA__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(BECJPAKGDMA__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "BECJPAKGDMA__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BECJPAKGDMA__u_u_c_u_DisplayClass9_0, gameFlowPrepareService) == 0x18, "BECJPAKGDMA__u_u_c_u_DisplayClass9_0.gameFlowPrepareService offset mismatch");
UNITYSDK_DIAG_POP
