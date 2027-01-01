#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define DCBPJKDNPIL_CTOR_OFFSET UNITYSDK_OFFSET(0xF855890)
#define DCBPJKDNPIL_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF8558A0)
#define DCBPJKDNPIL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF855B70)

namespace offsets {
struct DCBPJKDNPIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82900u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF855890u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xF8558A0u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF855B70u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCBPJKDNPIL_TypeDefinitionIndex = 82900u;
#pragma pack(push, 1)
class DCBPJKDNPIL : public ::KNFCEJEJINK {
public:
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x18
    ::PAEKNBMDMFN* MKKLHFCCCNF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAEKNBMDMFN*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF855890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAEKNBMDMFN* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBPJKDNPIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAEKNBMDMFN*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBPJKDNPIL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xF8558A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBPJKDNPIL_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBPJKDNPIL_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF855B70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBPJKDNPIL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBPJKDNPIL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCBPJKDNPIL) == 0x28, "DCBPJKDNPIL size mismatch");
static_assert(offsetof(DCBPJKDNPIL, EEFMDEHLLFI) == 0x18, "DCBPJKDNPIL.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DCBPJKDNPIL, MKKLHFCCCNF) == 0x20, "DCBPJKDNPIL.MKKLHFCCCNF offset mismatch");
UNITYSDK_DIAG_POP
