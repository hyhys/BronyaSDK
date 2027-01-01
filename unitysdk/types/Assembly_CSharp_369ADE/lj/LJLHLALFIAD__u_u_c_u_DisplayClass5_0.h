#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LJLHLALFIAD_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC71F1C0)
#define LJLHLALFIAD_U_U_C_U_DISPLAYCLASS5_0_CREATESETOFFSETNODEWORLDPOSECOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0xC720730)

namespace offsets {
struct LJLHLALFIAD__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85552u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_posCtrl = 0x10u;
    static constexpr ::std::size_t kField_worldRot = 0x18u;
    static constexpr ::std::size_t kField_worldPos = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC71F1C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateSetOffsetNodeWorldPoseCommand_b_u_0 = 0xC720730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJLHLALFIAD__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 85552u;
#pragma pack(push, 1)
class LJLHLALFIAD__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* posCtrl; // 0x10
    ::UnityEngine::Quaternion worldRot; // 0x18
    ::UnityEngine::Vector3 worldPos; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC71F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateSetOffsetNodeWorldPoseCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateSetOffsetNodeWorldPoseCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC720730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateSetOffsetNodeWorldPoseCommand>b__0"; using Fn = Fn_m_CreateSetOffsetNodeWorldPoseCommand_b_u_0; };
    ::System::Void m_CreateSetOffsetNodeWorldPoseCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_U_U_C_U_DISPLAYCLASS5_0_CREATESETOFFSETNODEWORLDPOSECOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_U_U_C_U_DISPLAYCLASS5_0_CREATESETOFFSETNODEWORLDPOSECOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJLHLALFIAD__u_u_c_u_DisplayClass5_0) == 0x38, "LJLHLALFIAD__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(LJLHLALFIAD__u_u_c_u_DisplayClass5_0, posCtrl) == 0x10, "LJLHLALFIAD__u_u_c_u_DisplayClass5_0.posCtrl offset mismatch");
static_assert(offsetof(LJLHLALFIAD__u_u_c_u_DisplayClass5_0, worldRot) == 0x18, "LJLHLALFIAD__u_u_c_u_DisplayClass5_0.worldRot offset mismatch");
static_assert(offsetof(LJLHLALFIAD__u_u_c_u_DisplayClass5_0, worldPos) == 0x28, "LJLHLALFIAD__u_u_c_u_DisplayClass5_0.worldPos offset mismatch");
UNITYSDK_DIAG_POP
