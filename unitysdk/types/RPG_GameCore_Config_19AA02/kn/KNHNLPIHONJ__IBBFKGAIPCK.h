#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/kn/KNHNLPIHONJ__BlobLabel.h"

#define KNHNLPIHONJ_IBBFKGAIPCK_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED8F70)
#define KNHNLPIHONJ_IBBFKGAIPCK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ED8F80)

namespace offsets {
struct KNHNLPIHONJ__IBBFKGAIPCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10668u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOPDMGOHKJC = 0x0u;
    static constexpr ::std::size_t kField_GPFPJDAHIOF = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ED8F70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3ED8F80u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNHNLPIHONJ__IBBFKGAIPCK_TypeDefinitionIndex = 10668u;
#pragma pack(push, 1)
struct KNHNLPIHONJ__IBBFKGAIPCK {
    ::KNHNLPIHONJ__BlobLabel MOPDMGOHKJC; // 0x0
    ::System::Boolean GPFPJDAHIOF; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNHNLPIHONJ__BlobLabel, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ED8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNHNLPIHONJ__BlobLabel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_IBBFKGAIPCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNHNLPIHONJ__BlobLabel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_IBBFKGAIPCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ED8F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_IBBFKGAIPCK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_IBBFKGAIPCK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNHNLPIHONJ__IBBFKGAIPCK) == 0x8, "KNHNLPIHONJ__IBBFKGAIPCK size mismatch");
static_assert(offsetof(KNHNLPIHONJ__IBBFKGAIPCK, MOPDMGOHKJC) == 0x0, "KNHNLPIHONJ__IBBFKGAIPCK.MOPDMGOHKJC offset mismatch");
static_assert(offsetof(KNHNLPIHONJ__IBBFKGAIPCK, GPFPJDAHIOF) == 0x4, "KNHNLPIHONJ__IBBFKGAIPCK.GPFPJDAHIOF offset mismatch");
UNITYSDK_DIAG_POP
