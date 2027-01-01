#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NLOOHFMLFMM_CTOR_OFFSET UNITYSDK_OFFSET(0xCD143E0)
#define NLOOHFMLFMM_ONBIND_OFFSET UNITYSDK_OFFSET(0xCD13BD0)
#define NLOOHFMLFMM_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCD13DE0)
#define NLOOHFMLFMM_PKNBCMJNHDO_OFFSET UNITYSDK_OFFSET(0xCD13F10)
#define NLOOHFMLFMM_KOGJBOIEPOM_OFFSET UNITYSDK_OFFSET(0xCD13F70)
#define NLOOHFMLFMM_FNFBPFAOELN_OFFSET UNITYSDK_OFFSET(0xCD13FF0)
#define NLOOHFMLFMM_HPKAAIMCAPC_OFFSET UNITYSDK_OFFSET(0xCD14050)
#define NLOOHFMLFMM_NFFAGDNMDBJ_OFFSET UNITYSDK_OFFSET(0xCD140A0)
#define NLOOHFMLFMM_EGLHCCFNAGK_OFFSET UNITYSDK_OFFSET(0xCD141D0)
#define NLOOHFMLFMM_COPGACEDIEI_OFFSET UNITYSDK_OFFSET(0xCD14290)
#define NLOOHFMLFMM_HPCHPPILBAF_OFFSET UNITYSDK_OFFSET(0xCD14100)
#define NLOOHFMLFMM_CMIEMCPGBID_OFFSET UNITYSDK_OFFSET(0xCD14330)

