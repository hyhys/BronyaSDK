#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCF21020)
#define OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS14_0_GETCHIMERAPOOLMAXRARITY_B_0_OFFSET UNITYSDK_OFFSET(0xCF21150)
#define OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS14_0_GETCHIMERAPOOLMAXRARITY_B_2_OFFSET UNITYSDK_OFFSET(0xCF21170)

namespace offsets {
struct OFIAIIJCJMP__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66006u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_chimeraInfo = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF21020u;
    static constexpr ::std::uintptr_t kRva_u_u_GetChimeraPoolMaxRarity_b_u_0 = 0xCF21150u;
    static constexpr ::std::uintptr_t kRva_u_u_GetChimeraPoolMaxRarity_b_u_2 = 0xCF21170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFIAIIJCJMP__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 66006u;
#pragma pack(push, 1)
class OFIAIIJCJMP__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelChimeraInfo* chimeraInfo; // 0x10
    ::OFIAIIJCJMP* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF21020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetChimeraPoolMaxRarity_b_u_0 = ::RPG::Client::ChimeraDuelChimeraData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetChimeraPoolMaxRarity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCF21150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetChimeraPoolMaxRarity>b__0"; using Fn = Fn_u_u_GetChimeraPoolMaxRarity_b_u_0; };
    ::RPG::Client::ChimeraDuelChimeraData* u_u_GetChimeraPoolMaxRarity_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS14_0_GETCHIMERAPOOLMAXRARITY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS14_0_GETCHIMERAPOOLMAXRARITY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetChimeraPoolMaxRarity_b_u_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetChimeraPoolMaxRarity_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCF21170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetChimeraPoolMaxRarity>b__2"; using Fn = Fn_u_u_GetChimeraPoolMaxRarity_b_u_2; };
    ::System::Boolean u_u_GetChimeraPoolMaxRarity_b_u_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS14_0_GETCHIMERAPOOLMAXRARITY_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_U_U_C_U_DISPLAYCLASS14_0_GETCHIMERAPOOLMAXRARITY_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFIAIIJCJMP__u_u_c_u_DisplayClass14_0) == 0x20, "OFIAIIJCJMP__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(OFIAIIJCJMP__u_u_c_u_DisplayClass14_0, chimeraInfo) == 0x10, "OFIAIIJCJMP__u_u_c_u_DisplayClass14_0.chimeraInfo offset mismatch");
static_assert(offsetof(OFIAIIJCJMP__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x18, "OFIAIIJCJMP__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
