#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEF6CCF0)
#define RPG_CLIENT_PIXAIR_PIXAIRMODULE_U_U_C_U_DISPLAYCLASS24_0_HANDLESTAGESETTLE_B_0_OFFSET UNITYSDK_OFFSET(0xEF6EF00)
#define RPG_CLIENT_PIXAIR_PIXAIRMODULE_U_U_C_U_DISPLAYCLASS24_0_HANDLESTAGESETTLE_B_2_OFFSET UNITYSDK_OFFSET(0xEF6F080)
#define RPG_CLIENT_PIXAIR_PIXAIRMODULE_U_U_C_U_DISPLAYCLASS24_0_HANDLESTAGESETTLE_B_1_OFFSET UNITYSDK_OFFSET(0xEF6F090)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirModule__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84053u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x10u;
    static constexpr ::std::size_t kField_uiManager = 0x18u;
    static constexpr ::std::size_t kField_streamingFinished = 0x20u;
    static constexpr ::std::size_t kField_transferStartTime = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF6CCF0u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleStageSettle_b_u_0 = 0xEF6EF00u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleStageSettle_b_u_2 = 0xEF6F080u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleStageSettle_b_u_1 = 0xEF6F090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirModule__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 84053u;
#pragma pack(push, 1)
class PixAirModule__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_2; // 0x10
    ::RPG::Client::UIManager* uiManager; // 0x18
    ::System::Boolean streamingFinished; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single transferStartTime; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF6CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleStageSettle_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleStageSettle_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEF6EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleStageSettle>b__0"; using Fn = Fn_u_u_HandleStageSettle_b_u_0; };
    ::System::Void u_u_HandleStageSettle_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRMODULE_U_U_C_U_DISPLAYCLASS24_0_HANDLESTAGESETTLE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRMODULE_U_U_C_U_DISPLAYCLASS24_0_HANDLESTAGESETTLE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleStageSettle_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleStageSettle_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEF6F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleStageSettle>b__2"; using Fn = Fn_u_u_HandleStageSettle_b_u_2; };
    ::System::Void u_u_HandleStageSettle_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRMODULE_U_U_C_U_DISPLAYCLASS24_0_HANDLESTAGESETTLE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRMODULE_U_U_C_U_DISPLAYCLASS24_0_HANDLESTAGESETTLE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleStageSettle_b_u_1 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleStageSettle_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEF6F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleStageSettle>b__1"; using Fn = Fn_u_u_HandleStageSettle_b_u_1; };
    ::System::Boolean u_u_HandleStageSettle_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRMODULE_U_U_C_U_DISPLAYCLASS24_0_HANDLESTAGESETTLE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRMODULE_U_U_C_U_DISPLAYCLASS24_0_HANDLESTAGESETTLE_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirModule__u_u_c_u_DisplayClass24_0) == 0x28, "PixAirModule__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(PixAirModule__u_u_c_u_DisplayClass24_0, u_u_9_u_2) == 0x10, "PixAirModule__u_u_c_u_DisplayClass24_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(PixAirModule__u_u_c_u_DisplayClass24_0, uiManager) == 0x18, "PixAirModule__u_u_c_u_DisplayClass24_0.uiManager offset mismatch");
static_assert(offsetof(PixAirModule__u_u_c_u_DisplayClass24_0, streamingFinished) == 0x20, "PixAirModule__u_u_c_u_DisplayClass24_0.streamingFinished offset mismatch");
static_assert(offsetof(PixAirModule__u_u_c_u_DisplayClass24_0, transferStartTime) == 0x24, "PixAirModule__u_u_c_u_DisplayClass24_0.transferStartTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
