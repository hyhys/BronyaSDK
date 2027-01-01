#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define IOBGKAHCDMF_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB9840)
#define IOBGKAHCDMF_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEB98C0)
#define IOBGKAHCDMF_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xBEB7F90)
#define IOBGKAHCDMF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEB85E0)
#define IOBGKAHCDMF_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xBEB84B0)
#define IOBGKAHCDMF_OJNHAKEGGEK_OFFSET UNITYSDK_OFFSET(0xBEB8700)
#define IOBGKAHCDMF_BEIPHHKFHCK_OFFSET UNITYSDK_OFFSET(0xBEB89B0)
#define IOBGKAHCDMF_ICJGCEMONLC_OFFSET UNITYSDK_OFFSET(0xBEB8AC0)
#define IOBGKAHCDMF_HADJBAMAAMI_OFFSET UNITYSDK_OFFSET(0xBEB8C00)
#define IOBGKAHCDMF_AIMMCIPEIIB_OFFSET UNITYSDK_OFFSET(0xBEB8280)
#define IOBGKAHCDMF_BBGDLOOCLLO_OFFSET UNITYSDK_OFFSET(0xBEB8390)
#define IOBGKAHCDMF_HOLKOEINPPF_OFFSET UNITYSDK_OFFSET(0xBEB9100)
#define IOBGKAHCDMF_GEOFCJFNPHN_OFFSET UNITYSDK_OFFSET(0xBEB8EF0)
#define IOBGKAHCDMF_BMJAFLCLADI_OFFSET UNITYSDK_OFFSET(0xBEB9030)
#define IOBGKAHCDMF_PMFHCIMNMPK_OFFSET UNITYSDK_OFFSET(0xBEB9320)
#define IOBGKAHCDMF_AICJBNDALMJ_OFFSET UNITYSDK_OFFSET(0xBEB9420)
#define IOBGKAHCDMF_LBMNLJMPKAG_OFFSET UNITYSDK_OFFSET(0xBEB87B0)
#define IOBGKAHCDMF_HNAGKACGOPE_OFFSET UNITYSDK_OFFSET(0xBEB9620)
#define IOBGKAHCDMF_EHPKNBBNGOP_OFFSET UNITYSDK_OFFSET(0xBEB8E40)

