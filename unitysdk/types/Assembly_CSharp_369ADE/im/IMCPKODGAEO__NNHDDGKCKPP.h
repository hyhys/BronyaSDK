#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMCPKODGAEO__BlendingMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMCPKODGAEO__ClippingPlane.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMCPKODGAEO__ColorGradient.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMCPKODGAEO__DepthBlend.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMCPKODGAEO__Noise3D.h"

#define IMCPKODGAEO_NNHDDGKCKPP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE85E80)
#define IMCPKODGAEO_NNHDDGKCKPP_DKCOFAPIIJD_OFFSET UNITYSDK_OFFSET(0xBE85820)
#define IMCPKODGAEO_NNHDDGKCKPP_HJPJAJNNLPE_OFFSET UNITYSDK_OFFSET(0xBE85880)

namespace offsets {
struct IMCPKODGAEO__NNHDDGKCKPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50937u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJIBGENOPEC = 0x10u;
    static constexpr ::std::size_t kField_KKHIFGPNKHD = 0x14u;
    static constexpr ::std::size_t kField_KDBMIODMHKO = 0x18u;
    static constexpr ::std::size_t kField_JEEJINHEOKH = 0x1Cu;
    static constexpr ::std::size_t kField_NMDPLLJEGHM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE85E80u;
    static constexpr ::std::uintptr_t kRva_DKCOFAPIIJD = 0xBE85820u;
    static constexpr ::std::uintptr_t kRva_HJPJAJNNLPE = 0xBE85880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMCPKODGAEO__NNHDDGKCKPP_TypeDefinitionIndex = 50937u;
#pragma pack(push, 1)
class IMCPKODGAEO__NNHDDGKCKPP : public ::Il2CppObject {
public:
    ::IMCPKODGAEO__BlendingMode PJIBGENOPEC; // 0x10
    ::IMCPKODGAEO__Noise3D KKHIFGPNKHD; // 0x14
    ::IMCPKODGAEO__ClippingPlane KDBMIODMHKO; // 0x18
    ::IMCPKODGAEO__DepthBlend JEEJINHEOKH; // 0x1C
    ::IMCPKODGAEO__ColorGradient NMDPLLJEGHM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE85E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCPKODGAEO_NNHDDGKCKPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCPKODGAEO_NNHDDGKCKPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKCOFAPIIJD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DKCOFAPIIJD { static constexpr ::std::uintptr_t rva = 0xBE85820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKCOFAPIIJD"; using Fn = Fn_DKCOFAPIIJD; };
    ::System::Int32 DKCOFAPIIJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCPKODGAEO_NNHDDGKCKPP_DKCOFAPIIJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCPKODGAEO_NNHDDGKCKPP_DKCOFAPIIJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJPJAJNNLPE = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_HJPJAJNNLPE { static constexpr ::std::uintptr_t rva = 0xBE85880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJPJAJNNLPE"; using Fn = Fn_HJPJAJNNLPE; };
    ::System::Void HJPJAJNNLPE(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCPKODGAEO_NNHDDGKCKPP_HJPJAJNNLPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCPKODGAEO_NNHDDGKCKPP_HJPJAJNNLPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMCPKODGAEO__NNHDDGKCKPP) == 0x28, "IMCPKODGAEO__NNHDDGKCKPP size mismatch");
static_assert(offsetof(IMCPKODGAEO__NNHDDGKCKPP, PJIBGENOPEC) == 0x10, "IMCPKODGAEO__NNHDDGKCKPP.PJIBGENOPEC offset mismatch");
static_assert(offsetof(IMCPKODGAEO__NNHDDGKCKPP, KKHIFGPNKHD) == 0x14, "IMCPKODGAEO__NNHDDGKCKPP.KKHIFGPNKHD offset mismatch");
static_assert(offsetof(IMCPKODGAEO__NNHDDGKCKPP, KDBMIODMHKO) == 0x18, "IMCPKODGAEO__NNHDDGKCKPP.KDBMIODMHKO offset mismatch");
static_assert(offsetof(IMCPKODGAEO__NNHDDGKCKPP, JEEJINHEOKH) == 0x1C, "IMCPKODGAEO__NNHDDGKCKPP.JEEJINHEOKH offset mismatch");
static_assert(offsetof(IMCPKODGAEO__NNHDDGKCKPP, NMDPLLJEGHM) == 0x20, "IMCPKODGAEO__NNHDDGKCKPP.NMDPLLJEGHM offset mismatch");
UNITYSDK_DIAG_POP
