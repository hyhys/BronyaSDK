#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E61DFF0)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_0_OFFSET UNITYSDK_OFFSET(0x1E61F630)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_1_OFFSET UNITYSDK_OFFSET(0x1E61F6A0)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_2_OFFSET UNITYSDK_OFFSET(0x1E61F6E0)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_3_OFFSET UNITYSDK_OFFSET(0x1E61F730)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_4_OFFSET UNITYSDK_OFFSET(0x1E61F770)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_5_OFFSET UNITYSDK_OFFSET(0x1E61F7B0)

namespace offsets {
struct HAILIPBNAJL__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37999u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_aiData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_diceList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E61DFF0u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcBestSwap_b_u_0 = 0x1E61F630u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcBestSwap_b_u_1 = 0x1E61F6A0u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcBestSwap_b_u_2 = 0x1E61F6E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcBestSwap_b_u_3 = 0x1E61F730u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcBestSwap_b_u_4 = 0x1E61F770u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcBestSwap_b_u_5 = 0x1E61F7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAILIPBNAJL__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 37999u;
#pragma pack(push, 1)
class HAILIPBNAJL__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::LHOBLLEMGHB* aiData; // 0x10
    ::HAILIPBNAJL* u_u_4_u_this; // 0x18
    ::Il2CppList<::GLPPDCIBMIH*>* diceList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E61DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CalcBestSwap_b_u_0 = ::System::Boolean (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_u_u_CalcBestSwap_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E61F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcBestSwap>b__0"; using Fn = Fn_u_u_CalcBestSwap_b_u_0; };
    ::System::Boolean u_u_CalcBestSwap_b_u_0(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcBestSwap_b_u_1 = ::System::Int32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_u_u_CalcBestSwap_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E61F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcBestSwap>b__1"; using Fn = Fn_u_u_CalcBestSwap_b_u_1; };
    ::System::Int32 u_u_CalcBestSwap_b_u_1(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcBestSwap_b_u_2 = ::GLPPDCIBMIH* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_CalcBestSwap_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1E61F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcBestSwap>b__2"; using Fn = Fn_u_u_CalcBestSwap_b_u_2; };
    ::GLPPDCIBMIH* u_u_CalcBestSwap_b_u_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLPPDCIBMIH* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcBestSwap_b_u_3 = ::System::Int32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_u_u_CalcBestSwap_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1E61F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcBestSwap>b__3"; using Fn = Fn_u_u_CalcBestSwap_b_u_3; };
    ::System::Int32 u_u_CalcBestSwap_b_u_3(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcBestSwap_b_u_4 = ::System::Int32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_u_u_CalcBestSwap_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1E61F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcBestSwap>b__4"; using Fn = Fn_u_u_CalcBestSwap_b_u_4; };
    ::System::Int32 u_u_CalcBestSwap_b_u_4(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcBestSwap_b_u_5 = ::System::Int32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_u_u_CalcBestSwap_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1E61F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcBestSwap>b__5"; using Fn = Fn_u_u_CalcBestSwap_b_u_5; };
    ::System::Int32 u_u_CalcBestSwap_b_u_5(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS32_0_CALCBESTSWAP_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAILIPBNAJL__u_u_c_u_DisplayClass32_0) == 0x28, "HAILIPBNAJL__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass32_0, aiData) == 0x10, "HAILIPBNAJL__u_u_c_u_DisplayClass32_0.aiData offset mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass32_0, u_u_4_u_this) == 0x18, "HAILIPBNAJL__u_u_c_u_DisplayClass32_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass32_0, diceList) == 0x20, "HAILIPBNAJL__u_u_c_u_DisplayClass32_0.diceList offset mismatch");
UNITYSDK_DIAG_POP
