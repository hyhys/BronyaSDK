#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEEDFBLADEA_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD18C150)
#define PEEDFBLADEA_U_U_C_U_DISPLAYCLASS14_0_PRELOADEXITEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xD18C2B0)

namespace offsets {
struct PEEDFBLADEA__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83458u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinished = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_loadVersion = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD18C150u;
    static constexpr ::std::uintptr_t kRva_u_u_PreloadExitEffect_b_u_0 = 0xD18C2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEEDFBLADEA__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 83458u;
#pragma pack(push, 1)
class PEEDFBLADEA__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onFinished; // 0x10
    ::PEEDFBLADEA* u_u_4_u_this; // 0x18
    ::System::Int32 loadVersion; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD18C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEDFBLADEA_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEDFBLADEA_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PreloadExitEffect_b_u_0 = ::System::Void (*)(void*, ::AIBOPLOBAFN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_PreloadExitEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD18C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PreloadExitEffect>b__0"; using Fn = Fn_u_u_PreloadExitEffect_b_u_0; };
    ::System::Void u_u_PreloadExitEffect_b_u_0(::AIBOPLOBAFN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEDFBLADEA_U_U_C_U_DISPLAYCLASS14_0_PRELOADEXITEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIBOPLOBAFN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEDFBLADEA_U_U_C_U_DISPLAYCLASS14_0_PRELOADEXITEFFECT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEEDFBLADEA__u_u_c_u_DisplayClass14_0) == 0x28, "PEEDFBLADEA__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass14_0, onFinished) == 0x10, "PEEDFBLADEA__u_u_c_u_DisplayClass14_0.onFinished offset mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x18, "PEEDFBLADEA__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass14_0, loadVersion) == 0x20, "PEEDFBLADEA__u_u_c_u_DisplayClass14_0.loadVersion offset mismatch");
UNITYSDK_DIAG_POP
