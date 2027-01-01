#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define RPG_GAMECORE_ADVENTURESTATIC_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFA06060)
#define RPG_GAMECORE_ADVENTURESTATIC_U_U_C_U_DISPLAYCLASS110_0_WALLDETECT_B_0_OFFSET UNITYSDK_OFFSET(0xFA15FE0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureStatic__u_u_c_u_DisplayClass110_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61435u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hitInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA06060u;
    static constexpr ::std::uintptr_t kRva_m_WallDetect_b_u_0 = 0xFA15FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureStatic__u_u_c_u_DisplayClass110_0_TypeDefinitionIndex = 61435u;
#pragma pack(push, 1)
class AdventureStatic__u_u_c_u_DisplayClass110_0 : public ::Il2CppObject {
public:
    ::UnityEngine::RaycastHit hitInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA06060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WallDetect_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_WallDetect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFA15FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WallDetect>b__0"; using Fn = Fn_m_WallDetect_b_u_0; };
    ::System::Boolean m_WallDetect_b_u_0(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_U_U_C_U_DISPLAYCLASS110_0_WALLDETECT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_U_U_C_U_DISPLAYCLASS110_0_WALLDETECT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureStatic__u_u_c_u_DisplayClass110_0) == 0x40, "AdventureStatic__u_u_c_u_DisplayClass110_0 size mismatch");
static_assert(offsetof(AdventureStatic__u_u_c_u_DisplayClass110_0, hitInfo) == 0x10, "AdventureStatic__u_u_c_u_DisplayClass110_0.hitInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
