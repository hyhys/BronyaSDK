#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJCLAKNBIAH_PINBCOGKHAN_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC9ADBC0)
#define MJCLAKNBIAH_PINBCOGKHAN_U_U_C_U_DISPLAYCLASS9_0_CREATEATTRIBUTELEVELS_B_0_OFFSET UNITYSDK_OFFSET(0xC9ADE30)

namespace offsets {
struct MJCLAKNBIAH__PINBCOGKHAN__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84428u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetAttributeLevels = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9ADBC0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateAttributeLevels_b_u_0 = 0xC9ADE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJCLAKNBIAH__PINBCOGKHAN__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 84428u;
#pragma pack(push, 1)
class MJCLAKNBIAH__PINBCOGKHAN__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::HEKHCLACHJE* targetAttributeLevels; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9ADBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_PINBCOGKHAN_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_PINBCOGKHAN_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateAttributeLevels_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_CreateAttributeLevels_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC9ADE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateAttributeLevels>b__0"; using Fn = Fn_u_u_CreateAttributeLevels_b_u_0; };
    ::System::Boolean u_u_CreateAttributeLevels_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCLAKNBIAH_PINBCOGKHAN_U_U_C_U_DISPLAYCLASS9_0_CREATEATTRIBUTELEVELS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCLAKNBIAH_PINBCOGKHAN_U_U_C_U_DISPLAYCLASS9_0_CREATEATTRIBUTELEVELS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJCLAKNBIAH__PINBCOGKHAN__u_u_c_u_DisplayClass9_0) == 0x18, "MJCLAKNBIAH__PINBCOGKHAN__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(MJCLAKNBIAH__PINBCOGKHAN__u_u_c_u_DisplayClass9_0, targetAttributeLevels) == 0x10, "MJCLAKNBIAH__PINBCOGKHAN__u_u_c_u_DisplayClass9_0.targetAttributeLevels offset mismatch");
UNITYSDK_DIAG_POP
