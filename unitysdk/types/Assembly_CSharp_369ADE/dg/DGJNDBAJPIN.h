#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGJNDBAJPIN_CTOR_OFFSET UNITYSDK_OFFSET(0x10363C50)
#define DGJNDBAJPIN_LATEEXECUTE_OFFSET UNITYSDK_OFFSET(0x10363C70)

namespace offsets {
struct DGJNDBAJPIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80497u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10363C50u;
    static constexpr ::std::uintptr_t kRva_LateExecute = 0x10363C70u;
    static constexpr int kSlot_LateExecute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGJNDBAJPIN_TypeDefinitionIndex = 80497u;
#pragma pack(push, 1)
class DGJNDBAJPIN : public ::Il2CppObject {
public:
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::EFODGECFLLC* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10363C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGJNDBAJPIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGJNDBAJPIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LateExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateExecute { static constexpr ::std::uintptr_t rva = 0x10363C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateExecute"; using Fn = Fn_LateExecute; };
    ::System::Void LateExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGJNDBAJPIN_LATEEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGJNDBAJPIN_LATEEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGJNDBAJPIN) == 0x20, "DGJNDBAJPIN size mismatch");
static_assert(offsetof(DGJNDBAJPIN, PDENFEFCAGN) == 0x10, "DGJNDBAJPIN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DGJNDBAJPIN, EEFMDEHLLFI) == 0x18, "DGJNDBAJPIN.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
