#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF16B350)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS68_0_STARTPUZZLEPANELTRANSITION_B_0_OFFSET UNITYSDK_OFFSET(0xF16BAC0)

namespace RPG::Client::Prop {
namespace offsets {
struct OraclePuzzleBoard__u_u_c_u_DisplayClass68_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83365u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_nextPanelIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF16B350u;
    static constexpr ::std::uintptr_t kRva_u_u_StartPuzzlePanelTransition_b_u_0 = 0xF16BAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OraclePuzzleBoard__u_u_c_u_DisplayClass68_0_TypeDefinitionIndex = 83365u;
#pragma pack(push, 1)
class OraclePuzzleBoard__u_u_c_u_DisplayClass68_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::OraclePuzzleBoard* u_u_4_u_this; // 0x10
    ::System::Int32 nextPanelIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF16B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartPuzzlePanelTransition_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartPuzzlePanelTransition_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF16BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartPuzzlePanelTransition>b__0"; using Fn = Fn_u_u_StartPuzzlePanelTransition_b_u_0; };
    ::System::Void u_u_StartPuzzlePanelTransition_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS68_0_STARTPUZZLEPANELTRANSITION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS68_0_STARTPUZZLEPANELTRANSITION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OraclePuzzleBoard__u_u_c_u_DisplayClass68_0) == 0x20, "OraclePuzzleBoard__u_u_c_u_DisplayClass68_0 size mismatch");
static_assert(offsetof(OraclePuzzleBoard__u_u_c_u_DisplayClass68_0, u_u_4_u_this) == 0x10, "OraclePuzzleBoard__u_u_c_u_DisplayClass68_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OraclePuzzleBoard__u_u_c_u_DisplayClass68_0, nextPanelIndex) == 0x18, "OraclePuzzleBoard__u_u_c_u_DisplayClass68_0.nextPanelIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
