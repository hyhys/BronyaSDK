#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ra/RaycastResult.h"

#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E85E30)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17E85E60)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_START_B_227_0_OFFSET UNITYSDK_OFFSET(0x17E85E70)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_ISSCREENPOSITIONOVERUI_B_261_0_OFFSET UNITYSDK_OFFSET(0x17E85ED0)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouch__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2B1B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_227_0 = 0x2B1B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_261_0 = 0x2B1C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E85E30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E85E60u;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_227_0 = 0x17E85E70u;
    static constexpr ::std::uintptr_t kRva_m_IsScreenPositionOverUI_b_u_261_0 = 0x17E85ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EasyTouch__u_u_c_TypeDefinitionIndex = 41967u;
#pragma pack(push, 1)
class EasyTouch__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch__u_u_c_TypeDefinitionIndex, 0x2B1B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_227_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch__u_u_c_TypeDefinitionIndex, 0x2B1B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_261_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch__u_u_c_TypeDefinitionIndex, 0x2B1C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E85E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E85E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Start_b_u_227_0 = ::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::ECamera*, const ::MethodInfo*);
    struct Hook_m_Start_b_u_227_0 { static constexpr ::std::uintptr_t rva = 0x17E85E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__227_0"; using Fn = Fn_m_Start_b_u_227_0; };
    ::System::Boolean m_Start_b_u_227_0(::HedgehogTeam::EasyTouch::ECamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_START_B_227_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::ECamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_START_B_227_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsScreenPositionOverUI_b_u_261_0 = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*);
    struct Hook_m_IsScreenPositionOverUI_b_u_261_0 { static constexpr ::std::uintptr_t rva = 0x17E85ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsScreenPositionOverUI>b__261_0"; using Fn = Fn_m_IsScreenPositionOverUI_b_u_261_0; };
    ::System::Boolean m_IsScreenPositionOverUI_b_u_261_0(::UnityEngine::EventSystems::RaycastResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_ISSCREENPOSITIONOVERUI_B_261_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_ISSCREENPOSITIONOVERUI_B_261_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EasyTouch__u_u_c) == 0x10, "EasyTouch__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
