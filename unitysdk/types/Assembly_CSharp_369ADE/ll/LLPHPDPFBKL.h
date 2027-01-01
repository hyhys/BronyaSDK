#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define LLPHPDPFBKL_CTOR_OFFSET UNITYSDK_OFFSET(0xC7817C0)
#define LLPHPDPFBKL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC77F940)
#define LLPHPDPFBKL_NIMKDJPAHKH_OFFSET UNITYSDK_OFFSET(0xC780100)
#define LLPHPDPFBKL_IFCKLCDFGHK_OFFSET UNITYSDK_OFFSET(0xC77FCA0)
#define LLPHPDPFBKL_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xC7802B0)
#define LLPHPDPFBKL_HBMPJLPNECN_OFFSET UNITYSDK_OFFSET(0xC780070)
#define LLPHPDPFBKL_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xC780DC0)
#define LLPHPDPFBKL_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xC780E40)
#define LLPHPDPFBKL_TICK_OFFSET UNITYSDK_OFFSET(0xC780F00)
#define LLPHPDPFBKL_IKDMAFCHICM_OFFSET UNITYSDK_OFFSET(0xC780310)
#define LLPHPDPFBKL_OIBCJNMFJFM_OFFSET UNITYSDK_OFFSET(0xC7810A0)
#define LLPHPDPFBKL_PNIEFOONFOP_OFFSET UNITYSDK_OFFSET(0xC77FB20)
#define LLPHPDPFBKL_CENHGGHMENL_OFFSET UNITYSDK_OFFSET(0xC77FBA0)
#define LLPHPDPFBKL_KDMHEIIDBIE_OFFSET UNITYSDK_OFFSET(0xC780F90)
#define LLPHPDPFBKL_PKGNNMBKHBC_OFFSET UNITYSDK_OFFSET(0xC7816A0)
#define LLPHPDPFBKL_OMGPLHJLILH_OFFSET UNITYSDK_OFFSET(0xC781700)
#define LLPHPDPFBKL_KMNKLLBBBIN_OFFSET UNITYSDK_OFFSET(0xC781760)
#define LLPHPDPFBKL_DOBCCOOKGGO_OFFSET UNITYSDK_OFFSET(0xC781620)

