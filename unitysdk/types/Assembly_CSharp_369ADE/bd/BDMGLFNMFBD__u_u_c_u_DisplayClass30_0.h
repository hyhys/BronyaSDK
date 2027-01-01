#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDMGLFNMFBD_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBB3B080)
#define BDMGLFNMFBD_U_U_C_U_DISPLAYCLASS30_0_ONPLAYBOSSFADEANIM_B_1_OFFSET UNITYSDK_OFFSET(0xBB3B3C0)
#define BDMGLFNMFBD_U_U_C_U_DISPLAYCLASS30_0_ONPLAYBOSSFADEANIM_B_0_OFFSET UNITYSDK_OFFSET(0xBB3B400)

namespace offsets {
struct BDMGLFNMFBD__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83800u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_message = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB3B080u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPlayBossFadeAnim_b_u_1 = 0xBB3B3C0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPlayBossFadeAnim_b_u_0 = 0xBB3B400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDMGLFNMFBD__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 83800u;
#pragma pack(push, 1)
class BDMGLFNMFBD__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::IJNIJIMJJDK* message; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB3B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMGLFNMFBD_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMGLFNMFBD_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPlayBossFadeAnim_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnPlayBossFadeAnim_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBB3B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPlayBossFadeAnim>b__1"; using Fn = Fn_u_u_OnPlayBossFadeAnim_b_u_1; };
    ::System::Void u_u_OnPlayBossFadeAnim_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMGLFNMFBD_U_U_C_U_DISPLAYCLASS30_0_ONPLAYBOSSFADEANIM_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMGLFNMFBD_U_U_C_U_DISPLAYCLASS30_0_ONPLAYBOSSFADEANIM_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPlayBossFadeAnim_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnPlayBossFadeAnim_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBB3B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPlayBossFadeAnim>b__0"; using Fn = Fn_u_u_OnPlayBossFadeAnim_b_u_0; };
    ::System::Void u_u_OnPlayBossFadeAnim_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMGLFNMFBD_U_U_C_U_DISPLAYCLASS30_0_ONPLAYBOSSFADEANIM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMGLFNMFBD_U_U_C_U_DISPLAYCLASS30_0_ONPLAYBOSSFADEANIM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDMGLFNMFBD__u_u_c_u_DisplayClass30_0) == 0x18, "BDMGLFNMFBD__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(BDMGLFNMFBD__u_u_c_u_DisplayClass30_0, message) == 0x10, "BDMGLFNMFBD__u_u_c_u_DisplayClass30_0.message offset mismatch");
UNITYSDK_DIAG_POP
