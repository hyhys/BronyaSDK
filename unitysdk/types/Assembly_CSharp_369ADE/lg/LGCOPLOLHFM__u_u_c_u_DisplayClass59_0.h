#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC67E750)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_0_BUILDLEVELITEMS_B_2_OFFSET UNITYSDK_OFFSET(0xC682350)

namespace offsets {
struct LGCOPLOLHFM__u_u_c_u_DisplayClass59_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88004u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_slot = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC67E750u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildLevelItems_b_u_2 = 0xC682350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGCOPLOLHFM__u_u_c_u_DisplayClass59_0_TypeDefinitionIndex = 88004u;
#pragma pack(push, 1)
class LGCOPLOLHFM__u_u_c_u_DisplayClass59_0 : public ::Il2CppObject {
public:
    ::System::Int32 slot; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC67E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildLevelItems_b_u_2 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_BuildLevelItems_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC682350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildLevelItems>b__2"; using Fn = Fn_u_u_BuildLevelItems_b_u_2; };
    ::System::Int32 u_u_BuildLevelItems_b_u_2(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_0_BUILDLEVELITEMS_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_0_BUILDLEVELITEMS_B_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGCOPLOLHFM__u_u_c_u_DisplayClass59_0) == 0x18, "LGCOPLOLHFM__u_u_c_u_DisplayClass59_0 size mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_c_u_DisplayClass59_0, slot) == 0x10, "LGCOPLOLHFM__u_u_c_u_DisplayClass59_0.slot offset mismatch");
UNITYSDK_DIAG_POP
