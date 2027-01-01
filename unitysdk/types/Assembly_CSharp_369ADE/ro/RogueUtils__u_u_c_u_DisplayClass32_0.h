#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEUTILS_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF488D80)
#define RPG_CLIENT_ROGUEUTILS_U_U_C_U_DISPLAYCLASS32_0_TELEPORTTOENTRANCE_B_0_OFFSET UNITYSDK_OFFSET(0xF488FE0)

namespace RPG::Client {
namespace offsets {
struct RogueUtils__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70623u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_preTeleportCallback = 0x10u;
    static constexpr ::std::size_t kField_mappingInfoID = 0x18u;
    static constexpr ::std::size_t kField_entranceID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF488D80u;
    static constexpr ::std::uintptr_t kRva_m_TeleportToEntrance_b_u_0 = 0xF488FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueUtils__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 70623u;
#pragma pack(push, 1)
class RogueUtils__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::System::Action* preTeleportCallback; // 0x10
    ::System::UInt32 mappingInfoID; // 0x18
    ::System::UInt32 entranceID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF488D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TeleportToEntrance_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TeleportToEntrance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF488FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TeleportToEntrance>b__0"; using Fn = Fn_m_TeleportToEntrance_b_u_0; };
    ::System::Void m_TeleportToEntrance_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEUTILS_U_U_C_U_DISPLAYCLASS32_0_TELEPORTTOENTRANCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEUTILS_U_U_C_U_DISPLAYCLASS32_0_TELEPORTTOENTRANCE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueUtils__u_u_c_u_DisplayClass32_0) == 0x20, "RogueUtils__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(RogueUtils__u_u_c_u_DisplayClass32_0, preTeleportCallback) == 0x10, "RogueUtils__u_u_c_u_DisplayClass32_0.preTeleportCallback offset mismatch");
static_assert(offsetof(RogueUtils__u_u_c_u_DisplayClass32_0, mappingInfoID) == 0x18, "RogueUtils__u_u_c_u_DisplayClass32_0.mappingInfoID offset mismatch");
static_assert(offsetof(RogueUtils__u_u_c_u_DisplayClass32_0, entranceID) == 0x1C, "RogueUtils__u_u_c_u_DisplayClass32_0.entranceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
