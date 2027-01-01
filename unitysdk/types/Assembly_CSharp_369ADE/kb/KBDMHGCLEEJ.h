#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define KBDMHGCLEEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC25B490)
#define KBDMHGCLEEJ_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC25B500)
#define KBDMHGCLEEJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC25BF40)
#define KBDMHGCLEEJ_PFFICPCIMCM_OFFSET UNITYSDK_OFFSET(0xC25B560)
#define KBDMHGCLEEJ_FLFOEBFLDNG_OFFSET UNITYSDK_OFFSET(0xC25BFD0)

namespace offsets {
struct KBDMHGCLEEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82908u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBINLLKJFPJ = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x28u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC25B490u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xC25B500u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC25BF40u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_PFFICPCIMCM = 0xC25B560u;
    static constexpr ::std::uintptr_t kRva_FLFOEBFLDNG = 0xC25BFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBDMHGCLEEJ_TypeDefinitionIndex = 82908u;
#pragma pack(push, 1)
class KBDMHGCLEEJ : public ::KNFCEJEJINK {
public:
    ::Il2CppList<::Il2CppObject*>* GBINLLKJFPJ; // 0x18
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x20
    ::LJEBKOIENMG* MKKLHFCCCNF; // 0x28
    ::System::Single LLNIGIGFCEA; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJEBKOIENMG*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC25B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJEBKOIENMG* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDMHGCLEEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJEBKOIENMG*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDMHGCLEEJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xC25B500u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDMHGCLEEJ_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDMHGCLEEJ_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC25BF40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDMHGCLEEJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDMHGCLEEJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PFFICPCIMCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFFICPCIMCM { static constexpr ::std::uintptr_t rva = 0xC25B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFFICPCIMCM"; using Fn = Fn_PFFICPCIMCM; };
    ::System::Void PFFICPCIMCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDMHGCLEEJ_PFFICPCIMCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDMHGCLEEJ_PFFICPCIMCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLFOEBFLDNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLFOEBFLDNG { static constexpr ::std::uintptr_t rva = 0xC25BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFOEBFLDNG"; using Fn = Fn_FLFOEBFLDNG; };
    ::System::Void FLFOEBFLDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDMHGCLEEJ_FLFOEBFLDNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDMHGCLEEJ_FLFOEBFLDNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBDMHGCLEEJ) == 0x38, "KBDMHGCLEEJ size mismatch");
static_assert(offsetof(KBDMHGCLEEJ, GBINLLKJFPJ) == 0x18, "KBDMHGCLEEJ.GBINLLKJFPJ offset mismatch");
static_assert(offsetof(KBDMHGCLEEJ, EEFMDEHLLFI) == 0x20, "KBDMHGCLEEJ.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KBDMHGCLEEJ, MKKLHFCCCNF) == 0x28, "KBDMHGCLEEJ.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(KBDMHGCLEEJ, LLNIGIGFCEA) == 0x30, "KBDMHGCLEEJ.LLNIGIGFCEA offset mismatch");
UNITYSDK_DIAG_POP
