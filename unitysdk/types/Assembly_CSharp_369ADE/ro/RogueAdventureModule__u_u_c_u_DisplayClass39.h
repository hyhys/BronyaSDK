#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF3570B0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_U_DISPLAYCLASS39_0_MARKSELECTACTIONACTIVE_B_0_OFFSET UNITYSDK_OFFSET(0xF35AD80)

namespace RPG::Client {
namespace offsets {
struct RogueAdventureModule__u_u_c_u_DisplayClass39_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70508u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3570B0u;
    static constexpr ::std::uintptr_t kRva_m_MarkSelectActionActive_b_u_0 = 0xF35AD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAdventureModule__u_u_c_u_DisplayClass39_0_TypeDefinitionIndex = 70508u;
#pragma pack(push, 1)
class RogueAdventureModule__u_u_c_u_DisplayClass39_0 : public ::Il2CppObject {
public:
    ::DPEGLPPPAJJ* action; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3570B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MarkSelectActionActive_b_u_0 = ::System::Boolean (*)(void*, ::DPEGLPPPAJJ*, const ::MethodInfo*);
    struct Hook_m_MarkSelectActionActive_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF35AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MarkSelectActionActive>b__0"; using Fn = Fn_m_MarkSelectActionActive_b_u_0; };
    ::System::Boolean m_MarkSelectActionActive_b_u_0(::DPEGLPPPAJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_U_DISPLAYCLASS39_0_MARKSELECTACTIONACTIVE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DPEGLPPPAJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_U_U_C_U_DISPLAYCLASS39_0_MARKSELECTACTIONACTIVE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAdventureModule__u_u_c_u_DisplayClass39_0) == 0x18, "RogueAdventureModule__u_u_c_u_DisplayClass39_0 size mismatch");
static_assert(offsetof(RogueAdventureModule__u_u_c_u_DisplayClass39_0, action) == 0x10, "RogueAdventureModule__u_u_c_u_DisplayClass39_0.action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
