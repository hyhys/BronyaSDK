#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E57F250)
#define BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS18_0_SEARCHMAXWEIGHTPATHDIRECTION_B_0_OFFSET UNITYSDK_OFFSET(0x1E581E90)
#define BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS18_0_SEARCHMAXWEIGHTPATHDIRECTION_B_1_OFFSET UNITYSDK_OFFSET(0x1E581EC0)

namespace offsets {
struct BGGDOPNKDLK__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38857u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_findContext = 0x10u;
    static constexpr ::std::size_t kField_sumExp = 0x18u;
    static constexpr ::std::size_t kField_maxWeight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E57F250u;
    static constexpr ::std::uintptr_t kRva_m_SearchMaxWeightPathDirection_b_u_0 = 0x1E581E90u;
    static constexpr ::std::uintptr_t kRva_m_SearchMaxWeightPathDirection_b_u_1 = 0x1E581EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGGDOPNKDLK__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 38857u;
#pragma pack(push, 1)
class BGGDOPNKDLK__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::BGGDOPNKDLK__OAHBBNNKBIJ* findContext; // 0x10
    ::System::Double sumExp; // 0x18
    ::System::Single maxWeight; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E57F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SearchMaxWeightPathDirection_b_u_0 = ::System::Double (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SearchMaxWeightPathDirection_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E581E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SearchMaxWeightPathDirection>b__0"; using Fn = Fn_m_SearchMaxWeightPathDirection_b_u_0; };
    ::System::Double m_SearchMaxWeightPathDirection_b_u_0(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS18_0_SEARCHMAXWEIGHTPATHDIRECTION_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS18_0_SEARCHMAXWEIGHTPATHDIRECTION_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SearchMaxWeightPathDirection_b_u_1 = ::System::Double (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_m_SearchMaxWeightPathDirection_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E581EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SearchMaxWeightPathDirection>b__1"; using Fn = Fn_m_SearchMaxWeightPathDirection_b_u_1; };
    ::System::Double m_SearchMaxWeightPathDirection_b_u_1(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS18_0_SEARCHMAXWEIGHTPATHDIRECTION_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS18_0_SEARCHMAXWEIGHTPATHDIRECTION_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGGDOPNKDLK__u_u_c_u_DisplayClass18_0) == 0x28, "BGGDOPNKDLK__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass18_0, findContext) == 0x10, "BGGDOPNKDLK__u_u_c_u_DisplayClass18_0.findContext offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass18_0, sumExp) == 0x18, "BGGDOPNKDLK__u_u_c_u_DisplayClass18_0.sumExp offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass18_0, maxWeight) == 0x20, "BGGDOPNKDLK__u_u_c_u_DisplayClass18_0.maxWeight offset mismatch");
UNITYSDK_DIAG_POP
