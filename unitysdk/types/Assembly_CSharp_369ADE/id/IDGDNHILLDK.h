#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDGDNHILLDK_CTOR_OFFSET UNITYSDK_OFFSET(0x179C14A0)
#define IDGDNHILLDK_CCTOR_OFFSET UNITYSDK_OFFSET(0x179C2850)
#define IDGDNHILLDK_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0x179C1510)
#define IDGDNHILLDK_KCJFPDGKCNN_OFFSET UNITYSDK_OFFSET(0x179C1890)
#define IDGDNHILLDK_PJKIPBDNHLC_OFFSET UNITYSDK_OFFSET(0x179C1A90)
#define IDGDNHILLDK_IGPMECPOJMO_OFFSET UNITYSDK_OFFSET(0x179C2620)
#define IDGDNHILLDK_ONEPBLBGLKO_OFFSET UNITYSDK_OFFSET(0x179C1ED0)
#define IDGDNHILLDK_EFNHLJNEHDA_OFFSET UNITYSDK_OFFSET(0x179C1F50)
#define IDGDNHILLDK_JGLEADLIBDC_OFFSET UNITYSDK_OFFSET(0x179C1E40)
#define IDGDNHILLDK_MKEFIOJBKEJ_OFFSET UNITYSDK_OFFSET(0x179C1DD0)
#define IDGDNHILLDK_JLNGFGOPEOF_OFFSET UNITYSDK_OFFSET(0x179C26A0)

