#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ib/IBNAFGFFJLJ.h"

#define JLJHFLEECLF_CTOR_OFFSET UNITYSDK_OFFSET(0xC166360)
#define JLJHFLEECLF_NMDDKPMDNPA_OFFSET UNITYSDK_OFFSET(0xC165F90)
#define JLJHFLEECLF_MJNMFMEDJJM_OFFSET UNITYSDK_OFFSET(0xC1661B0)
#define JLJHFLEECLF_EJNEFDIIINJ_OFFSET UNITYSDK_OFFSET(0xC166240)
#define JLJHFLEECLF_CFINKMFANFE_OFFSET UNITYSDK_OFFSET(0xC1662A0)
#define JLJHFLEECLF_HBIAECKEGOG_OFFSET UNITYSDK_OFFSET(0xC166070)
#define JLJHFLEECLF_IGJAJLGKCOB_OFFSET UNITYSDK_OFFSET(0xC166140)
#define JLJHFLEECLF_GJEOIAFHCGH_OFFSET UNITYSDK_OFFSET(0xC166300)

namespace offsets {
struct JLJHFLEECLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77492u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOBFMNIDJJG = 0x48u;
    static constexpr ::std::size_t kField_FBBBBCJGOBG = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC166360u;
    static constexpr ::std::uintptr_t kRva_NMDDKPMDNPA = 0xC165F90u;
    static constexpr ::std::uintptr_t kRva_MJNMFMEDJJM = 0xC1661B0u;
    static constexpr int kSlot_MJNMFMEDJJM = 5;
    static constexpr ::std::uintptr_t kRva_EJNEFDIIINJ = 0xC166240u;
    static constexpr int kSlot_EJNEFDIIINJ = 6;
    static constexpr ::std::uintptr_t kRva_CFINKMFANFE = 0xC1662A0u;
    static constexpr int kSlot_CFINKMFANFE = 7;
    static constexpr ::std::uintptr_t kRva_HBIAECKEGOG = 0xC166070u;
    static constexpr ::std::uintptr_t kRva_IGJAJLGKCOB = 0xC166140u;
    static constexpr ::std::uintptr_t kRva_GJEOIAFHCGH = 0xC166300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLJHFLEECLF_TypeDefinitionIndex = 77492u;
#pragma pack(push, 1)
class JLJHFLEECLF : public ::IBNAFGFFJLJ {
public:
    ::CIMOKFGNKCB* HOBFMNIDJJG; // 0x48
    ::System::Boolean FBBBBCJGOBG; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC166360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJHFLEECLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJHFLEECLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMDDKPMDNPA = ::System::Void (*)(void*, ::IBNAFGFFJLJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NMDDKPMDNPA { static constexpr ::std::uintptr_t rva = 0xC165F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMDDKPMDNPA"; using Fn = Fn_NMDDKPMDNPA; };
    ::System::Void NMDDKPMDNPA(::IBNAFGFFJLJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJHFLEECLF_NMDDKPMDNPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBNAFGFFJLJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJHFLEECLF_NMDDKPMDNPA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJNMFMEDJJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJNMFMEDJJM { static constexpr ::std::uintptr_t rva = 0xC1661B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MJNMFMEDJJM"; using Fn = Fn_MJNMFMEDJJM; };
    ::System::Void MJNMFMEDJJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJHFLEECLF_MJNMFMEDJJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJHFLEECLF_MJNMFMEDJJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MJNMFMEDJJM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EJNEFDIIINJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJNEFDIIINJ { static constexpr ::std::uintptr_t rva = 0xC166240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EJNEFDIIINJ"; using Fn = Fn_EJNEFDIIINJ; };
    ::System::Void EJNEFDIIINJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJHFLEECLF_EJNEFDIIINJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJHFLEECLF_EJNEFDIIINJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EJNEFDIIINJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CFINKMFANFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFINKMFANFE { static constexpr ::std::uintptr_t rva = 0xC1662A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CFINKMFANFE"; using Fn = Fn_CFINKMFANFE; };
    ::System::Void CFINKMFANFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJHFLEECLF_CFINKMFANFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJHFLEECLF_CFINKMFANFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CFINKMFANFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HBIAECKEGOG = ::System::Void (*)(void*, ::IBNAFGFFJLJ*, const ::MethodInfo*);
    struct Hook_HBIAECKEGOG { static constexpr ::std::uintptr_t rva = 0xC166070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBIAECKEGOG"; using Fn = Fn_HBIAECKEGOG; };
    ::System::Void HBIAECKEGOG(::IBNAFGFFJLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJHFLEECLF_HBIAECKEGOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBNAFGFFJLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJHFLEECLF_HBIAECKEGOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGJAJLGKCOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGJAJLGKCOB { static constexpr ::std::uintptr_t rva = 0xC166140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGJAJLGKCOB"; using Fn = Fn_IGJAJLGKCOB; };
    ::System::Void IGJAJLGKCOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJHFLEECLF_IGJAJLGKCOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJHFLEECLF_IGJAJLGKCOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJEOIAFHCGH = ::RPG::Client::ActivityAlley::AlleyPackGoodData* (*)(void*, const ::MethodInfo*);
    struct Hook_GJEOIAFHCGH { static constexpr ::std::uintptr_t rva = 0xC166300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJEOIAFHCGH"; using Fn = Fn_GJEOIAFHCGH; };
    ::RPG::Client::ActivityAlley::AlleyPackGoodData* GJEOIAFHCGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJHFLEECLF_GJEOIAFHCGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackGoodData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJHFLEECLF_GJEOIAFHCGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLJHFLEECLF) == 0x58, "JLJHFLEECLF size mismatch");
static_assert(offsetof(JLJHFLEECLF, HOBFMNIDJJG) == 0x48, "JLJHFLEECLF.HOBFMNIDJJG offset mismatch");
static_assert(offsetof(JLJHFLEECLF, FBBBBCJGOBG) == 0x50, "JLJHFLEECLF.FBBBBCJGOBG offset mismatch");
UNITYSDK_DIAG_POP
