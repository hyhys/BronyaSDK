#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ib/IBNAFGFFJLJ.h"

#define CIMOKFGNKCB_CTOR_OFFSET UNITYSDK_OFFSET(0xE560A30)
#define CIMOKFGNKCB_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xE5605D0)
#define CIMOKFGNKCB_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xE560770)
#define CIMOKFGNKCB_PPMCDLBNPCM_OFFSET UNITYSDK_OFFSET(0xE560850)
#define CIMOKFGNKCB_MJNMFMEDJJM_OFFSET UNITYSDK_OFFSET(0xE5608E0)
#define CIMOKFGNKCB_EJNEFDIIINJ_OFFSET UNITYSDK_OFFSET(0xE560930)
#define CIMOKFGNKCB_CFINKMFANFE_OFFSET UNITYSDK_OFFSET(0xE560980)
#define CIMOKFGNKCB_HDIGOEPIKPB_OFFSET UNITYSDK_OFFSET(0xE5609D0)

namespace offsets {
struct CIMOKFGNKCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77493u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKKPPOFPEKO = 0x48u;
    static constexpr ::std::size_t kField_LLNIIIIIMPM = 0x50u;
    static constexpr ::std::size_t kField_FIJCJNJMIHC = 0x58u;
    static constexpr ::std::size_t kField_ABPCNOBNHMI = 0x60u;
    static constexpr ::std::size_t kField_CDEOGIGOHGB = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE560A30u;
    static constexpr ::std::uintptr_t kRva_BGOMKDMBLKK = 0xE5605D0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xE560770u;
    static constexpr ::std::uintptr_t kRva_PPMCDLBNPCM = 0xE560850u;
    static constexpr ::std::uintptr_t kRva_MJNMFMEDJJM = 0xE5608E0u;
    static constexpr int kSlot_MJNMFMEDJJM = 5;
    static constexpr ::std::uintptr_t kRva_EJNEFDIIINJ = 0xE560930u;
    static constexpr int kSlot_EJNEFDIIINJ = 6;
    static constexpr ::std::uintptr_t kRva_CFINKMFANFE = 0xE560980u;
    static constexpr int kSlot_CFINKMFANFE = 7;
    static constexpr ::std::uintptr_t kRva_HDIGOEPIKPB = 0xE5609D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIMOKFGNKCB_TypeDefinitionIndex = 77493u;
#pragma pack(push, 1)
class CIMOKFGNKCB : public ::IBNAFGFFJLJ {
public:
    ::CIMOKFGNKCB* EKKPPOFPEKO; // 0x48
    ::CIMOKFGNKCB* LLNIIIIIMPM; // 0x50
    ::CIMOKFGNKCB* FIJCJNJMIHC; // 0x58
    ::JLJHFLEECLF* ABPCNOBNHMI; // 0x60
    ::CIMOKFGNKCB* CDEOGIGOHGB; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE560A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIMOKFGNKCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIMOKFGNKCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGOMKDMBLKK = ::System::Boolean (*)(void*, ::JLJHFLEECLF*, const ::MethodInfo*);
    struct Hook_BGOMKDMBLKK { static constexpr ::std::uintptr_t rva = 0xE5605D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGOMKDMBLKK"; using Fn = Fn_BGOMKDMBLKK; };
    ::System::Boolean BGOMKDMBLKK(::JLJHFLEECLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIMOKFGNKCB_BGOMKDMBLKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JLJHFLEECLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIMOKFGNKCB_BGOMKDMBLKK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xE560770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Boolean ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIMOKFGNKCB_ABKBOGIGAEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIMOKFGNKCB_ABKBOGIGAEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPMCDLBNPCM = ::CIMOKFGNKCB* (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackDir, const ::MethodInfo*);
    struct Hook_PPMCDLBNPCM { static constexpr ::std::uintptr_t rva = 0xE560850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPMCDLBNPCM"; using Fn = Fn_PPMCDLBNPCM; };
    ::CIMOKFGNKCB* PPMCDLBNPCM(::RPG::Client::ActivityAlley::AlleyPackDir a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIMOKFGNKCB_PPMCDLBNPCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIMOKFGNKCB* (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIMOKFGNKCB_PPMCDLBNPCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJNMFMEDJJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJNMFMEDJJM { static constexpr ::std::uintptr_t rva = 0xE5608E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MJNMFMEDJJM"; using Fn = Fn_MJNMFMEDJJM; };
    ::System::Void MJNMFMEDJJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIMOKFGNKCB_MJNMFMEDJJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIMOKFGNKCB_MJNMFMEDJJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MJNMFMEDJJM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EJNEFDIIINJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJNEFDIIINJ { static constexpr ::std::uintptr_t rva = 0xE560930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EJNEFDIIINJ"; using Fn = Fn_EJNEFDIIINJ; };
    ::System::Void EJNEFDIIINJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIMOKFGNKCB_EJNEFDIIINJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIMOKFGNKCB_EJNEFDIIINJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EJNEFDIIINJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CFINKMFANFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFINKMFANFE { static constexpr ::std::uintptr_t rva = 0xE560980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CFINKMFANFE"; using Fn = Fn_CFINKMFANFE; };
    ::System::Void CFINKMFANFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIMOKFGNKCB_CFINKMFANFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIMOKFGNKCB_CFINKMFANFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CFINKMFANFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HDIGOEPIKPB = ::RPG::Client::ActivityAlley::AlleyPackGoodData* (*)(void*, const ::MethodInfo*);
    struct Hook_HDIGOEPIKPB { static constexpr ::std::uintptr_t rva = 0xE5609D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDIGOEPIKPB"; using Fn = Fn_HDIGOEPIKPB; };
    ::RPG::Client::ActivityAlley::AlleyPackGoodData* HDIGOEPIKPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIMOKFGNKCB_HDIGOEPIKPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackGoodData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIMOKFGNKCB_HDIGOEPIKPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIMOKFGNKCB) == 0x70, "CIMOKFGNKCB size mismatch");
static_assert(offsetof(CIMOKFGNKCB, EKKPPOFPEKO) == 0x48, "CIMOKFGNKCB.EKKPPOFPEKO offset mismatch");
static_assert(offsetof(CIMOKFGNKCB, LLNIIIIIMPM) == 0x50, "CIMOKFGNKCB.LLNIIIIIMPM offset mismatch");
static_assert(offsetof(CIMOKFGNKCB, FIJCJNJMIHC) == 0x58, "CIMOKFGNKCB.FIJCJNJMIHC offset mismatch");
static_assert(offsetof(CIMOKFGNKCB, ABPCNOBNHMI) == 0x60, "CIMOKFGNKCB.ABPCNOBNHMI offset mismatch");
static_assert(offsetof(CIMOKFGNKCB, CDEOGIGOHGB) == 0x68, "CIMOKFGNKCB.CDEOGIGOHGB offset mismatch");
UNITYSDK_DIAG_POP
