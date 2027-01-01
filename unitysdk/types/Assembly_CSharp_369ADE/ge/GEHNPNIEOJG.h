#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEHNPNIEOJG_CTOR_OFFSET UNITYSDK_OFFSET(0x174620C0)
#define GEHNPNIEOJG_LATEEXECUTE_OFFSET UNITYSDK_OFFSET(0x17462160)

namespace offsets {
struct GEHNPNIEOJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80501u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_JKEKGMCBLEF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174620C0u;
    static constexpr ::std::uintptr_t kRva_LateExecute = 0x17462160u;
    static constexpr int kSlot_LateExecute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEHNPNIEOJG_TypeDefinitionIndex = 80501u;
#pragma pack(push, 1)
class GEHNPNIEOJG : public ::Il2CppObject {
public:
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::Il2CppObject* JKEKGMCBLEF; // 0x18
    ::EFODGECFLLC* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174620C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHNPNIEOJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHNPNIEOJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LateExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateExecute { static constexpr ::std::uintptr_t rva = 0x17462160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateExecute"; using Fn = Fn_LateExecute; };
    ::System::Void LateExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHNPNIEOJG_LATEEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHNPNIEOJG_LATEEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEHNPNIEOJG) == 0x28, "GEHNPNIEOJG size mismatch");
static_assert(offsetof(GEHNPNIEOJG, PDENFEFCAGN) == 0x10, "GEHNPNIEOJG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(GEHNPNIEOJG, JKEKGMCBLEF) == 0x18, "GEHNPNIEOJG.JKEKGMCBLEF offset mismatch");
static_assert(offsetof(GEHNPNIEOJG, EEFMDEHLLFI) == 0x20, "GEHNPNIEOJG.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
