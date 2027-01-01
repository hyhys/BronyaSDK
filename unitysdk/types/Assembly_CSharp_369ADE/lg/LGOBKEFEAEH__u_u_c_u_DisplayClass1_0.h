#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGOBKEFEAEH_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC6934B0)
#define LGOBKEFEAEH_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0xC6934C0)

namespace offsets {
struct LGOBKEFEAEH__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61201u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rogueModule = 0x10u;
    static constexpr ::std::size_t kField_nextRogueSiteID = 0x18u;
    static constexpr ::std::size_t kField_nextRogueRoomID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6934B0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0xC6934C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGOBKEFEAEH__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 61201u;
#pragma pack(push, 1)
class LGOBKEFEAEH__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RogueModule* rogueModule; // 0x10
    ::System::UInt32 nextRogueSiteID; // 0x18
    ::System::UInt32 nextRogueRoomID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6934B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGOBKEFEAEH_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGOBKEFEAEH_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC6934C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGOBKEFEAEH_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGOBKEFEAEH_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGOBKEFEAEH__u_u_c_u_DisplayClass1_0) == 0x20, "LGOBKEFEAEH__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(LGOBKEFEAEH__u_u_c_u_DisplayClass1_0, rogueModule) == 0x10, "LGOBKEFEAEH__u_u_c_u_DisplayClass1_0.rogueModule offset mismatch");
static_assert(offsetof(LGOBKEFEAEH__u_u_c_u_DisplayClass1_0, nextRogueSiteID) == 0x18, "LGOBKEFEAEH__u_u_c_u_DisplayClass1_0.nextRogueSiteID offset mismatch");
static_assert(offsetof(LGOBKEFEAEH__u_u_c_u_DisplayClass1_0, nextRogueRoomID) == 0x1C, "LGOBKEFEAEH__u_u_c_u_DisplayClass1_0.nextRogueRoomID offset mismatch");
UNITYSDK_DIAG_POP
