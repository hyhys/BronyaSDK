#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHEFLMCICBH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXRendererHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"

#define DJGCDPJMJEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1101FE40)
#define DJGCDPJMJEI_KFNNNAHKHAM_OFFSET UNITYSDK_OFFSET(0x1101EFB0)
#define DJGCDPJMJEI_MNEEAMNELKC_OFFSET UNITYSDK_OFFSET(0x1101EFC0)
#define DJGCDPJMJEI_COKMDIMBLHN_OFFSET UNITYSDK_OFFSET(0x1101F010)
#define DJGCDPJMJEI_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0x1101F310)
#define DJGCDPJMJEI_PCKFOJAALEH_OFFSET UNITYSDK_OFFSET(0x1101F500)
#define DJGCDPJMJEI_FCJCAIDAKOH_OFFSET UNITYSDK_OFFSET(0x1101F450)
#define DJGCDPJMJEI_BIOANJHMGLF_OFFSET UNITYSDK_OFFSET(0x1101F630)
#define DJGCDPJMJEI_PPGAGOELCBG_OFFSET UNITYSDK_OFFSET(0x1101F800)
#define DJGCDPJMJEI_OEDMNFJOBNJ_OFFSET UNITYSDK_OFFSET(0x1101F9A0)
#define DJGCDPJMJEI_HABJKLPECBB_OFFSET UNITYSDK_OFFSET(0x1101FB10)
#define DJGCDPJMJEI_LDCGNGDPGAM_OFFSET UNITYSDK_OFFSET(0x1101FC80)
#define DJGCDPJMJEI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1101FDC0)
#define DJGCDPJMJEI_HILNCKNOJIL_OFFSET UNITYSDK_OFFSET(0x1101F2C0)

