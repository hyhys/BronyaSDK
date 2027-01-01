#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ho/HOCBJOJNLLC.h"

#define ONJKKFIPKHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A87E0)
#define ONJKKFIPKHF_FCKDPOPNLIB_OFFSET UNITYSDK_OFFSET(0x1E7A8840)
#define ONJKKFIPKHF_GHDPPCEGIHA_OFFSET UNITYSDK_OFFSET(0x1E7A8990)
#define ONJKKFIPKHF_TICK_OFFSET UNITYSDK_OFFSET(0x1E7A8E10)
#define ONJKKFIPKHF_HGCPMHECECO_OFFSET UNITYSDK_OFFSET(0x1E7A9110)

namespace offsets {
struct ONJKKFIPKHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38934u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEBHIJOEDHP = 0x28u;
    static constexpr ::std::size_t kField_ACEPCNAKOEH = 0x30u;
    static constexpr ::std::size_t kField_PPENONBJDFO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7A87E0u;
    static constexpr ::std::uintptr_t kRva_FCKDPOPNLIB = 0x1E7A8840u;
    static constexpr int kSlot_FCKDPOPNLIB = 7;
    static constexpr ::std::uintptr_t kRva_GHDPPCEGIHA = 0x1E7A8990u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1E7A8E10u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_HGCPMHECECO = 0x1E7A9110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONJKKFIPKHF_TypeDefinitionIndex = 38934u;
#pragma pack(push, 1)
class ONJKKFIPKHF : public ::HOCBJOJNLLC {
public:
    using u_u_c_u_DisplayClass3_0 = ::ONJKKFIPKHF__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::Il2CppObject*>* MEBHIJOEDHP; // 0x28
    ::System::UInt64 ACEPCNAKOEH; // 0x30
    ::System::Int32 PPENONBJDFO; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7A87E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONJKKFIPKHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONJKKFIPKHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCKDPOPNLIB = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_FCKDPOPNLIB { static constexpr ::std::uintptr_t rva = 0x1E7A8840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FCKDPOPNLIB"; using Fn = Fn_FCKDPOPNLIB; };
    ::System::Void FCKDPOPNLIB(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONJKKFIPKHF_FCKDPOPNLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONJKKFIPKHF_FCKDPOPNLIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FCKDPOPNLIB(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GHDPPCEGIHA = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_GHDPPCEGIHA { static constexpr ::std::uintptr_t rva = 0x1E7A8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDPPCEGIHA"; using Fn = Fn_GHDPPCEGIHA; };
    ::System::Void GHDPPCEGIHA(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONJKKFIPKHF_GHDPPCEGIHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONJKKFIPKHF_GHDPPCEGIHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1E7A8E10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONJKKFIPKHF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONJKKFIPKHF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::NFAHODNHEKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HGCPMHECECO = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_HGCPMHECECO { static constexpr ::std::uintptr_t rva = 0x1E7A9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGCPMHECECO"; using Fn = Fn_HGCPMHECECO; };
    ::System::Void HGCPMHECECO(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONJKKFIPKHF_HGCPMHECECO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONJKKFIPKHF_HGCPMHECECO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONJKKFIPKHF) == 0x40, "ONJKKFIPKHF size mismatch");
static_assert(offsetof(ONJKKFIPKHF, MEBHIJOEDHP) == 0x28, "ONJKKFIPKHF.MEBHIJOEDHP offset mismatch");
static_assert(offsetof(ONJKKFIPKHF, ACEPCNAKOEH) == 0x30, "ONJKKFIPKHF.ACEPCNAKOEH offset mismatch");
static_assert(offsetof(ONJKKFIPKHF, PPENONBJDFO) == 0x38, "ONJKKFIPKHF.PPENONBJDFO offset mismatch");
UNITYSDK_DIAG_POP
