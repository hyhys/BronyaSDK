#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EARLYACCESSMODULE_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE0622A0)
#define RPG_CLIENT_EARLYACCESSMODULE_U_U_C_U_DISPLAYCLASS22_0_GETWORLDEARLYUNLOCKDATA_B_0_OFFSET UNITYSDK_OFFSET(0xE0647D0)

namespace RPG::Client {
namespace offsets {
struct EarlyAccessModule__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66276u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_worldID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0622A0u;
    static constexpr ::std::uintptr_t kRva_m_GetWorldEarlyUnlockData_b_u_0 = 0xE0647D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyAccessModule__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 66276u;
#pragma pack(push, 1)
class EarlyAccessModule__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::System::UInt32 worldID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0622A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWorldEarlyUnlockData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::WorldEarlyUnlockData*, const ::MethodInfo*);
    struct Hook_m_GetWorldEarlyUnlockData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE0647D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetWorldEarlyUnlockData>b__0"; using Fn = Fn_m_GetWorldEarlyUnlockData_b_u_0; };
    ::System::Boolean m_GetWorldEarlyUnlockData_b_u_0(::RPG::Client::WorldEarlyUnlockData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_U_U_C_U_DISPLAYCLASS22_0_GETWORLDEARLYUNLOCKDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::WorldEarlyUnlockData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_U_U_C_U_DISPLAYCLASS22_0_GETWORLDEARLYUNLOCKDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyAccessModule__u_u_c_u_DisplayClass22_0) == 0x18, "EarlyAccessModule__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(EarlyAccessModule__u_u_c_u_DisplayClass22_0, worldID) == 0x10, "EarlyAccessModule__u_u_c_u_DisplayClass22_0.worldID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
