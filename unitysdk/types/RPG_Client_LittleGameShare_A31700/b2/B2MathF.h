#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHF_SQRT_OFFSET UNITYSDK_OFFSET(0x1E80DFE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHF_SIN_OFFSET UNITYSDK_OFFSET(0x1E80E000)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHF_COS_OFFSET UNITYSDK_OFFSET(0x1E80E020)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHF_ATAN2_OFFSET UNITYSDK_OFFSET(0x1E80E040)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2MathF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38297u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Sqrt = 0x1E80DFE0u;
    static constexpr ::std::uintptr_t kRva_Sin = 0x1E80E000u;
    static constexpr ::std::uintptr_t kRva_Cos = 0x1E80E020u;
    static constexpr ::std::uintptr_t kRva_Atan2 = 0x1E80E040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2MathF_TypeDefinitionIndex = 38297u;
#pragma pack(push, 1)
class B2MathF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Sqrt = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Sqrt { static constexpr ::std::uintptr_t rva = 0x1E80DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sqrt"; using Fn = Fn_Sqrt; };
    static ::System::Single Sqrt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHF_SQRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHF_SQRT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sin = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Sin { static constexpr ::std::uintptr_t rva = 0x1E80E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sin"; using Fn = Fn_Sin; };
    static ::System::Single Sin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHF_SIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHF_SIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Cos = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Cos { static constexpr ::std::uintptr_t rva = 0x1E80E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cos"; using Fn = Fn_Cos; };
    static ::System::Single Cos(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHF_COS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHF_COS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Atan2 = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Atan2 { static constexpr ::std::uintptr_t rva = 0x1E80E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Atan2"; using Fn = Fn_Atan2; };
    static ::System::Single Atan2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHF_ATAN2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHF_ATAN2_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2MathF) == 0x10, "B2MathF size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
