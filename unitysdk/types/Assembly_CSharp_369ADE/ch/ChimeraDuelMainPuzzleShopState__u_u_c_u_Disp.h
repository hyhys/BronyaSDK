#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C0F10)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_U_DISPLAYCLASS27_0_PLAYPERFORMANCEANDGETCANCELHANDLER_B_0_OFFSET UNITYSDK_OFFSET(0xF0C13B0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_U_DISPLAYCLASS27_0_PLAYPERFORMANCEANDGETCANCELHANDLER_G_CANCEL_1_OFFSET UNITYSDK_OFFSET(0xF0C1600)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleShopState__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83028u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onComplete = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_isFinished = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C0F10u;
    static constexpr ::std::uintptr_t kRva_m_PlayPerformanceAndGetCancelHandler_b_u_0 = 0xF0C13B0u;
    static constexpr ::std::uintptr_t kRva_m_PlayPerformanceAndGetCancelHandler_g_u_Cancel_1 = 0xF0C1600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleShopState__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 83028u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleShopState__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onComplete; // 0x10
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleShopState* u_u_4_u_this; // 0x18
    ::System::Boolean isFinished; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C0F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayPerformanceAndGetCancelHandler_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PlayPerformanceAndGetCancelHandler_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF0C13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayPerformanceAndGetCancelHandler>b__0"; using Fn = Fn_m_PlayPerformanceAndGetCancelHandler_b_u_0; };
    ::System::Void m_PlayPerformanceAndGetCancelHandler_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_U_DISPLAYCLASS27_0_PLAYPERFORMANCEANDGETCANCELHANDLER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_U_DISPLAYCLASS27_0_PLAYPERFORMANCEANDGETCANCELHANDLER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayPerformanceAndGetCancelHandler_g_u_Cancel_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayPerformanceAndGetCancelHandler_g_u_Cancel_1 { static constexpr ::std::uintptr_t rva = 0xF0C1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayPerformanceAndGetCancelHandler>g__Cancel|1"; using Fn = Fn_m_PlayPerformanceAndGetCancelHandler_g_u_Cancel_1; };
    ::System::Void m_PlayPerformanceAndGetCancelHandler_g_u_Cancel_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_U_DISPLAYCLASS27_0_PLAYPERFORMANCEANDGETCANCELHANDLER_G_CANCEL_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESHOPSTATE_U_U_C_U_DISPLAYCLASS27_0_PLAYPERFORMANCEANDGETCANCELHANDLER_G_CANCEL_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleShopState__u_u_c_u_DisplayClass27_0) == 0x28, "ChimeraDuelMainPuzzleShopState__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopState__u_u_c_u_DisplayClass27_0, onComplete) == 0x10, "ChimeraDuelMainPuzzleShopState__u_u_c_u_DisplayClass27_0.onComplete offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopState__u_u_c_u_DisplayClass27_0, u_u_4_u_this) == 0x18, "ChimeraDuelMainPuzzleShopState__u_u_c_u_DisplayClass27_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleShopState__u_u_c_u_DisplayClass27_0, isFinished) == 0x20, "ChimeraDuelMainPuzzleShopState__u_u_c_u_DisplayClass27_0.isFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
