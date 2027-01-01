#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEUTILS_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDBC7160)
#define RPG_CLIENT_CAKERACEUTILS_U_U_C_U_DISPLAYCLASS9_0_TRANSFERTOENTRANCE_B_0_OFFSET UNITYSDK_OFFSET(0xDBC74E0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceUtils__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62748u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_preTeleportCallback = 0x10u;
    static constexpr ::std::size_t kField_afterTeleportCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBC7160u;
    static constexpr ::std::uintptr_t kRva_m_TransferToEntrance_b_u_0 = 0xDBC74E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceUtils__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 62748u;
#pragma pack(push, 1)
class CakeRaceUtils__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::Action* preTeleportCallback; // 0x10
    ::System::Action* afterTeleportCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBC7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToEntrance_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToEntrance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDBC74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToEntrance>b__0"; using Fn = Fn_m_TransferToEntrance_b_u_0; };
    ::System::Void m_TransferToEntrance_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUTILS_U_U_C_U_DISPLAYCLASS9_0_TRANSFERTOENTRANCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUTILS_U_U_C_U_DISPLAYCLASS9_0_TRANSFERTOENTRANCE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceUtils__u_u_c_u_DisplayClass9_0) == 0x20, "CakeRaceUtils__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(CakeRaceUtils__u_u_c_u_DisplayClass9_0, preTeleportCallback) == 0x10, "CakeRaceUtils__u_u_c_u_DisplayClass9_0.preTeleportCallback offset mismatch");
static_assert(offsetof(CakeRaceUtils__u_u_c_u_DisplayClass9_0, afterTeleportCallback) == 0x18, "CakeRaceUtils__u_u_c_u_DisplayClass9_0.afterTeleportCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