namespace offsets {
struct LLPHPDPFBKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50944u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INPDNIHAEEG = 0x38u;
    static constexpr ::std::size_t kField_GCBMHAAOANI = 0x40u;
    static constexpr ::std::size_t kField_KNCIKKHBPPJ = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7817C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC77F940u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_NIMKDJPAHKH = 0xC780100u;
    static constexpr ::std::uintptr_t kRva_IFCKLCDFGHK = 0xC77FCA0u;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xC7802B0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_HBMPJLPNECN = 0xC780070u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xC780DC0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xC780E40u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC780F00u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_IKDMAFCHICM = 0xC780310u;
    static constexpr ::std::uintptr_t kRva_OIBCJNMFJFM = 0xC7810A0u;
    static constexpr ::std::uintptr_t kRva_PNIEFOONFOP = 0xC77FB20u;
    static constexpr ::std::uintptr_t kRva_CENHGGHMENL = 0xC77FBA0u;
    static constexpr ::std::uintptr_t kRva_KDMHEIIDBIE = 0xC780F90u;
    static constexpr ::std::uintptr_t kRva_PKGNNMBKHBC = 0xC7816A0u;
    static constexpr ::std::uintptr_t kRva_OMGPLHJLILH = 0xC781700u;
    static constexpr ::std::uintptr_t kRva_KMNKLLBBBIN = 0xC781760u;
    static constexpr ::std::uintptr_t kRva_DOBCCOOKGGO = 0xC781620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLPHPDPFBKL_TypeDefinitionIndex = 50944u;
#pragma pack(push, 1)
class LLPHPDPFBKL : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::ParticleSystem* INPDNIHAEEG; // 0x38
    ::UnityEngine::ParticleSystemRenderer* GCBMHAAOANI; // 0x40
    ::VLB::VolumetricLightBeam* KNCIKKHBPPJ; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7817C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC77F940u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_NIMKDJPAHKH = ::UnityEngine::ParticleSystem* (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_NIMKDJPAHKH { static constexpr ::std::uintptr_t rva = 0xC780100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIMKDJPAHKH"; using Fn = Fn_NIMKDJPAHKH; };
    ::UnityEngine::ParticleSystem* NIMKDJPAHKH(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_NIMKDJPAHKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem* (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_NIMKDJPAHKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFCKLCDFGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFCKLCDFGHK { static constexpr ::std::uintptr_t rva = 0xC77FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCKLCDFGHK"; using Fn = Fn_IFCKLCDFGHK; };
    ::System::Void IFCKLCDFGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_IFCKLCDFGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_IFCKLCDFGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xC7802B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_HBMPJLPNECN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBMPJLPNECN { static constexpr ::std::uintptr_t rva = 0xC780070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBMPJLPNECN"; using Fn = Fn_HBMPJLPNECN; };
    ::System::Void HBMPJLPNECN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_HBMPJLPNECN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_HBMPJLPNECN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xC780DC0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xC780E40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC780F00u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_IKDMAFCHICM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKDMAFCHICM { static constexpr ::std::uintptr_t rva = 0xC780310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKDMAFCHICM"; using Fn = Fn_IKDMAFCHICM; };
    ::System::Void IKDMAFCHICM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_IKDMAFCHICM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_IKDMAFCHICM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIBCJNMFJFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBCJNMFJFM { static constexpr ::std::uintptr_t rva = 0xC7810A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIBCJNMFJFM"; using Fn = Fn_OIBCJNMFJFM; };
    ::System::Void OIBCJNMFJFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_OIBCJNMFJFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_OIBCJNMFJFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNIEFOONFOP = ::VLB::VolumetricDustParticles* (*)(void*, const ::MethodInfo*);
    struct Hook_PNIEFOONFOP { static constexpr ::std::uintptr_t rva = 0xC77FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNIEFOONFOP"; using Fn = Fn_PNIEFOONFOP; };
    ::VLB::VolumetricDustParticles* PNIEFOONFOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_PNIEFOONFOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::VLB::VolumetricDustParticles* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_PNIEFOONFOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CENHGGHMENL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CENHGGHMENL { static constexpr ::std::uintptr_t rva = 0xC77FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CENHGGHMENL"; using Fn = Fn_CENHGGHMENL; };
    ::System::Boolean CENHGGHMENL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_CENHGGHMENL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_CENHGGHMENL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDMHEIIDBIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDMHEIIDBIE { static constexpr ::std::uintptr_t rva = 0xC780F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDMHEIIDBIE"; using Fn = Fn_KDMHEIIDBIE; };
    ::System::Void KDMHEIIDBIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_KDMHEIIDBIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_KDMHEIIDBIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKGNNMBKHBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PKGNNMBKHBC { static constexpr ::std::uintptr_t rva = 0xC7816A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKGNNMBKHBC"; using Fn = Fn_PKGNNMBKHBC; };
    ::System::Boolean PKGNNMBKHBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_PKGNNMBKHBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_PKGNNMBKHBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMGPLHJLILH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OMGPLHJLILH { static constexpr ::std::uintptr_t rva = 0xC781700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMGPLHJLILH"; using Fn = Fn_OMGPLHJLILH; };
    ::System::Int32 OMGPLHJLILH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_OMGPLHJLILH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_OMGPLHJLILH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMNKLLBBBIN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KMNKLLBBBIN { static constexpr ::std::uintptr_t rva = 0xC781760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMNKLLBBBIN"; using Fn = Fn_KMNKLLBBBIN; };
    ::System::Int32 KMNKLLBBBIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_KMNKLLBBBIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_KMNKLLBBBIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOBCCOOKGGO = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_DOBCCOOKGGO { static constexpr ::std::uintptr_t rva = 0xC781620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOBCCOOKGGO"; using Fn = Fn_DOBCCOOKGGO; };
    ::UnityEngine::Camera* DOBCCOOKGGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPHPDPFBKL_DOBCCOOKGGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPHPDPFBKL_DOBCCOOKGGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLPHPDPFBKL) == 0x50, "LLPHPDPFBKL size mismatch");
static_assert(offsetof(LLPHPDPFBKL, INPDNIHAEEG) == 0x38, "LLPHPDPFBKL.INPDNIHAEEG offset mismatch");
static_assert(offsetof(LLPHPDPFBKL, GCBMHAAOANI) == 0x40, "LLPHPDPFBKL.GCBMHAAOANI offset mismatch");
static_assert(offsetof(LLPHPDPFBKL, KNCIKKHBPPJ) == 0x48, "LLPHPDPFBKL.KNCIKKHBPPJ offset mismatch");
UNITYSDK_DIAG_POP