namespace offsets {
struct IDGDNHILLDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87397u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x10u;
    static constexpr ::std::size_t kField_AAIODCKAFMH = 0x18u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x20u;
    static constexpr ::std::size_t kField_APIINPIAPFI = 0x28u;
    static constexpr ::std::size_t kField_NJNNCOCIGCC = 0x30u;
    static constexpr ::std::uint32_t kStatic_LCIHJAJOHNG = 0x1E7A0u;
    static constexpr ::std::uint32_t kStatic_MJNKALHBACO = 0x7870u;
    static constexpr ::std::uint32_t kStatic_DALCMFEHLJI = 0x7880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179C14A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x179C2850u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0x179C1510u;
    static constexpr ::std::uintptr_t kRva_KCJFPDGKCNN = 0x179C1890u;
    static constexpr ::std::uintptr_t kRva_PJKIPBDNHLC = 0x179C1A90u;
    static constexpr ::std::uintptr_t kRva_IGPMECPOJMO = 0x179C2620u;
    static constexpr ::std::uintptr_t kRva_ONEPBLBGLKO = 0x179C1ED0u;
    static constexpr ::std::uintptr_t kRva_EFNHLJNEHDA = 0x179C1F50u;
    static constexpr ::std::uintptr_t kRva_JGLEADLIBDC = 0x179C1E40u;
    static constexpr ::std::uintptr_t kRva_MKEFIOJBKEJ = 0x179C1DD0u;
    static constexpr ::std::uintptr_t kRva_JLNGFGOPEOF = 0x179C26A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDGDNHILLDK_TypeDefinitionIndex = 87397u;
#pragma pack(push, 1)
class IDGDNHILLDK : public ::Il2CppObject {
public:
    ::OJHMEHAHDNI* JDGBDKHIEGG; // 0x10
    ::GLHGCJPGNGB* AAIODCKAFMH; // 0x18
    ::BDHINPLKOPK* FPNMIGDJBIE; // 0x20
    ::KBKFLNHFHPF* APIINPIAPFI; // 0x28
    ::PPEJPEMHNAO* NJNNCOCIGCC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::OLBFLFEIIEN*>** StaticGet_LCIHJAJOHNG() noexcept {
        return reinterpret_cast<::Il2CppArray<::OLBFLFEIIEN*>**>(::Il2CppClass::GetStaticFieldFromIndex(IDGDNHILLDK_TypeDefinitionIndex, 0x1E7A0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_MJNKALHBACO() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(IDGDNHILLDK_TypeDefinitionIndex, 0x7870u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_DALCMFEHLJI() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(IDGDNHILLDK_TypeDefinitionIndex, 0x7880u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::BDHINPLKOPK*, ::KBKFLNHFHPF*, ::PPEJPEMHNAO*, ::OJHMEHAHDNI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179C14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BDHINPLKOPK* a1, ::KBKFLNHFHPF* a2, ::PPEJPEMHNAO* a3, ::OJHMEHAHDNI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDNHILLDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDHINPLKOPK*, ::KBKFLNHFHPF*, ::PPEJPEMHNAO*, ::OJHMEHAHDNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDNHILLDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x179C2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDNHILLDK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDNHILLDK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* (*)(void*, ::System::UInt32, ::System::Int32, ::Il2CppList<::GNEEDEDGCOI>*, ::System::Int32, ::System::String*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0x179C1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* AKJABINEGDJ(::System::UInt32 a1, ::System::Int32 a2, ::Il2CppList<::GNEEDEDGCOI>* a3, ::System::Int32 a4, ::System::String* a5, ::System::Single a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDNHILLDK_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* (*)(void*, ::System::UInt32, ::System::Int32, ::Il2CppList<::GNEEDEDGCOI>*, ::System::Int32, ::System::String*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDNHILLDK_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_KCJFPDGKCNN = ::MJDKJEIAABG* (*)(void*, ::System::UInt32, ::System::Int32, ::Il2CppList<::GNEEDEDGCOI>*, ::System::Int32, ::System::String*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KCJFPDGKCNN { static constexpr ::std::uintptr_t rva = 0x179C1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCJFPDGKCNN"; using Fn = Fn_KCJFPDGKCNN; };
    ::MJDKJEIAABG* KCJFPDGKCNN(::System::UInt32 a1, ::System::Int32 a2, ::Il2CppList<::GNEEDEDGCOI>* a3, ::System::Int32 a4, ::System::String* a5, ::System::Single a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDNHILLDK_KCJFPDGKCNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJDKJEIAABG* (*)(void*, ::System::UInt32, ::System::Int32, ::Il2CppList<::GNEEDEDGCOI>*, ::System::Int32, ::System::String*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDNHILLDK_KCJFPDGKCNN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_PJKIPBDNHLC = ::OLBFLFEIIEN* (*)(void*, ::MJDKJEIAABG*, const ::MethodInfo*);
    struct Hook_PJKIPBDNHLC { static constexpr ::std::uintptr_t rva = 0x179C1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKIPBDNHLC"; using Fn = Fn_PJKIPBDNHLC; };
    ::OLBFLFEIIEN* PJKIPBDNHLC(::MJDKJEIAABG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDNHILLDK_PJKIPBDNHLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLBFLFEIIEN* (*)(void*, ::MJDKJEIAABG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDNHILLDK_PJKIPBDNHLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGPMECPOJMO = ::RPG::Client::B51Racing::EB51RacingResultState (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IGPMECPOJMO { static constexpr ::std::uintptr_t rva = 0x179C2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGPMECPOJMO"; using Fn = Fn_IGPMECPOJMO; };
    ::RPG::Client::B51Racing::EB51RacingResultState IGPMECPOJMO(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDNHILLDK_IGPMECPOJMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::EB51RacingResultState (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDNHILLDK_IGPMECPOJMO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONEPBLBGLKO = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONEPBLBGLKO { static constexpr ::std::uintptr_t rva = 0x179C1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONEPBLBGLKO"; using Fn = Fn_ONEPBLBGLKO; };
    ::System::Boolean ONEPBLBGLKO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDNHILLDK_ONEPBLBGLKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDNHILLDK_ONEPBLBGLKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFNHLJNEHDA = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EFNHLJNEHDA { static constexpr ::std::uintptr_t rva = 0x179C1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNHLJNEHDA"; using Fn = Fn_EFNHLJNEHDA; };
    ::System::UInt32 EFNHLJNEHDA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDNHILLDK_EFNHLJNEHDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDNHILLDK_EFNHLJNEHDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGLEADLIBDC = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JGLEADLIBDC { static constexpr ::std::uintptr_t rva = 0x179C1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGLEADLIBDC"; using Fn = Fn_JGLEADLIBDC; };
    ::System::Void JGLEADLIBDC(::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDNHILLDK_JGLEADLIBDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDNHILLDK_JGLEADLIBDC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MKEFIOJBKEJ = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MKEFIOJBKEJ { static constexpr ::std::uintptr_t rva = 0x179C1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKEFIOJBKEJ"; using Fn = Fn_MKEFIOJBKEJ; };
    ::System::Boolean MKEFIOJBKEJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDNHILLDK_MKEFIOJBKEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDNHILLDK_MKEFIOJBKEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLNGFGOPEOF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JLNGFGOPEOF { static constexpr ::std::uintptr_t rva = 0x179C26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNGFGOPEOF"; using Fn = Fn_JLNGFGOPEOF; };
    ::System::Boolean JLNGFGOPEOF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDNHILLDK_JLNGFGOPEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDNHILLDK_JLNGFGOPEOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDGDNHILLDK) == 0x38, "IDGDNHILLDK size mismatch");
static_assert(offsetof(IDGDNHILLDK, JDGBDKHIEGG) == 0x10, "IDGDNHILLDK.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(IDGDNHILLDK, AAIODCKAFMH) == 0x18, "IDGDNHILLDK.AAIODCKAFMH offset mismatch");
static_assert(offsetof(IDGDNHILLDK, FPNMIGDJBIE) == 0x20, "IDGDNHILLDK.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(IDGDNHILLDK, APIINPIAPFI) == 0x28, "IDGDNHILLDK.APIINPIAPFI offset mismatch");
static_assert(offsetof(IDGDNHILLDK, NJNNCOCIGCC) == 0x30, "IDGDNHILLDK.NJNNCOCIGCC offset mismatch");
UNITYSDK_DIAG_POP
