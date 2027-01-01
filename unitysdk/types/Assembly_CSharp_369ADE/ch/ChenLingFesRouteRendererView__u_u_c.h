#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE824EC0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE824F00)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_U_U_C_BINDCOMPONENTS_B_2_0_OFFSET UNITYSDK_OFFSET(0xE824F10)

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct ChenLingFesRouteRendererView__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82107u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3C3C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x3C3C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE824EC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE824F00u;
    static constexpr ::std::uintptr_t kRva_m_BindComponents_b_u_2_0 = 0xE824F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesRouteRendererView__u_u_c_TypeDefinitionIndex = 82107u;
#pragma pack(push, 1)
class ChenLingFesRouteRendererView__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesRouteRendererView__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LittleGame::ChenLingFes::ChenLingFesRouteRendererView__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesRouteRendererView__u_u_c_TypeDefinitionIndex, 0x3C3C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesRouteRendererView__u_u_c_TypeDefinitionIndex, 0x3C3C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE824EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE824F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindComponents_b_u_2_0 = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline*, const ::MethodInfo*);
    struct Hook_m_BindComponents_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE824F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindComponents>b__2_0"; using Fn = Fn_m_BindComponents_b_u_2_0; };
    ::System::Boolean m_BindComponents_b_u_2_0(::BansheeGz::BGSpline::Components::BGCcSplitterPolyline* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_U_U_C_BINDCOMPONENTS_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESROUTERENDERERVIEW_U_U_C_BINDCOMPONENTS_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesRouteRendererView__u_u_c) == 0x10, "ChenLingFesRouteRendererView__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLingFes
