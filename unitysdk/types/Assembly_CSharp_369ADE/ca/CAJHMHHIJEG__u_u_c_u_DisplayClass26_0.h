#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAJHMHHIJEG_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD538830)
#define CAJHMHHIJEG_U_U_C_U_DISPLAYCLASS26_0_REMOVETUTORIALMAXSPEEDMODIFIER_B_0_OFFSET UNITYSDK_OFFSET(0xD5388A0)

namespace offsets {
struct CAJHMHHIJEG__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60824u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_priority = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD538830u;
    static constexpr ::std::uintptr_t kRva_u_u_RemoveTutorialMaxSpeedModifier_b_u_0 = 0xD5388A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAJHMHHIJEG__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 60824u;
#pragma pack(push, 1)
class CAJHMHHIJEG__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::System::Int32 priority; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD538830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJHMHHIJEG_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJHMHHIJEG_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RemoveTutorialMaxSpeedModifier_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*, const ::MethodInfo*);
    struct Hook_u_u_RemoveTutorialMaxSpeedModifier_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD5388A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RemoveTutorialMaxSpeedModifier>b__0"; using Fn = Fn_u_u_RemoveTutorialMaxSpeedModifier_b_u_0; };
    ::System::Boolean u_u_RemoveTutorialMaxSpeedModifier_b_u_0(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJHMHHIJEG_U_U_C_U_DISPLAYCLASS26_0_REMOVETUTORIALMAXSPEEDMODIFIER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJHMHHIJEG_U_U_C_U_DISPLAYCLASS26_0_REMOVETUTORIALMAXSPEEDMODIFIER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAJHMHHIJEG__u_u_c_u_DisplayClass26_0) == 0x18, "CAJHMHHIJEG__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(CAJHMHHIJEG__u_u_c_u_DisplayClass26_0, priority) == 0x10, "CAJHMHHIJEG__u_u_c_u_DisplayClass26_0.priority offset mismatch");
UNITYSDK_DIAG_POP