namespace offsets {
struct IOBGKAHCDMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63052u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGIODBBJLAK = 0x10u;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x20u;
    static constexpr ::std::size_t kField_KHNNFPPOMCL = 0x24u;
    static constexpr ::std::uint32_t kStatic_JACFEBMPJIE = 0x77920u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB9840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBEB98C0u;
    static constexpr ::std::uintptr_t kRva_BGOMKDMBLKK = 0xBEB7F90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEB85E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xBEB84B0u;
    static constexpr ::std::uintptr_t kRva_OJNHAKEGGEK = 0xBEB8700u;
    static constexpr ::std::uintptr_t kRva_BEIPHHKFHCK = 0xBEB89B0u;
    static constexpr ::std::uintptr_t kRva_ICJGCEMONLC = 0xBEB8AC0u;
    static constexpr ::std::uintptr_t kRva_HADJBAMAAMI = 0xBEB8C00u;
    static constexpr ::std::uintptr_t kRva_AIMMCIPEIIB = 0xBEB8280u;
    static constexpr ::std::uintptr_t kRva_BBGDLOOCLLO = 0xBEB8390u;
    static constexpr ::std::uintptr_t kRva_HOLKOEINPPF = 0xBEB9100u;
    static constexpr ::std::uintptr_t kRva_GEOFCJFNPHN = 0xBEB8EF0u;
    static constexpr ::std::uintptr_t kRva_BMJAFLCLADI = 0xBEB9030u;
    static constexpr ::std::uintptr_t kRva_PMFHCIMNMPK = 0xBEB9320u;
    static constexpr ::std::uintptr_t kRva_AICJBNDALMJ = 0xBEB9420u;
    static constexpr ::std::uintptr_t kRva_LBMNLJMPKAG = 0xBEB87B0u;
    static constexpr ::std::uintptr_t kRva_HNAGKACGOPE = 0xBEB9620u;
    static constexpr ::std::uintptr_t kRva_EHPKNBBNGOP = 0xBEB8E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOBGKAHCDMF_TypeDefinitionIndex = 63052u;
#pragma pack(push, 1)
class IOBGKAHCDMF : public ::Il2CppObject {
public:
    using DHCNJAMKHGG = ::IOBGKAHCDMF__DHCNJAMKHGG;
    using u_u_c_u_DisplayClass11_0 = ::IOBGKAHCDMF__u_u_c_u_DisplayClass11_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonoEffect*>* CGIODBBJLAK; // 0x10
    ::RPG::Client::MonoEffectManager* KGCNPIEDOCA; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 KHNNFPPOMCL; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_JACFEBMPJIE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IOBGKAHCDMF_TypeDefinitionIndex, 0x77920u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBEB98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BGOMKDMBLKK = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_BGOMKDMBLKK { static constexpr ::std::uintptr_t rva = 0xBEB7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGOMKDMBLKK"; using Fn = Fn_BGOMKDMBLKK; };
    ::System::IDisposable* BGOMKDMBLKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_BGOMKDMBLKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_BGOMKDMBLKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEB85E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xBEB84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_GPLLONMEDAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNHAKEGGEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJNHAKEGGEK { static constexpr ::std::uintptr_t rva = 0xBEB8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNHAKEGGEK"; using Fn = Fn_OJNHAKEGGEK; };
    ::System::Void OJNHAKEGGEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_OJNHAKEGGEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_OJNHAKEGGEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEIPHHKFHCK = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_BEIPHHKFHCK { static constexpr ::std::uintptr_t rva = 0xBEB89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEIPHHKFHCK"; using Fn = Fn_BEIPHHKFHCK; };
    ::System::Void BEIPHHKFHCK(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_BEIPHHKFHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_BEIPHHKFHCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICJGCEMONLC = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_ICJGCEMONLC { static constexpr ::std::uintptr_t rva = 0xBEB8AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJGCEMONLC"; using Fn = Fn_ICJGCEMONLC; };
    ::System::Void ICJGCEMONLC(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_ICJGCEMONLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_ICJGCEMONLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADJBAMAAMI = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_HADJBAMAAMI { static constexpr ::std::uintptr_t rva = 0xBEB8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADJBAMAAMI"; using Fn = Fn_HADJBAMAAMI; };
    ::System::Void HADJBAMAAMI(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_HADJBAMAAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_HADJBAMAAMI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AIMMCIPEIIB = ::System::Void (*)(void*, ::RPG::Client::MonoEffectManager*, const ::MethodInfo*);
    struct Hook_AIMMCIPEIIB { static constexpr ::std::uintptr_t rva = 0xBEB8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMMCIPEIIB"; using Fn = Fn_AIMMCIPEIIB; };
    ::System::Void AIMMCIPEIIB(::RPG::Client::MonoEffectManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_AIMMCIPEIIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffectManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_AIMMCIPEIIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBGDLOOCLLO = ::System::Void (*)(void*, ::RPG::Client::MonoEffectManager*, const ::MethodInfo*);
    struct Hook_BBGDLOOCLLO { static constexpr ::std::uintptr_t rva = 0xBEB8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBGDLOOCLLO"; using Fn = Fn_BBGDLOOCLLO; };
    ::System::Void BBGDLOOCLLO(::RPG::Client::MonoEffectManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_BBGDLOOCLLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffectManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_BBGDLOOCLLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOLKOEINPPF = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_HOLKOEINPPF { static constexpr ::std::uintptr_t rva = 0xBEB9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLKOEINPPF"; using Fn = Fn_HOLKOEINPPF; };
    ::System::Void HOLKOEINPPF(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_HOLKOEINPPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_HOLKOEINPPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEOFCJFNPHN = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_GEOFCJFNPHN { static constexpr ::std::uintptr_t rva = 0xBEB8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEOFCJFNPHN"; using Fn = Fn_GEOFCJFNPHN; };
    ::System::Void GEOFCJFNPHN(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_GEOFCJFNPHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_GEOFCJFNPHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMJAFLCLADI = ::System::Void (*)(::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_BMJAFLCLADI { static constexpr ::std::uintptr_t rva = 0xBEB9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMJAFLCLADI"; using Fn = Fn_BMJAFLCLADI; };
    static ::System::Void BMJAFLCLADI(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_BMJAFLCLADI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_BMJAFLCLADI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PMFHCIMNMPK = ::System::Void (*)(::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_PMFHCIMNMPK { static constexpr ::std::uintptr_t rva = 0xBEB9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFHCIMNMPK"; using Fn = Fn_PMFHCIMNMPK; };
    static ::System::Void PMFHCIMNMPK(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_PMFHCIMNMPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_PMFHCIMNMPK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AICJBNDALMJ = ::System::Void (*)(::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_AICJBNDALMJ { static constexpr ::std::uintptr_t rva = 0xBEB9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AICJBNDALMJ"; using Fn = Fn_AICJBNDALMJ; };
    static ::System::Void AICJBNDALMJ(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_AICJBNDALMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_AICJBNDALMJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LBMNLJMPKAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBMNLJMPKAG { static constexpr ::std::uintptr_t rva = 0xBEB87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMNLJMPKAG"; using Fn = Fn_LBMNLJMPKAG; };
    ::System::Void LBMNLJMPKAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_LBMNLJMPKAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_LBMNLJMPKAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNAGKACGOPE = ::System::Void (*)(::System::UInt32, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_HNAGKACGOPE { static constexpr ::std::uintptr_t rva = 0xBEB9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNAGKACGOPE"; using Fn = Fn_HNAGKACGOPE; };
    static ::System::Void HNAGKACGOPE(::System::UInt32 a1, ::RPG::Client::MonoEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_HNAGKACGOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_HNAGKACGOPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EHPKNBBNGOP = ::System::Boolean (*)(::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_EHPKNBBNGOP { static constexpr ::std::uintptr_t rva = 0xBEB8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHPKNBBNGOP"; using Fn = Fn_EHPKNBBNGOP; };
    static ::System::Boolean EHPKNBBNGOP(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_EHPKNBBNGOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_EHPKNBBNGOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOBGKAHCDMF) == 0x28, "IOBGKAHCDMF size mismatch");
static_assert(offsetof(IOBGKAHCDMF, CGIODBBJLAK) == 0x10, "IOBGKAHCDMF.CGIODBBJLAK offset mismatch");
static_assert(offsetof(IOBGKAHCDMF, KGCNPIEDOCA) == 0x18, "IOBGKAHCDMF.KGCNPIEDOCA offset mismatch");
static_assert(offsetof(IOBGKAHCDMF, GFAMGLFOMGI) == 0x20, "IOBGKAHCDMF.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(IOBGKAHCDMF, KHNNFPPOMCL) == 0x24, "IOBGKAHCDMF.KHNNFPPOMCL offset mismatch");
UNITYSDK_DIAG_POP