namespace offsets {
struct DJGCDPJMJEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53958u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKOGNHJGHME = 0x10u;
    static constexpr ::std::size_t kField_MEEPDDMNLCH = 0x18u;
    static constexpr ::std::size_t kField_FJHFPJIDPGF = 0x20u;
    static constexpr ::std::size_t kField_INLNAPGDGHP = 0x24u;
    static constexpr ::std::size_t kField_NOFJHDDGPPE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1101FE40u;
    static constexpr ::std::uintptr_t kRva_KFNNNAHKHAM = 0x1101EFB0u;
    static constexpr ::std::uintptr_t kRva_MNEEAMNELKC = 0x1101EFC0u;
    static constexpr ::std::uintptr_t kRva_COKMDIMBLHN = 0x1101F010u;
    static constexpr ::std::uintptr_t kRva_IAONPECOKLB = 0x1101F310u;
    static constexpr ::std::uintptr_t kRva_PCKFOJAALEH = 0x1101F500u;
    static constexpr ::std::uintptr_t kRva_FCJCAIDAKOH = 0x1101F450u;
    static constexpr ::std::uintptr_t kRva_BIOANJHMGLF = 0x1101F630u;
    static constexpr ::std::uintptr_t kRva_PPGAGOELCBG = 0x1101F800u;
    static constexpr ::std::uintptr_t kRva_OEDMNFJOBNJ = 0x1101F9A0u;
    static constexpr ::std::uintptr_t kRva_HABJKLPECBB = 0x1101FB10u;
    static constexpr ::std::uintptr_t kRva_LDCGNGDPGAM = 0x1101FC80u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1101FDC0u;
    static constexpr ::std::uintptr_t kRva_HILNCKNOJIL = 0x1101F2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJGCDPJMJEI_TypeDefinitionIndex = 53958u;
#pragma pack(push, 1)
class DJGCDPJMJEI : public ::Il2CppObject {
public:
    ::Il2CppObject* DKOGNHJGHME; // 0x10
    ::Il2CppList<::GAHIJDIJILA>* MEEPDDMNLCH; // 0x18
    ::System::UInt32 FJHFPJIDPGF; // 0x20
    ::System::Int32 INLNAPGDGHP; // 0x24
    ::System::Int32 NOFJHDDGPPE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1101FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFNNNAHKHAM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KFNNNAHKHAM { static constexpr ::std::uintptr_t rva = 0x1101EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFNNNAHKHAM"; using Fn = Fn_KFNNNAHKHAM; };
    ::System::Int32 KFNNNAHKHAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_KFNNNAHKHAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_KFNNNAHKHAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNEEAMNELKC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MNEEAMNELKC { static constexpr ::std::uintptr_t rva = 0x1101EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNEEAMNELKC"; using Fn = Fn_MNEEAMNELKC; };
    ::System::Int32 MNEEAMNELKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_MNEEAMNELKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_MNEEAMNELKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COKMDIMBLHN = ::KHEFLMCICBH (*)(void*, ::System::Int32, ::UnityEngine::Rendering::SimpRTXTag128, ::UnityEngine::Matrix4x4*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_COKMDIMBLHN { static constexpr ::std::uintptr_t rva = 0x1101F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKMDIMBLHN"; using Fn = Fn_COKMDIMBLHN; };
    ::KHEFLMCICBH COKMDIMBLHN(::System::Int32 a1, ::UnityEngine::Rendering::SimpRTXTag128 a2, ::UnityEngine::Matrix4x4* a3, ::UnityEngine::Vector4* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_COKMDIMBLHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KHEFLMCICBH (*)(void*, ::System::Int32, ::UnityEngine::Rendering::SimpRTXTag128, ::UnityEngine::Matrix4x4*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_COKMDIMBLHN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IAONPECOKLB = ::System::Boolean (*)(void*, ::KHEFLMCICBH, ::GAHIJDIJILA*, const ::MethodInfo*);
    struct Hook_IAONPECOKLB { static constexpr ::std::uintptr_t rva = 0x1101F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAONPECOKLB"; using Fn = Fn_IAONPECOKLB; };
    ::System::Boolean IAONPECOKLB(::KHEFLMCICBH a1, ::GAHIJDIJILA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_IAONPECOKLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHEFLMCICBH, ::GAHIJDIJILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_IAONPECOKLB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PCKFOJAALEH = ::System::Boolean (*)(void*, ::System::Int32, ::GAHIJDIJILA*, const ::MethodInfo*);
    struct Hook_PCKFOJAALEH { static constexpr ::std::uintptr_t rva = 0x1101F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKFOJAALEH"; using Fn = Fn_PCKFOJAALEH; };
    ::System::Boolean PCKFOJAALEH(::System::Int32 a1, ::GAHIJDIJILA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_PCKFOJAALEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::GAHIJDIJILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_PCKFOJAALEH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCJCAIDAKOH = ::System::Boolean (*)(void*, ::KHEFLMCICBH, const ::MethodInfo*);
    struct Hook_FCJCAIDAKOH { static constexpr ::std::uintptr_t rva = 0x1101F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJCAIDAKOH"; using Fn = Fn_FCJCAIDAKOH; };
    ::System::Boolean FCJCAIDAKOH(::KHEFLMCICBH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_FCJCAIDAKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHEFLMCICBH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_FCJCAIDAKOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOANJHMGLF = ::System::Void (*)(void*, ::KHEFLMCICBH, ::UnityEngine::Rendering::SimpRTXRendererHandle, const ::MethodInfo*);
    struct Hook_BIOANJHMGLF { static constexpr ::std::uintptr_t rva = 0x1101F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOANJHMGLF"; using Fn = Fn_BIOANJHMGLF; };
    ::System::Void BIOANJHMGLF(::KHEFLMCICBH a1, ::UnityEngine::Rendering::SimpRTXRendererHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_BIOANJHMGLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHEFLMCICBH, ::UnityEngine::Rendering::SimpRTXRendererHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_BIOANJHMGLF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPGAGOELCBG = ::System::Boolean (*)(void*, ::KHEFLMCICBH, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_PPGAGOELCBG { static constexpr ::std::uintptr_t rva = 0x1101F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPGAGOELCBG"; using Fn = Fn_PPGAGOELCBG; };
    ::System::Boolean PPGAGOELCBG(::KHEFLMCICBH a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_PPGAGOELCBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHEFLMCICBH, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_PPGAGOELCBG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OEDMNFJOBNJ = ::System::Boolean (*)(void*, ::KHEFLMCICBH, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_OEDMNFJOBNJ { static constexpr ::std::uintptr_t rva = 0x1101F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEDMNFJOBNJ"; using Fn = Fn_OEDMNFJOBNJ; };
    ::System::Boolean OEDMNFJOBNJ(::KHEFLMCICBH a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_OEDMNFJOBNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHEFLMCICBH, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_OEDMNFJOBNJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HABJKLPECBB = ::System::Boolean (*)(void*, ::KHEFLMCICBH, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_HABJKLPECBB { static constexpr ::std::uintptr_t rva = 0x1101FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABJKLPECBB"; using Fn = Fn_HABJKLPECBB; };
    ::System::Boolean HABJKLPECBB(::KHEFLMCICBH a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_HABJKLPECBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHEFLMCICBH, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_HABJKLPECBB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDCGNGDPGAM = ::System::Void (*)(void*, ::KHEFLMCICBH, const ::MethodInfo*);
    struct Hook_LDCGNGDPGAM { static constexpr ::std::uintptr_t rva = 0x1101FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDCGNGDPGAM"; using Fn = Fn_LDCGNGDPGAM; };
    ::System::Void LDCGNGDPGAM(::KHEFLMCICBH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_LDCGNGDPGAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHEFLMCICBH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_LDCGNGDPGAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1101FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HILNCKNOJIL = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HILNCKNOJIL { static constexpr ::std::uintptr_t rva = 0x1101F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HILNCKNOJIL"; using Fn = Fn_HILNCKNOJIL; };
    static ::System::UInt32 HILNCKNOJIL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGCDPJMJEI_HILNCKNOJIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGCDPJMJEI_HILNCKNOJIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJGCDPJMJEI) == 0x30, "DJGCDPJMJEI size mismatch");
static_assert(offsetof(DJGCDPJMJEI, DKOGNHJGHME) == 0x10, "DJGCDPJMJEI.DKOGNHJGHME offset mismatch");
static_assert(offsetof(DJGCDPJMJEI, MEEPDDMNLCH) == 0x18, "DJGCDPJMJEI.MEEPDDMNLCH offset mismatch");
static_assert(offsetof(DJGCDPJMJEI, FJHFPJIDPGF) == 0x20, "DJGCDPJMJEI.FJHFPJIDPGF offset mismatch");
static_assert(offsetof(DJGCDPJMJEI, INLNAPGDGHP) == 0x24, "DJGCDPJMJEI.INLNAPGDGHP offset mismatch");
static_assert(offsetof(DJGCDPJMJEI, NOFJHDDGPPE) == 0x28, "DJGCDPJMJEI.NOFJHDDGPPE offset mismatch");
UNITYSDK_DIAG_POP
