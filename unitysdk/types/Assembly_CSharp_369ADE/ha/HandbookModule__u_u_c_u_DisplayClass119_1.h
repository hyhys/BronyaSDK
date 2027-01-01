#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS119_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DAD40)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS119_1_GOTOTOGUIDEROGUETOURNENTRANCE_B_1_OFFSET UNITYSDK_OFFSET(0xE6DAD50)

namespace RPG::Client {
namespace offsets {
struct HandbookModule__u_u_c_u_DisplayClass119_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68750u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isAutoShow = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6DAD40u;
    static constexpr ::std::uintptr_t kRva_m_GotoToGuideRogueTournEntrance_b_u_1 = 0xE6DAD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookModule__u_u_c_u_DisplayClass119_1_TypeDefinitionIndex = 68750u;
#pragma pack(push, 1)
class HandbookModule__u_u_c_u_DisplayClass119_1 : public ::Il2CppObject {
public:
    ::System::Boolean isAutoShow; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6DAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS119_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS119_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoToGuideRogueTournEntrance_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoToGuideRogueTournEntrance_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE6DAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoToGuideRogueTournEntrance>b__1"; using Fn = Fn_m_GotoToGuideRogueTournEntrance_b_u_1; };
    ::System::Void m_GotoToGuideRogueTournEntrance_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS119_1_GOTOTOGUIDEROGUETOURNENTRANCE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS119_1_GOTOTOGUIDEROGUETOURNENTRANCE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookModule__u_u_c_u_DisplayClass119_1) == 0x18, "HandbookModule__u_u_c_u_DisplayClass119_1 size mismatch");
static_assert(offsetof(HandbookModule__u_u_c_u_DisplayClass119_1, isAutoShow) == 0x10, "HandbookModule__u_u_c_u_DisplayClass119_1.isAutoShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
