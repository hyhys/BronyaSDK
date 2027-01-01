#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define FCNNNHFGEDD_CTOR_OFFSET UNITYSDK_OFFSET(0x17107060)
#define FCNNNHFGEDD_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x17107070)
#define FCNNNHFGEDD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17107130)

namespace offsets {
struct FCNNNHFGEDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82878u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x20u;
    static constexpr ::std::size_t kField_OELBLBCINNB = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17107060u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x17107070u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17107130u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCNNNHFGEDD_TypeDefinitionIndex = 82878u;
#pragma pack(push, 1)
class FCNNNHFGEDD : public ::KNFCEJEJINK {
public:
    ::BFPJJDPNKPN* MKKLHFCCCNF; // 0x18
    ::System::Single HBDJCFFDGDD; // 0x20
    ::System::Boolean OELBLBCINNB; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BFPJJDPNKPN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17107060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BFPJJDPNKPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNNNHFGEDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFPJJDPNKPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNNNHFGEDD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x17107070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNNNHFGEDD_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNNNHFGEDD_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17107130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNNNHFGEDD_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNNNHFGEDD_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCNNNHFGEDD) == 0x28, "FCNNNHFGEDD size mismatch");
static_assert(offsetof(FCNNNHFGEDD, MKKLHFCCCNF) == 0x18, "FCNNNHFGEDD.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(FCNNNHFGEDD, HBDJCFFDGDD) == 0x20, "FCNNNHFGEDD.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(FCNNNHFGEDD, OELBLBCINNB) == 0x24, "FCNNNHFGEDD.OELBLBCINNB offset mismatch");
UNITYSDK_DIAG_POP
