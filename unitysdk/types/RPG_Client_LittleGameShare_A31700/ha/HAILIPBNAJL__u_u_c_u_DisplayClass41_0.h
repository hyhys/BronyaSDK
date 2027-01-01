#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E61EDE0)
#define HAILIPBNAJL_U_U_C_U_DISPLAYCLASS41_0_GETDICECONTENTWEIGHTLISTMAP_B_1_OFFSET UNITYSDK_OFFSET(0x1E61FE70)

namespace offsets {
struct HAILIPBNAJL__u_u_c_u_DisplayClass41_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38005u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_totalWeight = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E61EDE0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetDiceContentWeightListMap_b_u_1 = 0x1E61FE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAILIPBNAJL__u_u_c_u_DisplayClass41_0_TypeDefinitionIndex = 38005u;
#pragma pack(push, 1)
class HAILIPBNAJL__u_u_c_u_DisplayClass41_0 : public ::Il2CppObject {
public:
    ::System::Int64 totalWeight; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E61EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetDiceContentWeightListMap_b_u_1 = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetDiceContentWeightListMap_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E61FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetDiceContentWeightListMap>b__1"; using Fn = Fn_u_u_GetDiceContentWeightListMap_b_u_1; };
    ::System::Single u_u_GetDiceContentWeightListMap_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_U_DISPLAYCLASS41_0_GETDICECONTENTWEIGHTLISTMAP_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_U_DISPLAYCLASS41_0_GETDICECONTENTWEIGHTLISTMAP_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAILIPBNAJL__u_u_c_u_DisplayClass41_0) == 0x18, "HAILIPBNAJL__u_u_c_u_DisplayClass41_0 size mismatch");
static_assert(offsetof(HAILIPBNAJL__u_u_c_u_DisplayClass41_0, totalWeight) == 0x10, "HAILIPBNAJL__u_u_c_u_DisplayClass41_0.totalWeight offset mismatch");
UNITYSDK_DIAG_POP
