#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lc/LCPNALBMKIB.h"

#define ABCKINEAAKC_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9AC10)
#define ABCKINEAAKC_DANKHPIIDOH_OFFSET UNITYSDK_OFFSET(0xBA9AAC0)

namespace offsets {
struct ABCKINEAAKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69314u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA9AC10u;
    static constexpr ::std::uintptr_t kRva_DANKHPIIDOH = 0xBA9AAC0u;
    static constexpr int kSlot_DANKHPIIDOH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABCKINEAAKC_TypeDefinitionIndex = 69314u;
#pragma pack(push, 1)
class ABCKINEAAKC : public ::LCPNALBMKIB {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA9AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCKINEAAKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCKINEAAKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DANKHPIIDOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DANKHPIIDOH { static constexpr ::std::uintptr_t rva = 0xBA9AAC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DANKHPIIDOH"; using Fn = Fn_DANKHPIIDOH; };
    ::System::Void DANKHPIIDOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCKINEAAKC_DANKHPIIDOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCKINEAAKC_DANKHPIIDOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DANKHPIIDOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABCKINEAAKC) == 0x18, "ABCKINEAAKC size mismatch");
UNITYSDK_DIAG_POP
