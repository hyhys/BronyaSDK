#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC8119F0)
#define BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS23_0_ENQUEUEROLETAKEOFF_B_0_OFFSET UNITYSDK_OFFSET(0xC811E80)

namespace offsets {
struct BJPKBDFIHKF__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67730u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_role = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8119F0u;
    static constexpr ::std::uintptr_t kRva_u_u_EnqueueRoleTakeOff_b_u_0 = 0xC811E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJPKBDFIHKF__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 67730u;
#pragma pack(push, 1)
class BJPKBDFIHKF__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* role; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8119F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnqueueRoleTakeOff_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipReturnPackEvent*, const ::MethodInfo*);
    struct Hook_u_u_EnqueueRoleTakeOff_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC811E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnqueueRoleTakeOff>b__0"; using Fn = Fn_u_u_EnqueueRoleTakeOff_b_u_0; };
    ::System::Boolean u_u_EnqueueRoleTakeOff_b_u_0(::RPG::Client::GridFightEquipReturnPackEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS23_0_ENQUEUEROLETAKEOFF_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipReturnPackEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS23_0_ENQUEUEROLETAKEOFF_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJPKBDFIHKF__u_u_c_u_DisplayClass23_0) == 0x18, "BJPKBDFIHKF__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(BJPKBDFIHKF__u_u_c_u_DisplayClass23_0, role) == 0x10, "BJPKBDFIHKF__u_u_c_u_DisplayClass23_0.role offset mismatch");
UNITYSDK_DIAG_POP
