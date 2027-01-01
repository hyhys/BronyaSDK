#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBKJEDAFBDO_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC27F260)
#define KBKJEDAFBDO_U_U_C_U_DISPLAYCLASS34_0_ONREGIONRESUMEUPDATE_B_0_OFFSET UNITYSDK_OFFSET(0xC280240)

namespace offsets {
struct KBKJEDAFBDO__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62966u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentStage = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC27F260u;
    static constexpr ::std::uintptr_t kRva_u_u_OnRegionResumeUpdate_b_u_0 = 0xC280240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBKJEDAFBDO__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 62966u;
#pragma pack(push, 1)
class KBKJEDAFBDO__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Stage* currentStage; // 0x10
    ::KBKJEDAFBDO* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC27F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKJEDAFBDO_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKJEDAFBDO_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnRegionResumeUpdate_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnRegionResumeUpdate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC280240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnRegionResumeUpdate>b__0"; using Fn = Fn_u_u_OnRegionResumeUpdate_b_u_0; };
    ::System::Void u_u_OnRegionResumeUpdate_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKJEDAFBDO_U_U_C_U_DISPLAYCLASS34_0_ONREGIONRESUMEUPDATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKJEDAFBDO_U_U_C_U_DISPLAYCLASS34_0_ONREGIONRESUMEUPDATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBKJEDAFBDO__u_u_c_u_DisplayClass34_0) == 0x20, "KBKJEDAFBDO__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(KBKJEDAFBDO__u_u_c_u_DisplayClass34_0, currentStage) == 0x10, "KBKJEDAFBDO__u_u_c_u_DisplayClass34_0.currentStage offset mismatch");
static_assert(offsetof(KBKJEDAFBDO__u_u_c_u_DisplayClass34_0, u_u_4_u_this) == 0x18, "KBKJEDAFBDO__u_u_c_u_DisplayClass34_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
