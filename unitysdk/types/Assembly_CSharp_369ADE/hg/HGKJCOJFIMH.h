#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGKJCOJFIMH_CTOR_OFFSET UNITYSDK_OFFSET(0x17769930)
#define HGKJCOJFIMH_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0x17769880)

namespace offsets {
struct HGKJCOJFIMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83866u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMNJNMGHDKL = 0x10u;
    static constexpr ::std::size_t kField_GEGJFPJPCHJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17769930u;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0x17769880u;
    static constexpr int kSlot_EPCCCIKOHJI = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGKJCOJFIMH_TypeDefinitionIndex = 83866u;
#pragma pack(push, 1)
class HGKJCOJFIMH : public ::Il2CppObject {
public:
    ::PBDNOJGABND* GMNJNMGHDKL; // 0x10
    ::KFMPEAOBBDP* GEGJFPJPCHJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17769930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKJCOJFIMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKJCOJFIMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPCCCIKOHJI = ::EHNMDPFKELC* (*)(void*, ::EHNMDPFKELC*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0x17769880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    ::EHNMDPFKELC* EPCCCIKOHJI(::EHNMDPFKELC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKJCOJFIMH_EPCCCIKOHJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHNMDPFKELC* (*)(void*, ::EHNMDPFKELC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKJCOJFIMH_EPCCCIKOHJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EHNMDPFKELC* CallVirtual_EPCCCIKOHJI(::EHNMDPFKELC* a1) {
        return ::unitysdk::invoke_virtual<::EHNMDPFKELC*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGKJCOJFIMH) == 0x20, "HGKJCOJFIMH size mismatch");
static_assert(offsetof(HGKJCOJFIMH, GMNJNMGHDKL) == 0x10, "HGKJCOJFIMH.GMNJNMGHDKL offset mismatch");
static_assert(offsetof(HGKJCOJFIMH, GEGJFPJPCHJ) == 0x18, "HGKJCOJFIMH.GEGJFPJPCHJ offset mismatch");
UNITYSDK_DIAG_POP
