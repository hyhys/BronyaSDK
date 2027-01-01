#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_1_CTOR_OFFSET UNITYSDK_OFFSET(0xCA55DB0)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_1_SETCAMERAACTIVEWITHWORLDALIGN_B_1_OFFSET UNITYSDK_OFFSET(0xCA55DC0)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_1_SETCAMERAACTIVEWITHWORLDALIGN_B_2_OFFSET UNITYSDK_OFFSET(0xCA55F70)

namespace offsets {
struct MNCOPNHONHO__u_u_c_u_DisplayClass166_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80268u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_targetOrthSize = 0x20u;
    static constexpr ::std::size_t kField_delta = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA55DB0u;
    static constexpr ::std::uintptr_t kRva_m_SetCameraActiveWithWorldAlign_b_u_1 = 0xCA55DC0u;
    static constexpr ::std::uintptr_t kRva_m_SetCameraActiveWithWorldAlign_b_u_2 = 0xCA55F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__u_u_c_u_DisplayClass166_1_TypeDefinitionIndex = 80268u;
#pragma pack(push, 1)
class MNCOPNHONHO__u_u_c_u_DisplayClass166_1 : public ::Il2CppObject {
public:
    ::MNCOPNHONHO__u_u_c_u_DisplayClass166_0* CS_u_8_u_locals1; // 0x10
    ::System::Action* u_u_9_u_2; // 0x18
    ::System::Single targetOrthSize; // 0x20
    ::System::Int32 delta; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA55DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCameraActiveWithWorldAlign_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetCameraActiveWithWorldAlign_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCA55DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetCameraActiveWithWorldAlign>b__1"; using Fn = Fn_m_SetCameraActiveWithWorldAlign_b_u_1; };
    ::System::Void m_SetCameraActiveWithWorldAlign_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_1_SETCAMERAACTIVEWITHWORLDALIGN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_1_SETCAMERAACTIVEWITHWORLDALIGN_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCameraActiveWithWorldAlign_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetCameraActiveWithWorldAlign_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCA55F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetCameraActiveWithWorldAlign>b__2"; using Fn = Fn_m_SetCameraActiveWithWorldAlign_b_u_2; };
    ::System::Void m_SetCameraActiveWithWorldAlign_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_1_SETCAMERAACTIVEWITHWORLDALIGN_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_1_SETCAMERAACTIVEWITHWORLDALIGN_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__u_u_c_u_DisplayClass166_1) == 0x28, "MNCOPNHONHO__u_u_c_u_DisplayClass166_1 size mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_1, CS_u_8_u_locals1) == 0x10, "MNCOPNHONHO__u_u_c_u_DisplayClass166_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_1, u_u_9_u_2) == 0x18, "MNCOPNHONHO__u_u_c_u_DisplayClass166_1.u_u_9_u_2 offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_1, targetOrthSize) == 0x20, "MNCOPNHONHO__u_u_c_u_DisplayClass166_1.targetOrthSize offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_1, delta) == 0x24, "MNCOPNHONHO__u_u_c_u_DisplayClass166_1.delta offset mismatch");
UNITYSDK_DIAG_POP
