#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICMODULE_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF2A0C00)
#define RPG_CLIENT_RELICMODULE_U_U_C_U_DISPLAYCLASS110_0_OPENRELICSMARTSUITDIALOG_B_0_OFFSET UNITYSDK_OFFSET(0xF2A34A0)

namespace RPG::Client {
namespace offsets {
struct RelicModule__u_u_c_u_DisplayClass110_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70001u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_avatar = 0x10u;
    static constexpr ::std::size_t kField_defaultPlanID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2A0C00u;
    static constexpr ::std::uintptr_t kRva_m_OpenRelicSmartSuitDialog_b_u_0 = 0xF2A34A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicModule__u_u_c_u_DisplayClass110_0_TypeDefinitionIndex = 70001u;
#pragma pack(push, 1)
class RelicModule__u_u_c_u_DisplayClass110_0 : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* avatar; // 0x10
    ::System::UInt32 defaultPlanID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2A0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICMODULE_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICMODULE_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenRelicSmartSuitDialog_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenRelicSmartSuitDialog_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF2A34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenRelicSmartSuitDialog>b__0"; using Fn = Fn_m_OpenRelicSmartSuitDialog_b_u_0; };
    ::System::Void m_OpenRelicSmartSuitDialog_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICMODULE_U_U_C_U_DISPLAYCLASS110_0_OPENRELICSMARTSUITDIALOG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICMODULE_U_U_C_U_DISPLAYCLASS110_0_OPENRELICSMARTSUITDIALOG_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicModule__u_u_c_u_DisplayClass110_0) == 0x20, "RelicModule__u_u_c_u_DisplayClass110_0 size mismatch");
static_assert(offsetof(RelicModule__u_u_c_u_DisplayClass110_0, avatar) == 0x10, "RelicModule__u_u_c_u_DisplayClass110_0.avatar offset mismatch");
static_assert(offsetof(RelicModule__u_u_c_u_DisplayClass110_0, defaultPlanID) == 0x18, "RelicModule__u_u_c_u_DisplayClass110_0.defaultPlanID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
