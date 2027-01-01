#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMKIJLCFJMF_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC189CE0)
#define JMKIJLCFJMF_U_U_C_U_DISPLAYCLASS27_0_REMOVEMAXSPEEDMODIFIER_B_0_OFFSET UNITYSDK_OFFSET(0xC189CF0)

namespace offsets {
struct JMKIJLCFJMF__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60814u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_priority = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC189CE0u;
    static constexpr ::std::uintptr_t kRva_u_u_RemoveMaxSpeedModifier_b_u_0 = 0xC189CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMKIJLCFJMF__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 60814u;
#pragma pack(push, 1)
class JMKIJLCFJMF__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::System::Int32 priority; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC189CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKIJLCFJMF_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKIJLCFJMF_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RemoveMaxSpeedModifier_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*, const ::MethodInfo*);
    struct Hook_u_u_RemoveMaxSpeedModifier_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC189CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RemoveMaxSpeedModifier>b__0"; using Fn = Fn_u_u_RemoveMaxSpeedModifier_b_u_0; };
    ::System::Boolean u_u_RemoveMaxSpeedModifier_b_u_0(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKIJLCFJMF_U_U_C_U_DISPLAYCLASS27_0_REMOVEMAXSPEEDMODIFIER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKIJLCFJMF_U_U_C_U_DISPLAYCLASS27_0_REMOVEMAXSPEEDMODIFIER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMKIJLCFJMF__u_u_c_u_DisplayClass27_0) == 0x18, "JMKIJLCFJMF__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(JMKIJLCFJMF__u_u_c_u_DisplayClass27_0, priority) == 0x10, "JMKIJLCFJMF__u_u_c_u_DisplayClass27_0.priority offset mismatch");
UNITYSDK_DIAG_POP
