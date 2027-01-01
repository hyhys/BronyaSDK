#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E61E010)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_0_OFFSET UNITYSDK_OFFSET(0x1E61F910)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_1_OFFSET UNITYSDK_OFFSET(0x1E61F970)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_2_OFFSET UNITYSDK_OFFSET(0x1E61FA00)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_3_OFFSET UNITYSDK_OFFSET(0x1E61FA90)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_4_OFFSET UNITYSDK_OFFSET(0x1E61FAE0)

namespace offsets {
struct HAILIPBNAJL__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38001u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxRerollBits = 0x10u;
    static constexpr ::std::size_t kField_diceIndexs = 0x18u;
    static constexpr ::std::size_t kField_diceResults = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E61E010u;
    static constexpr ::std::uintptr_t kRva_u_u_calcAIRerollInfo_b_u_0 = 0x1E61F910u;
    static constexpr ::std::uintptr_t kRva_u_u_calcAIRerollInfo_b_u_1 = 0x1E61F970u;
    static constexpr ::std::uintptr_t kRva_u_u_calcAIRerollInfo_b_u_2 = 0x1E61FA00u;
    static constexpr ::std::uintptr_t kRva_u_u_calcAIRerollInfo_b_u_3 = 0x1E61FA90u;
    static constexpr ::std::uintptr_t kRva_u_u_calcAIRerollInfo_b_u_4 = 0x1E61FAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAILIPBNAJL__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 38001u;
#pragma pack(push, 1)
class HAILIPBNAJL__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::System::Collections::BitArray* maxRerollBits; // 0x10
    ::Il2CppList<::System::Int32>* diceIndexs; // 0x18
    ::Il2CppList<::System::Int32>* diceResults; // 0x20
    ::HAILIPBNAJL* u_u_4_u_this; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E61E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_calcAIRerollInfo_b_u_0 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_calcAIRerollInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E61F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_calcAIRerollInfo>b__0"; using Fn = Fn_u_u_calcAIRerollInfo_b_u_0; };
    ::System::Int32 u_u_calcAIRerollInfo_b_u_0(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_calcAIRerollInfo_b_u_1 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_calcAIRerollInfo_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E61F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_calcAIRerollInfo>b__1"; using Fn = Fn_u_u_calcAIRerollInfo_b_u_1; };
    ::System::Boolean u_u_calcAIRerollInfo_b_u_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_calcAIRerollInfo_b_u_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_calcAIRerollInfo_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1E61FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_calcAIRerollInfo>b__2"; using Fn = Fn_u_u_calcAIRerollInfo_b_u_2; };
    ::System::Boolean u_u_calcAIRerollInfo_b_u_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_calcAIRerollInfo_b_u_3 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_calcAIRerollInfo_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1E61FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_calcAIRerollInfo>b__3"; using Fn = Fn_u_u_calcAIRerollInfo_b_u_3; };
    ::System::Int32 u_u_calcAIRerollInfo_b_u_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_calcAIRerollInfo_b_u_4 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_calcAIRerollInfo_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1E61FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_calcAIRerollInfo>b__4"; using Fn = Fn_u_u_calcAIRerollInfo_b_u_4; };
    ::System::Int32 u_u_calcAIRerollInfo_b_u_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_0_CALCAIREROLLINFO_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAILIPBNAJL__u_u_c_u_DisplayClass35_0) == 0x30, "HAILIPBNAJL__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass35_0, maxRerollBits) == 0x10, "HAILIPBNAJL__u_u_c_u_DisplayClass35_0.maxRerollBits offset mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass35_0, diceIndexs) == 0x18, "HAILIPBNAJL__u_u_c_u_DisplayClass35_0.diceIndexs offset mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass35_0, diceResults) == 0x20, "HAILIPBNAJL__u_u_c_u_DisplayClass35_0.diceResults offset mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass35_0, u_u_4_u_this) == 0x28, "HAILIPBNAJL__u_u_c_u_DisplayClass35_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
