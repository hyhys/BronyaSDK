#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingSoldierView__AnimationCurveEntry.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE8014A0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_U_U_C_U_DISPLAYCLASS22_0_GETANIMATIONCURVEBYNAME_B_0_OFFSET UNITYSDK_OFFSET(0xE803150)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingSoldierView__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82295u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8014A0u;
    static constexpr ::std::uintptr_t kRva_m_GetAnimationCurveByName_b_u_0 = 0xE803150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingSoldierView__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 82295u;
#pragma pack(push, 1)
class ChenLingSoldierView__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8014A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAnimationCurveByName_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierView__AnimationCurveEntry, const ::MethodInfo*);
    struct Hook_m_GetAnimationCurveByName_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE803150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAnimationCurveByName>b__0"; using Fn = Fn_m_GetAnimationCurveByName_b_u_0; };
    ::System::Boolean m_GetAnimationCurveByName_b_u_0(::RPG::Client::LittleGame::ChenLing::ChenLingSoldierView__AnimationCurveEntry a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_U_U_C_U_DISPLAYCLASS22_0_GETANIMATIONCURVEBYNAME_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierView__AnimationCurveEntry, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_U_U_C_U_DISPLAYCLASS22_0_GETANIMATIONCURVEBYNAME_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingSoldierView__u_u_c_u_DisplayClass22_0) == 0x18, "ChenLingSoldierView__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(ChenLingSoldierView__u_u_c_u_DisplayClass22_0, name) == 0x10, "ChenLingSoldierView__u_u_c_u_DisplayClass22_0.name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
