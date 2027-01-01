#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGAOIDMFICM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF2D740)
#define OGAOIDMFICM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCF2D830)
#define OGAOIDMFICM_LJPHCJJHIIO_OFFSET UNITYSDK_OFFSET(0xCF2D930)
#define OGAOIDMFICM_JCINGFOFKFM_OFFSET UNITYSDK_OFFSET(0xCF2DA90)
#define OGAOIDMFICM_JKIHJDIBKOO_OFFSET UNITYSDK_OFFSET(0xCF2DBC0)
#define OGAOIDMFICM_PPJEKNNLCIO_OFFSET UNITYSDK_OFFSET(0xCF2DE30)

namespace offsets {
struct OGAOIDMFICM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82801u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x10u;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF2D740u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCF2D830u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_LJPHCJJHIIO = 0xCF2D930u;
    static constexpr ::std::uintptr_t kRva_JCINGFOFKFM = 0xCF2DA90u;
    static constexpr ::std::uintptr_t kRva_JKIHJDIBKOO = 0xCF2DBC0u;
    static constexpr ::std::uintptr_t kRva_PPJEKNNLCIO = 0xCF2DE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGAOIDMFICM_TypeDefinitionIndex = 82801u;
#pragma pack(push, 1)
class OGAOIDMFICM : public ::Il2CppObject {
public:
    ::APFLEBPPFBN* HINDODOFCLK; // 0x10
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
    ::BCEJIEJPDFN* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::APFLEBPPFBN*, ::ENGCILFEIDN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF2D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::APFLEBPPFBN* a2, ::ENGCILFEIDN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAOIDMFICM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::APFLEBPPFBN*, ::ENGCILFEIDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAOIDMFICM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCF2D830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAOIDMFICM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAOIDMFICM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LJPHCJJHIIO = ::System::Void (*)(void*, ::IAEILMGIALK*, const ::MethodInfo*);
    struct Hook_LJPHCJJHIIO { static constexpr ::std::uintptr_t rva = 0xCF2D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPHCJJHIIO"; using Fn = Fn_LJPHCJJHIIO; };
    ::System::Void LJPHCJJHIIO(::IAEILMGIALK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAOIDMFICM_LJPHCJJHIIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAEILMGIALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAOIDMFICM_LJPHCJJHIIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCINGFOFKFM = ::System::Void (*)(void*, ::IAEILMGIALK*, const ::MethodInfo*);
    struct Hook_JCINGFOFKFM { static constexpr ::std::uintptr_t rva = 0xCF2DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCINGFOFKFM"; using Fn = Fn_JCINGFOFKFM; };
    ::System::Void JCINGFOFKFM(::IAEILMGIALK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAOIDMFICM_JCINGFOFKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAEILMGIALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAOIDMFICM_JCINGFOFKFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKIHJDIBKOO = ::System::Void (*)(void*, ::IAEILMGIALK*, const ::MethodInfo*);
    struct Hook_JKIHJDIBKOO { static constexpr ::std::uintptr_t rva = 0xCF2DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKIHJDIBKOO"; using Fn = Fn_JKIHJDIBKOO; };
    ::System::Void JKIHJDIBKOO(::IAEILMGIALK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAOIDMFICM_JKIHJDIBKOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAEILMGIALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAOIDMFICM_JKIHJDIBKOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPJEKNNLCIO = ::System::Void (*)(::IAEILMGIALK*, const ::MethodInfo*);
    struct Hook_PPJEKNNLCIO { static constexpr ::std::uintptr_t rva = 0xCF2DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPJEKNNLCIO"; using Fn = Fn_PPJEKNNLCIO; };
    static ::System::Void PPJEKNNLCIO(::IAEILMGIALK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGAOIDMFICM_PPJEKNNLCIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IAEILMGIALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGAOIDMFICM_PPJEKNNLCIO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGAOIDMFICM) == 0x28, "OGAOIDMFICM size mismatch");
static_assert(offsetof(OGAOIDMFICM, HINDODOFCLK) == 0x10, "OGAOIDMFICM.HINDODOFCLK offset mismatch");
static_assert(offsetof(OGAOIDMFICM, KDKAGOHPOOC) == 0x18, "OGAOIDMFICM.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(OGAOIDMFICM, EEFMDEHLLFI) == 0x20, "OGAOIDMFICM.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
