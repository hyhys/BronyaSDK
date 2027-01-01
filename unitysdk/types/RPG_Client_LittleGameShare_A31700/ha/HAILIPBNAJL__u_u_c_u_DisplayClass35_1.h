#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1E61E020)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_1_CALCAIREROLLINFO_B_5_OFFSET UNITYSDK_OFFSET(0x1E61FB30)

namespace offsets {
struct HAILIPBNAJL__u_u_c_u_DisplayClass35_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38002u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rerollBits = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E61E020u;
    static constexpr ::std::uintptr_t kRva_u_u_calcAIRerollInfo_b_u_5 = 0x1E61FB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAILIPBNAJL__u_u_c_u_DisplayClass35_1_TypeDefinitionIndex = 38002u;
#pragma pack(push, 1)
class HAILIPBNAJL__u_u_c_u_DisplayClass35_1 : public ::Il2CppObject {
public:
    ::System::Collections::BitArray* rerollBits; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E61E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_calcAIRerollInfo_b_u_5 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_calcAIRerollInfo_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1E61FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_calcAIRerollInfo>b__5"; using Fn = Fn_u_u_calcAIRerollInfo_b_u_5; };
    ::System::Boolean u_u_calcAIRerollInfo_b_u_5(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_1_CALCAIREROLLINFO_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS35_1_CALCAIREROLLINFO_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAILIPBNAJL__u_u_c_u_DisplayClass35_1) == 0x18, "HAILIPBNAJL__u_u_c_u_DisplayClass35_1 size mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass35_1, rerollBits) == 0x10, "HAILIPBNAJL__u_u_c_u_DisplayClass35_1.rerollBits offset mismatch");
UNITYSDK_DIAG_POP
