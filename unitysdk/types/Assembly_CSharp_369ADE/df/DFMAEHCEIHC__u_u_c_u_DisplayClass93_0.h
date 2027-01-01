#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFE26AA0)
#define DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_PLAYLIMAOCOINFLOW_B_0_OFFSET UNITYSDK_OFFSET(0xFE275C0)
#define DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_PLAYLIMAOCOINFLOW_B_1_OFFSET UNITYSDK_OFFSET(0xFE27680)
#define DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_PLAYLIMAOCOINFLOW_B_2_OFFSET UNITYSDK_OFFSET(0xFE277A0)
#define DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_PLAYLIMAOCOINFLOW_B_3_OFFSET UNITYSDK_OFFSET(0xFE27930)

namespace offsets {
struct DFMAEHCEIHC__u_u_c_u_DisplayClass93_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81482u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sceneRoot = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_screenPos = 0x20u;
    static constexpr ::std::size_t kField_mergedIncome = 0x2Cu;
    static constexpr ::std::size_t kField_flowToken = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE26AA0u;
    static constexpr ::std::uintptr_t kRva_m_PlayLimaoCoinFlow_b_u_0 = 0xFE275C0u;
    static constexpr ::std::uintptr_t kRva_m_PlayLimaoCoinFlow_b_u_1 = 0xFE27680u;
    static constexpr ::std::uintptr_t kRva_m_PlayLimaoCoinFlow_b_u_2 = 0xFE277A0u;
    static constexpr ::std::uintptr_t kRva_m_PlayLimaoCoinFlow_b_u_3 = 0xFE27930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFMAEHCEIHC__u_u_c_u_DisplayClass93_0_TypeDefinitionIndex = 81482u;
#pragma pack(push, 1)
class DFMAEHCEIHC__u_u_c_u_DisplayClass93_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot* sceneRoot; // 0x10
    ::DFMAEHCEIHC* u_u_4_u_this; // 0x18
    ::std::uint8_t screenPos[0xC]; // 0x20 (opaque: System.Nullable<UnityEngine.Vector2>)
    ::System::UInt32 mergedIncome; // 0x2C
    ::System::Int32 flowToken; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE26AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayLimaoCoinFlow_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayLimaoCoinFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFE275C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayLimaoCoinFlow>b__0"; using Fn = Fn_m_PlayLimaoCoinFlow_b_u_0; };
    ::System::Void m_PlayLimaoCoinFlow_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_PLAYLIMAOCOINFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_PLAYLIMAOCOINFLOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayLimaoCoinFlow_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayLimaoCoinFlow_b_u_1 { static constexpr ::std::uintptr_t rva = 0xFE27680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayLimaoCoinFlow>b__1"; using Fn = Fn_m_PlayLimaoCoinFlow_b_u_1; };
    ::System::Void m_PlayLimaoCoinFlow_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_PLAYLIMAOCOINFLOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_PLAYLIMAOCOINFLOW_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayLimaoCoinFlow_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayLimaoCoinFlow_b_u_2 { static constexpr ::std::uintptr_t rva = 0xFE277A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayLimaoCoinFlow>b__2"; using Fn = Fn_m_PlayLimaoCoinFlow_b_u_2; };
    ::System::Void m_PlayLimaoCoinFlow_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_PLAYLIMAOCOINFLOW_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_PLAYLIMAOCOINFLOW_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayLimaoCoinFlow_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayLimaoCoinFlow_b_u_3 { static constexpr ::std::uintptr_t rva = 0xFE27930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayLimaoCoinFlow>b__3"; using Fn = Fn_m_PlayLimaoCoinFlow_b_u_3; };
    ::System::Void m_PlayLimaoCoinFlow_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_PLAYLIMAOCOINFLOW_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMAEHCEIHC_U_U_C_U_DISPLAYCLASS93_0_PLAYLIMAOCOINFLOW_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFMAEHCEIHC__u_u_c_u_DisplayClass93_0) == 0x38, "DFMAEHCEIHC__u_u_c_u_DisplayClass93_0 size mismatch");
static_assert(offsetof(DFMAEHCEIHC__u_u_c_u_DisplayClass93_0, sceneRoot) == 0x10, "DFMAEHCEIHC__u_u_c_u_DisplayClass93_0.sceneRoot offset mismatch");
static_assert(offsetof(DFMAEHCEIHC__u_u_c_u_DisplayClass93_0, u_u_4_u_this) == 0x18, "DFMAEHCEIHC__u_u_c_u_DisplayClass93_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DFMAEHCEIHC__u_u_c_u_DisplayClass93_0, screenPos) == 0x20, "DFMAEHCEIHC__u_u_c_u_DisplayClass93_0.screenPos offset mismatch");
static_assert(offsetof(DFMAEHCEIHC__u_u_c_u_DisplayClass93_0, mergedIncome) == 0x2C, "DFMAEHCEIHC__u_u_c_u_DisplayClass93_0.mergedIncome offset mismatch");
static_assert(offsetof(DFMAEHCEIHC__u_u_c_u_DisplayClass93_0, flowToken) == 0x30, "DFMAEHCEIHC__u_u_c_u_DisplayClass93_0.flowToken offset mismatch");
UNITYSDK_DIAG_POP
