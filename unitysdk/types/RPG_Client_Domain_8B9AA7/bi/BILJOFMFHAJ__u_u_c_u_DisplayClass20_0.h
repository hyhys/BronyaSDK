#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E509520)
#define BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS20_0_PLACECHIP_B_0_OFFSET UNITYSDK_OFFSET(0x1E50A440)

namespace offsets {
struct BILJOFMFHAJ__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43440u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_placement = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E509520u;
    static constexpr ::std::uintptr_t kRva_u_u_PlaceChip_b_u_0 = 0x1E50A440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BILJOFMFHAJ__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 43440u;
#pragma pack(push, 1)
class BILJOFMFHAJ__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::JEPGAKKOHLE* placement; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E509520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlaceChip_b_u_0 = ::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_u_u_PlaceChip_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E50A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlaceChip>b__0"; using Fn = Fn_u_u_PlaceChip_b_u_0; };
    ::System::Boolean u_u_PlaceChip_b_u_0(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS20_0_PLACECHIP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS20_0_PLACECHIP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BILJOFMFHAJ__u_u_c_u_DisplayClass20_0) == 0x18, "BILJOFMFHAJ__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(BILJOFMFHAJ__u_u_c_u_DisplayClass20_0, placement) == 0x10, "BILJOFMFHAJ__u_u_c_u_DisplayClass20_0.placement offset mismatch");
UNITYSDK_DIAG_POP
