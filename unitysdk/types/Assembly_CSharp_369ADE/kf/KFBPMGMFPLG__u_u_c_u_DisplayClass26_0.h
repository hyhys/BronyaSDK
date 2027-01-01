#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC307260)
#define KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS26_0_PICKLEAVEEMPLOYEE_B_1_OFFSET UNITYSDK_OFFSET(0xC308060)

namespace offsets {
struct KFBPMGMFPLG__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85001u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC307260u;
    static constexpr ::std::uintptr_t kRva_u_u_PickLeaveEmployee_b_u_1 = 0xC308060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFBPMGMFPLG__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 85001u;
#pragma pack(push, 1)
class KFBPMGMFPLG__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::System::UInt32 id; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC307260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PickLeaveEmployee_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, const ::MethodInfo*);
    struct Hook_u_u_PickLeaveEmployee_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC308060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PickLeaveEmployee>b__1"; using Fn = Fn_u_u_PickLeaveEmployee_b_u_1; };
    ::System::Boolean u_u_PickLeaveEmployee_b_u_1(::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS26_0_PICKLEAVEEMPLOYEE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS26_0_PICKLEAVEEMPLOYEE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFBPMGMFPLG__u_u_c_u_DisplayClass26_0) == 0x18, "KFBPMGMFPLG__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(KFBPMGMFPLG__u_u_c_u_DisplayClass26_0, id) == 0x10, "KFBPMGMFPLG__u_u_c_u_DisplayClass26_0.id offset mismatch");
UNITYSDK_DIAG_POP
