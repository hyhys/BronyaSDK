#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_3_CTOR_OFFSET UNITYSDK_OFFSET(0xCA56030)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_3_SETCAMERAACTIVEWITHWORLDALIGN_B_4_OFFSET UNITYSDK_OFFSET(0xCA56040)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_3_SETCAMERAACTIVEWITHWORLDALIGN_B_5_OFFSET UNITYSDK_OFFSET(0xCA56580)

namespace offsets {
struct MNCOPNHONHO__u_u_c_u_DisplayClass166_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80270u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals3 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_5 = 0x18u;
    static constexpr ::std::size_t kField_savedOrthSize = 0x20u;
    static constexpr ::std::size_t kField_originalDir = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA56030u;
    static constexpr ::std::uintptr_t kRva_m_SetCameraActiveWithWorldAlign_b_u_4 = 0xCA56040u;
    static constexpr ::std::uintptr_t kRva_m_SetCameraActiveWithWorldAlign_b_u_5 = 0xCA56580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__u_u_c_u_DisplayClass166_3_TypeDefinitionIndex = 80270u;
#pragma pack(push, 1)
class MNCOPNHONHO__u_u_c_u_DisplayClass166_3 : public ::Il2CppObject {
public:
    ::MNCOPNHONHO__u_u_c_u_DisplayClass166_2* CS_u_8_u_locals3; // 0x10
    ::System::Action* u_u_9_u_5; // 0x18
    ::System::Single savedOrthSize; // 0x20
    ::System::Int32 originalDir; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA56030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_3_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCameraActiveWithWorldAlign_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetCameraActiveWithWorldAlign_b_u_4 { static constexpr ::std::uintptr_t rva = 0xCA56040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetCameraActiveWithWorldAlign>b__4"; using Fn = Fn_m_SetCameraActiveWithWorldAlign_b_u_4; };
    ::System::Void m_SetCameraActiveWithWorldAlign_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_3_SETCAMERAACTIVEWITHWORLDALIGN_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_3_SETCAMERAACTIVEWITHWORLDALIGN_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCameraActiveWithWorldAlign_b_u_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetCameraActiveWithWorldAlign_b_u_5 { static constexpr ::std::uintptr_t rva = 0xCA56580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetCameraActiveWithWorldAlign>b__5"; using Fn = Fn_m_SetCameraActiveWithWorldAlign_b_u_5; };
    ::System::Void m_SetCameraActiveWithWorldAlign_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_3_SETCAMERAACTIVEWITHWORLDALIGN_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_3_SETCAMERAACTIVEWITHWORLDALIGN_B_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__u_u_c_u_DisplayClass166_3) == 0x28, "MNCOPNHONHO__u_u_c_u_DisplayClass166_3 size mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_3, CS_u_8_u_locals3) == 0x10, "MNCOPNHONHO__u_u_c_u_DisplayClass166_3.CS_u_8_u_locals3 offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_3, u_u_9_u_5) == 0x18, "MNCOPNHONHO__u_u_c_u_DisplayClass166_3.u_u_9_u_5 offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_3, savedOrthSize) == 0x20, "MNCOPNHONHO__u_u_c_u_DisplayClass166_3.savedOrthSize offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_3, originalDir) == 0x24, "MNCOPNHONHO__u_u_c_u_DisplayClass166_3.originalDir offset mismatch");
UNITYSDK_DIAG_POP
