#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF47D200)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS41_0_TRANSFERTOLAUNCHER_B_0_OFFSET UNITYSDK_OFFSET(0xF4821F0)

namespace RPG::Client {
namespace offsets {
struct RogueTournUtils__u_u_c_u_DisplayClass41_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70964u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_preTeleportCallback = 0x10u;
    static constexpr ::std::size_t kField_entranceID = 0x18u;
    static constexpr ::std::size_t kField_mappingInfoID = 0x1Cu;
    static constexpr ::std::size_t kField_contentID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF47D200u;
    static constexpr ::std::uintptr_t kRva_m_TransferToLauncher_b_u_0 = 0xF4821F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournUtils__u_u_c_u_DisplayClass41_0_TypeDefinitionIndex = 70964u;
#pragma pack(push, 1)
class RogueTournUtils__u_u_c_u_DisplayClass41_0 : public ::Il2CppObject {
public:
    ::System::Action* preTeleportCallback; // 0x10
    ::System::UInt32 entranceID; // 0x18
    ::System::UInt32 mappingInfoID; // 0x1C
    ::System::UInt32 contentID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF47D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToLauncher_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToLauncher_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF4821F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToLauncher>b__0"; using Fn = Fn_m_TransferToLauncher_b_u_0; };
    ::System::Void m_TransferToLauncher_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS41_0_TRANSFERTOLAUNCHER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS41_0_TRANSFERTOLAUNCHER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournUtils__u_u_c_u_DisplayClass41_0) == 0x28, "RogueTournUtils__u_u_c_u_DisplayClass41_0 size mismatch");
static_assert(offsetof(RogueTournUtils__u_u_c_u_DisplayClass41_0, preTeleportCallback) == 0x10, "RogueTournUtils__u_u_c_u_DisplayClass41_0.preTeleportCallback offset mismatch");
static_assert(offsetof(RogueTournUtils__u_u_c_u_DisplayClass41_0, entranceID) == 0x18, "RogueTournUtils__u_u_c_u_DisplayClass41_0.entranceID offset mismatch");
static_assert(offsetof(RogueTournUtils__u_u_c_u_DisplayClass41_0, mappingInfoID) == 0x1C, "RogueTournUtils__u_u_c_u_DisplayClass41_0.mappingInfoID offset mismatch");
static_assert(offsetof(RogueTournUtils__u_u_c_u_DisplayClass41_0, contentID) == 0x20, "RogueTournUtils__u_u_c_u_DisplayClass41_0.contentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
