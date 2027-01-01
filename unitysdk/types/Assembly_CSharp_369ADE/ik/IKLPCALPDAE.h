#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/df/DFFKOJEMIDD.h"

#define IKLPCALPDAE_CTOR_OFFSET UNITYSDK_OFFSET(0xBE418B0)
#define IKLPCALPDAE_PAGLGOBLGDG_OFFSET UNITYSDK_OFFSET(0xBE41360)

namespace offsets {
struct IKLPCALPDAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76774u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE418B0u;
    static constexpr ::std::uintptr_t kRva_PAGLGOBLGDG = 0xBE41360u;
    static constexpr int kSlot_PAGLGOBLGDG = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKLPCALPDAE_TypeDefinitionIndex = 76774u;
#pragma pack(push, 1)
class IKLPCALPDAE : public ::DFFKOJEMIDD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE418B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLPCALPDAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLPCALPDAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGLGOBLGDG = ::System::Void (*)(void*, ::KLGICPNPKIC*, const ::MethodInfo*);
    struct Hook_PAGLGOBLGDG { static constexpr ::std::uintptr_t rva = 0xBE41360u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGLGOBLGDG"; using Fn = Fn_PAGLGOBLGDG; };
    ::System::Void PAGLGOBLGDG(::KLGICPNPKIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLPCALPDAE_PAGLGOBLGDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLGICPNPKIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLPCALPDAE_PAGLGOBLGDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGLGOBLGDG(::KLGICPNPKIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKLPCALPDAE) == 0x10, "IKLPCALPDAE size mismatch");
UNITYSDK_DIAG_POP
