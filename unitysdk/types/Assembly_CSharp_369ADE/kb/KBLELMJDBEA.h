#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBLELMJDBEA_CTOR_OFFSET UNITYSDK_OFFSET(0xC280460)
#define KBLELMJDBEA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2805E0)

namespace offsets {
struct KBLELMJDBEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79325u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGLIEKAILAN = 0x90u;
    static constexpr ::std::size_t kField_JEMEGKOIGOC = 0x98u;
    static constexpr ::std::size_t kField_OAOLJJHOIOO = 0xA0u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC280460u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2805E0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBLELMJDBEA_TypeDefinitionIndex = 79325u;
#pragma pack(push, 1)
class KBLELMJDBEA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x80];
    ::HFLKAOHICMK* GGLIEKAILAN; // 0x90
    ::LHDKHAJMJLD* JEMEGKOIGOC; // 0x98
    ::ICBGIKEMGPE* OAOLJJHOIOO; // 0xA0
    ::MFKLCJHKNBK* FKINCGODJEP; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MFKLCJHKNBK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC280460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MFKLCJHKNBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLELMJDBEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFKLCJHKNBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLELMJDBEA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2805E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLELMJDBEA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLELMJDBEA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBLELMJDBEA) == 0xB0, "KBLELMJDBEA size mismatch");
static_assert(offsetof(KBLELMJDBEA, GGLIEKAILAN) == 0x90, "KBLELMJDBEA.GGLIEKAILAN offset mismatch");
static_assert(offsetof(KBLELMJDBEA, JEMEGKOIGOC) == 0x98, "KBLELMJDBEA.JEMEGKOIGOC offset mismatch");
static_assert(offsetof(KBLELMJDBEA, OAOLJJHOIOO) == 0xA0, "KBLELMJDBEA.OAOLJJHOIOO offset mismatch");
static_assert(offsetof(KBLELMJDBEA, FKINCGODJEP) == 0xA8, "KBLELMJDBEA.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
