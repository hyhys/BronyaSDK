#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJCFMFEAEBG__IOPGLLECDFH.h"

#define GJCFMFEAEBG_NBAJBMMOMAH_CTOR_OFFSET UNITYSDK_OFFSET(0x174F15B0)
#define GJCFMFEAEBG_NBAJBMMOMAH_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x174F1F70)
#define GJCFMFEAEBG_NBAJBMMOMAH_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x174F2060)

namespace offsets {
struct GJCFMFEAEBG__NBAJBMMOMAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77766u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174F15B0u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x174F1F70u;
    static constexpr int kSlot_KIGBILLGNOH = 4;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x174F2060u;
    static constexpr int kSlot_CHAHBFGGIDL = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJCFMFEAEBG__NBAJBMMOMAH_TypeDefinitionIndex = 77766u;
#pragma pack(push, 1)
class GJCFMFEAEBG__NBAJBMMOMAH : public ::GJCFMFEAEBG__IOPGLLECDFH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GJCFMFEAEBG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174F15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GJCFMFEAEBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_NBAJBMMOMAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJCFMFEAEBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_NBAJBMMOMAH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x174F1F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_NBAJBMMOMAH_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_NBAJBMMOMAH_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x174F2060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_NBAJBMMOMAH_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_NBAJBMMOMAH_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJCFMFEAEBG__NBAJBMMOMAH) == 0x20, "GJCFMFEAEBG__NBAJBMMOMAH size mismatch");
UNITYSDK_DIAG_POP
