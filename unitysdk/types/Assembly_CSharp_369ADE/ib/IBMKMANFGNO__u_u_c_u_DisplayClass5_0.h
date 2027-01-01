#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicMountType.h"

#define IBMKMANFGNO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17931650)
#define IBMKMANFGNO_U_U_C_U_DISPLAYCLASS5_0_SYNCMAGICUNITS_B_0_OFFSET UNITYSDK_OFFSET(0x17931930)

namespace offsets {
struct IBMKMANFGNO__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70565u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_i = 0x18u;
    static constexpr ::std::size_t kField_mountType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17931650u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncMagicUnits_b_u_0 = 0x17931930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBMKMANFGNO__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 70565u;
#pragma pack(push, 1)
class IBMKMANFGNO__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::System::UInt32 i; // 0x18
    ::RPG::GameCore::RogueMagicMountType mountType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17931650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncMagicUnits_b_u_0 = ::System::Boolean (*)(void*, ::LDKMOFFMGEL*, const ::MethodInfo*);
    struct Hook_u_u_SyncMagicUnits_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17931930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncMagicUnits>b__0"; using Fn = Fn_u_u_SyncMagicUnits_b_u_0; };
    ::System::Boolean u_u_SyncMagicUnits_b_u_0(::LDKMOFFMGEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_U_U_C_U_DISPLAYCLASS5_0_SYNCMAGICUNITS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LDKMOFFMGEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_U_U_C_U_DISPLAYCLASS5_0_SYNCMAGICUNITS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBMKMANFGNO__u_u_c_u_DisplayClass5_0) == 0x20, "IBMKMANFGNO__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(IBMKMANFGNO__u_u_c_u_DisplayClass5_0, u_u_9_u_0) == 0x10, "IBMKMANFGNO__u_u_c_u_DisplayClass5_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(IBMKMANFGNO__u_u_c_u_DisplayClass5_0, i) == 0x18, "IBMKMANFGNO__u_u_c_u_DisplayClass5_0.i offset mismatch");
static_assert(offsetof(IBMKMANFGNO__u_u_c_u_DisplayClass5_0, mountType) == 0x1C, "IBMKMANFGNO__u_u_c_u_DisplayClass5_0.mountType offset mismatch");
UNITYSDK_DIAG_POP