namespace offsets {
struct NLOOHFMLFMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75577u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOEGMABOPEB = 0x68u;
    static constexpr ::std::size_t kField_HJLKNPIFNGI = 0x70u;
    static constexpr ::std::size_t kField_PFKCKIOAOFO = 0x78u;
    static constexpr ::std::size_t kField_DCGIOALPDGL = 0x80u;
    static constexpr ::std::size_t kField_GFKPFMOAKCF = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD143E0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCD13BD0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCD13DE0u;
    static constexpr ::std::uintptr_t kRva_PKNBCMJNHDO = 0xCD13F10u;
    static constexpr ::std::uintptr_t kRva_KOGJBOIEPOM = 0xCD13F70u;
    static constexpr ::std::uintptr_t kRva_FNFBPFAOELN = 0xCD13FF0u;
    static constexpr ::std::uintptr_t kRva_HPKAAIMCAPC = 0xCD14050u;
    static constexpr ::std::uintptr_t kRva_NFFAGDNMDBJ = 0xCD140A0u;
    static constexpr ::std::uintptr_t kRva_EGLHCCFNAGK = 0xCD141D0u;
    static constexpr ::std::uintptr_t kRva_COPGACEDIEI = 0xCD14290u;
    static constexpr ::std::uintptr_t kRva_HPCHPPILBAF = 0xCD14100u;
    static constexpr ::std::uintptr_t kRva_CMIEMCPGBID = 0xCD14330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLOOHFMLFMM_TypeDefinitionIndex = 75577u;
#pragma pack(push, 1)
class NLOOHFMLFMM : public ::FMPCODLIOLG {
public:
    ::RPG::Client::GridFightOrbData* OOEGMABOPEB; // 0x68
    ::Il2CppObject* HJLKNPIFNGI; // 0x70
    ::NNCKBIHOFIP* PFKCKIOAOFO; // 0x78
    ::System::Boolean DCGIOALPDGL; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::UInt32 GFKPFMOAKCF; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD143E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOOHFMLFMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOOHFMLFMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCD13BD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOOHFMLFMM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOOHFMLFMM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::GridFightOrbData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCD13DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::GridFightOrbData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOOHFMLFMM_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightOrbData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOOHFMLFMM_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKNBCMJNHDO = ::RPG::GameCore::GridFightOrbType (*)(void*, const ::MethodInfo*);
    struct Hook_PKNBCMJNHDO { static constexpr ::std::uintptr_t rva = 0xCD13F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKNBCMJNHDO"; using Fn = Fn_PKNBCMJNHDO; };
    ::RPG::GameCore::GridFightOrbType PKNBCMJNHDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOOHFMLFMM_PKNBCMJNHDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightOrbType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOOHFMLFMM_PKNBCMJNHDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KOGJBOIEPOM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KOGJBOIEPOM { static constexpr ::std::uintptr_t rva = 0xCD13F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOGJBOIEPOM"; using Fn = Fn_KOGJBOIEPOM; };
    ::System::Void KOGJBOIEPOM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOOHFMLFMM_KOGJBOIEPOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOOHFMLFMM_KOGJBOIEPOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNFBPFAOELN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FNFBPFAOELN { static constexpr ::std::uintptr_t rva = 0xCD13FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNFBPFAOELN"; using Fn = Fn_FNFBPFAOELN; };
    ::System::Void FNFBPFAOELN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOOHFMLFMM_FNFBPFAOELN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOOHFMLFMM_FNFBPFAOELN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPKAAIMCAPC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HPKAAIMCAPC { static constexpr ::std::uintptr_t rva = 0xCD14050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKAAIMCAPC"; using Fn = Fn_HPKAAIMCAPC; };
    ::System::Void HPKAAIMCAPC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOOHFMLFMM_HPKAAIMCAPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOOHFMLFMM_HPKAAIMCAPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFFAGDNMDBJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NFFAGDNMDBJ { static constexpr ::std::uintptr_t rva = 0xCD140A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFFAGDNMDBJ"; using Fn = Fn_NFFAGDNMDBJ; };
    ::System::Void NFFAGDNMDBJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOOHFMLFMM_NFFAGDNMDBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOOHFMLFMM_NFFAGDNMDBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGLHCCFNAGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGLHCCFNAGK { static constexpr ::std::uintptr_t rva = 0xCD141D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGLHCCFNAGK"; using Fn = Fn_EGLHCCFNAGK; };
    ::System::Void EGLHCCFNAGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOOHFMLFMM_EGLHCCFNAGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOOHFMLFMM_EGLHCCFNAGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COPGACEDIEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COPGACEDIEI { static constexpr ::std::uintptr_t rva = 0xCD14290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPGACEDIEI"; using Fn = Fn_COPGACEDIEI; };
    ::System::Void COPGACEDIEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOOHFMLFMM_COPGACEDIEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOOHFMLFMM_COPGACEDIEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPCHPPILBAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPCHPPILBAF { static constexpr ::std::uintptr_t rva = 0xCD14100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPCHPPILBAF"; using Fn = Fn_HPCHPPILBAF; };
    ::System::Void HPCHPPILBAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOOHFMLFMM_HPCHPPILBAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOOHFMLFMM_HPCHPPILBAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMIEMCPGBID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMIEMCPGBID { static constexpr ::std::uintptr_t rva = 0xCD14330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIEMCPGBID"; using Fn = Fn_CMIEMCPGBID; };
    ::System::Void CMIEMCPGBID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOOHFMLFMM_CMIEMCPGBID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOOHFMLFMM_CMIEMCPGBID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLOOHFMLFMM) == 0x88, "NLOOHFMLFMM size mismatch");
static_assert(offsetof(NLOOHFMLFMM, OOEGMABOPEB) == 0x68, "NLOOHFMLFMM.OOEGMABOPEB offset mismatch");
static_assert(offsetof(NLOOHFMLFMM, HJLKNPIFNGI) == 0x70, "NLOOHFMLFMM.HJLKNPIFNGI offset mismatch");
static_assert(offsetof(NLOOHFMLFMM, PFKCKIOAOFO) == 0x78, "NLOOHFMLFMM.PFKCKIOAOFO offset mismatch");
static_assert(offsetof(NLOOHFMLFMM, DCGIOALPDGL) == 0x80, "NLOOHFMLFMM.DCGIOALPDGL offset mismatch");
static_assert(offsetof(NLOOHFMLFMM, GFKPFMOAKCF) == 0x84, "NLOOHFMLFMM.GFKPFMOAKCF offset mismatch");
UNITYSDK_DIAG_POP
