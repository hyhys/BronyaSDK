#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDNNNPMJINB_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E530020)
#define KDNNNPMJINB_U_U_C_U_DISPLAYCLASS5_0_ITERATEAFFECTEDCELLS_B_0_OFFSET UNITYSDK_OFFSET(0x1E530030)

namespace offsets {
struct KDNNNPMJINB__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43402u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_directionalDimensionIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E530020u;
    static constexpr ::std::uintptr_t kRva_m_IterateAffectedCells_b_u_0 = 0x1E530030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDNNNPMJINB__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 43402u;
#pragma pack(push, 1)
class KDNNNPMJINB__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::KDNNNPMJINB* u_u_4_u_this; // 0x10
    ::System::Int32 directionalDimensionIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E530020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDNNNPMJINB_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDNNNPMJINB_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IterateAffectedCells_b_u_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IterateAffectedCells_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E530030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IterateAffectedCells>b__0"; using Fn = Fn_m_IterateAffectedCells_b_u_0; };
    ::System::Boolean m_IterateAffectedCells_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDNNNPMJINB_U_U_C_U_DISPLAYCLASS5_0_ITERATEAFFECTEDCELLS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDNNNPMJINB_U_U_C_U_DISPLAYCLASS5_0_ITERATEAFFECTEDCELLS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDNNNPMJINB__u_u_c_u_DisplayClass5_0) == 0x20, "KDNNNPMJINB__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(KDNNNPMJINB__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "KDNNNPMJINB__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KDNNNPMJINB__u_u_c_u_DisplayClass5_0, directionalDimensionIndex) == 0x18, "KDNNNPMJINB__u_u_c_u_DisplayClass5_0.directionalDimensionIndex offset mismatch");
UNITYSDK_DIAG_POP
