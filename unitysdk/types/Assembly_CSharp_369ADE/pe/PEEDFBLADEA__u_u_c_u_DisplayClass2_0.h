#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEEDFBLADEA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD18A370)
#define PEEDFBLADEA_U_U_C_U_DISPLAYCLASS2_0_PRELOADEXITEFFECTS_B_0_OFFSET UNITYSDK_OFFSET(0xD18C330)
#define PEEDFBLADEA_U_U_C_U_DISPLAYCLASS2_0_PRELOADEXITEFFECTS_B_1_OFFSET UNITYSDK_OFFSET(0xD18C360)

namespace offsets {
struct PEEDFBLADEA__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83460u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_loadVersion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD18A370u;
    static constexpr ::std::uintptr_t kRva_m_PreloadExitEffects_b_u_0 = 0xD18C330u;
    static constexpr ::std::uintptr_t kRva_m_PreloadExitEffects_b_u_1 = 0xD18C360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEEDFBLADEA__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 83460u;
#pragma pack(push, 1)
class PEEDFBLADEA__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::PEEDFBLADEA* u_u_4_u_this; // 0x10
    ::System::Int32 loadVersion; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD18A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEDFBLADEA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEDFBLADEA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreloadExitEffects_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PreloadExitEffects_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD18C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreloadExitEffects>b__0"; using Fn = Fn_m_PreloadExitEffects_b_u_0; };
    ::System::Void m_PreloadExitEffects_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEDFBLADEA_U_U_C_U_DISPLAYCLASS2_0_PRELOADEXITEFFECTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEDFBLADEA_U_U_C_U_DISPLAYCLASS2_0_PRELOADEXITEFFECTS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreloadExitEffects_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PreloadExitEffects_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD18C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreloadExitEffects>b__1"; using Fn = Fn_m_PreloadExitEffects_b_u_1; };
    ::System::Void m_PreloadExitEffects_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEDFBLADEA_U_U_C_U_DISPLAYCLASS2_0_PRELOADEXITEFFECTS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEDFBLADEA_U_U_C_U_DISPLAYCLASS2_0_PRELOADEXITEFFECTS_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEEDFBLADEA__u_u_c_u_DisplayClass2_0) == 0x20, "PEEDFBLADEA__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "PEEDFBLADEA__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass2_0, loadVersion) == 0x18, "PEEDFBLADEA__u_u_c_u_DisplayClass2_0.loadVersion offset mismatch");
UNITYSDK_DIAG_POP
