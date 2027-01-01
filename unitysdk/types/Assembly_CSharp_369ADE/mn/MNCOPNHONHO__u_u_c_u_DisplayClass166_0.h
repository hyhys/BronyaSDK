#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA55B40)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_0_OFFSET UNITYSDK_OFFSET(0xCA55B50)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_7_OFFSET UNITYSDK_OFFSET(0xCA55BA0)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_6_OFFSET UNITYSDK_OFFSET(0xCA55C20)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_9_OFFSET UNITYSDK_OFFSET(0xCA55CA0)
#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_3_OFFSET UNITYSDK_OFFSET(0xCA55D20)

namespace offsets {
struct MNCOPNHONHO__u_u_c_u_DisplayClass166_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80267u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_9 = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_6 = 0x20u;
    static constexpr ::std::size_t kField_onComplete = 0x28u;
    static constexpr ::std::size_t kField_u_u_9_u_7 = 0x30u;
    static constexpr ::std::size_t kField_entityConfigID = 0x38u;
    static constexpr ::std::size_t kField_requestVersion = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA55B40u;
    static constexpr ::std::uintptr_t kRva_m_SetCameraActiveWithWorldAlign_b_u_0 = 0xCA55B50u;
    static constexpr ::std::uintptr_t kRva_m_SetCameraActiveWithWorldAlign_b_u_7 = 0xCA55BA0u;
    static constexpr ::std::uintptr_t kRva_m_SetCameraActiveWithWorldAlign_b_u_6 = 0xCA55C20u;
    static constexpr ::std::uintptr_t kRva_m_SetCameraActiveWithWorldAlign_b_u_9 = 0xCA55CA0u;
    static constexpr ::std::uintptr_t kRva_m_SetCameraActiveWithWorldAlign_b_u_3 = 0xCA55D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__u_u_c_u_DisplayClass166_0_TypeDefinitionIndex = 80267u;
#pragma pack(push, 1)
class MNCOPNHONHO__u_u_c_u_DisplayClass166_0 : public ::Il2CppObject {
public:
    ::MNCOPNHONHO* u_u_4_u_this; // 0x10
    ::System::Action* u_u_9_u_9; // 0x18
    ::System::Action* u_u_9_u_6; // 0x20
    ::System::Action* onComplete; // 0x28
    ::System::Action* u_u_9_u_7; // 0x30
    ::System::UInt32 entityConfigID; // 0x38
    ::System::Int32 requestVersion; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA55B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCameraActiveWithWorldAlign_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetCameraActiveWithWorldAlign_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA55B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetCameraActiveWithWorldAlign>b__0"; using Fn = Fn_m_SetCameraActiveWithWorldAlign_b_u_0; };
    ::System::Void m_SetCameraActiveWithWorldAlign_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCameraActiveWithWorldAlign_b_u_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetCameraActiveWithWorldAlign_b_u_7 { static constexpr ::std::uintptr_t rva = 0xCA55BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetCameraActiveWithWorldAlign>b__7"; using Fn = Fn_m_SetCameraActiveWithWorldAlign_b_u_7; };
    ::System::Void m_SetCameraActiveWithWorldAlign_b_u_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCameraActiveWithWorldAlign_b_u_6 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetCameraActiveWithWorldAlign_b_u_6 { static constexpr ::std::uintptr_t rva = 0xCA55C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetCameraActiveWithWorldAlign>b__6"; using Fn = Fn_m_SetCameraActiveWithWorldAlign_b_u_6; };
    ::System::Void m_SetCameraActiveWithWorldAlign_b_u_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_6_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCameraActiveWithWorldAlign_b_u_9 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetCameraActiveWithWorldAlign_b_u_9 { static constexpr ::std::uintptr_t rva = 0xCA55CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetCameraActiveWithWorldAlign>b__9"; using Fn = Fn_m_SetCameraActiveWithWorldAlign_b_u_9; };
    ::System::Void m_SetCameraActiveWithWorldAlign_b_u_9(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_9_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCameraActiveWithWorldAlign_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetCameraActiveWithWorldAlign_b_u_3 { static constexpr ::std::uintptr_t rva = 0xCA55D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetCameraActiveWithWorldAlign>b__3"; using Fn = Fn_m_SetCameraActiveWithWorldAlign_b_u_3; };
    ::System::Void m_SetCameraActiveWithWorldAlign_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_0_SETCAMERAACTIVEWITHWORLDALIGN_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__u_u_c_u_DisplayClass166_0) == 0x40, "MNCOPNHONHO__u_u_c_u_DisplayClass166_0 size mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_0, u_u_4_u_this) == 0x10, "MNCOPNHONHO__u_u_c_u_DisplayClass166_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_0, u_u_9_u_9) == 0x18, "MNCOPNHONHO__u_u_c_u_DisplayClass166_0.u_u_9_u_9 offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_0, u_u_9_u_6) == 0x20, "MNCOPNHONHO__u_u_c_u_DisplayClass166_0.u_u_9_u_6 offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_0, onComplete) == 0x28, "MNCOPNHONHO__u_u_c_u_DisplayClass166_0.onComplete offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_0, u_u_9_u_7) == 0x30, "MNCOPNHONHO__u_u_c_u_DisplayClass166_0.u_u_9_u_7 offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_0, entityConfigID) == 0x38, "MNCOPNHONHO__u_u_c_u_DisplayClass166_0.entityConfigID offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_0, requestVersion) == 0x3C, "MNCOPNHONHO__u_u_c_u_DisplayClass166_0.requestVersion offset mismatch");
UNITYSDK_DIAG_POP
