#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKDPKDOJIGB_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D9CF0)
#define MKDPKDOJIGB_U_U_C_U_DISPLAYCLASS2_0_ONENTER_B_0_OFFSET UNITYSDK_OFFSET(0xC9D9DF0)

namespace offsets {
struct MKDPKDOJIGB__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78608u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_owner = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9D9CF0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnEnter_b_u_0 = 0xC9D9DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKDPKDOJIGB__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 78608u;
#pragma pack(push, 1)
class MKDPKDOJIGB__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::SwordTrainingGameInstance* owner; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9D9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDPKDOJIGB_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDPKDOJIGB_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnEnter_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnEnter_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC9D9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnEnter>b__0"; using Fn = Fn_u_u_OnEnter_b_u_0; };
    ::System::Void u_u_OnEnter_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDPKDOJIGB_U_U_C_U_DISPLAYCLASS2_0_ONENTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDPKDOJIGB_U_U_C_U_DISPLAYCLASS2_0_ONENTER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKDPKDOJIGB__u_u_c_u_DisplayClass2_0) == 0x18, "MKDPKDOJIGB__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(MKDPKDOJIGB__u_u_c_u_DisplayClass2_0, owner) == 0x10, "MKDPKDOJIGB__u_u_c_u_DisplayClass2_0.owner offset mismatch");
UNITYSDK_DIAG_POP
