#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEDCAKNHIMM_CTOR_OFFSET UNITYSDK_OFFSET(0x15D39210)
#define EEDCAKNHIMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15D392A0)
#define EEDCAKNHIMM_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x15D39300)

namespace offsets {
struct EEDCAKNHIMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84336u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INDNOJDKNJM = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D39210u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x15D392A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x15D39300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEDCAKNHIMM_TypeDefinitionIndex = 84336u;
#pragma pack(push, 1)
class EEDCAKNHIMM : public ::Il2CppObject {
public:
    ::BICOIIAPJKC* INDNOJDKNJM; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::BICOIIAPJKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D39210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::BICOIIAPJKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEDCAKNHIMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::BICOIIAPJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEDCAKNHIMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x15D392A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEDCAKNHIMM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEDCAKNHIMM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::EFBJOPGBJNG*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x15D39300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::EFBJOPGBJNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEDCAKNHIMM_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFBJOPGBJNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEDCAKNHIMM_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEDCAKNHIMM) == 0x20, "EEDCAKNHIMM size mismatch");
static_assert(offsetof(EEDCAKNHIMM, INDNOJDKNJM) == 0x10, "EEDCAKNHIMM.INDNOJDKNJM offset mismatch");
static_assert(offsetof(EEDCAKNHIMM, GJALMBBNNOF) == 0x18, "EEDCAKNHIMM.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
