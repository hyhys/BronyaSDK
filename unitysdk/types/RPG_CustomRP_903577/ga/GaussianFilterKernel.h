#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC42A20)
#define RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_SIGNWITHZERO_OFFSET UNITYSDK_OFFSET(0x1EC42210)
#define RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_SQUARE_OFFSET UNITYSDK_OFFSET(0x1EC42220)
#define RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_COMPUTE1DGAUSSIANBLURPARAM_OFFSET UNITYSDK_OFFSET(0x1EC42230)
#define RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_COMPUTE1DGAUSSIANBLURPARAMCROSSCENTER_OFFSET UNITYSDK_OFFSET(0x1EC425A0)
#define RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_COMPUTE1DGAUSSIANFILTERKERNEL_OFFSET UNITYSDK_OFFSET(0x1EC42780)
#define RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_RESET_OFFSET UNITYSDK_OFFSET(0x1EC429B0)
#define RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_GAUSSIAN_OFFSET UNITYSDK_OFFSET(0x1EC42580)

namespace RPG::CustomRP {
namespace offsets {
struct GaussianFilterKernel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39369u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WeightArray = 0x10u;
    static constexpr ::std::size_t kField_OffsetArray = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC42A20u;
    static constexpr ::std::uintptr_t kRva_SignWithZero = 0x1EC42210u;
    static constexpr ::std::uintptr_t kRva_Square = 0x1EC42220u;
    static constexpr ::std::uintptr_t kRva_Compute1DGaussianBlurParam = 0x1EC42230u;
    static constexpr ::std::uintptr_t kRva_Compute1DGaussianBlurParamCrossCenter = 0x1EC425A0u;
    static constexpr ::std::uintptr_t kRva_Compute1DGaussianFilterKernel = 0x1EC42780u;
    static constexpr ::std::uintptr_t kRva_m_Reset = 0x1EC429B0u;
    static constexpr ::std::uintptr_t kRva_m_Gaussian = 0x1EC42580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GaussianFilterKernel_TypeDefinitionIndex = 39369u;
#pragma pack(push, 1)
class GaussianFilterKernel : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* WeightArray; // 0x10
    ::Il2CppArray<::UnityEngine::Vector4>* OffsetArray; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC42A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SignWithZero = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SignWithZero { static constexpr ::std::uintptr_t rva = 0x1EC42210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SignWithZero"; using Fn = Fn_SignWithZero; };
    ::System::Int32 SignWithZero(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_SIGNWITHZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_SIGNWITHZERO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Square = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Square { static constexpr ::std::uintptr_t rva = 0x1EC42220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Square"; using Fn = Fn_Square; };
    ::System::Single Square(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_SQUARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_SQUARE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compute1DGaussianBlurParam = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_Compute1DGaussianBlurParam { static constexpr ::std::uintptr_t rva = 0x1EC42230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute1DGaussianBlurParam"; using Fn = Fn_Compute1DGaussianBlurParam; };
    ::System::Int32 Compute1DGaussianBlurParam(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_COMPUTE1DGAUSSIANBLURPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_COMPUTE1DGAUSSIANBLURPARAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Compute1DGaussianBlurParamCrossCenter = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_Compute1DGaussianBlurParamCrossCenter { static constexpr ::std::uintptr_t rva = 0x1EC425A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute1DGaussianBlurParamCrossCenter"; using Fn = Fn_Compute1DGaussianBlurParamCrossCenter; };
    ::System::Int32 Compute1DGaussianBlurParamCrossCenter(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_COMPUTE1DGAUSSIANBLURPARAMCROSSCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_COMPUTE1DGAUSSIANBLURPARAMCROSSCENTER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Compute1DGaussianFilterKernel = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_Compute1DGaussianFilterKernel { static constexpr ::std::uintptr_t rva = 0x1EC42780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute1DGaussianFilterKernel"; using Fn = Fn_Compute1DGaussianFilterKernel; };
    ::System::Void Compute1DGaussianFilterKernel(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_COMPUTE1DGAUSSIANFILTERKERNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_COMPUTE1DGAUSSIANFILTERKERNEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Reset { static constexpr ::std::uintptr_t rva = 0x1EC429B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Reset"; using Fn = Fn_m_Reset; };
    ::System::Void m_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Gaussian = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_Gaussian { static constexpr ::std::uintptr_t rva = 0x1EC42580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Gaussian"; using Fn = Fn_m_Gaussian; };
    ::System::Single m_Gaussian(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_GAUSSIAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_GAUSSIANFILTERKERNEL_GAUSSIAN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GaussianFilterKernel) == 0x20, "GaussianFilterKernel size mismatch");
static_assert(offsetof(GaussianFilterKernel, WeightArray) == 0x10, "GaussianFilterKernel.WeightArray offset mismatch");
static_assert(offsetof(GaussianFilterKernel, OffsetArray) == 0x18, "GaussianFilterKernel.OffsetArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
