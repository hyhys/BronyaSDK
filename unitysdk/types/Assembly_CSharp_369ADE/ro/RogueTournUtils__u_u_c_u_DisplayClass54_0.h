#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF47E6E0)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS54_0_TRANSFEROPENMODESELECTPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xF482340)

namespace RPG::Client {
namespace offsets {
struct RogueTournUtils__u_u_c_u_DisplayClass54_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70965u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blockID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF47E6E0u;
    static constexpr ::std::uintptr_t kRva_m_TransferOpenModeSelectPage_b_u_0 = 0xF482340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournUtils__u_u_c_u_DisplayClass54_0_TypeDefinitionIndex = 70965u;
#pragma pack(push, 1)
class RogueTournUtils__u_u_c_u_DisplayClass54_0 : public ::Il2CppObject {
public:
    ::System::UInt32 blockID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF47E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferOpenModeSelectPage_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TransferOpenModeSelectPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF482340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferOpenModeSelectPage>b__0"; using Fn = Fn_m_TransferOpenModeSelectPage_b_u_0; };
    ::System::Void m_TransferOpenModeSelectPage_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS54_0_TRANSFEROPENMODESELECTPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS54_0_TRANSFEROPENMODESELECTPAGE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournUtils__u_u_c_u_DisplayClass54_0) == 0x18, "RogueTournUtils__u_u_c_u_DisplayClass54_0 size mismatch");
static_assert(offsetof(RogueTournUtils__u_u_c_u_DisplayClass54_0, blockID) == 0x10, "RogueTournUtils__u_u_c_u_DisplayClass54_0.blockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
