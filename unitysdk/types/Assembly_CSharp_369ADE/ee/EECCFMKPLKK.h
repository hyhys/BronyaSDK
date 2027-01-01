#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define EECCFMKPLKK_CTOR_OFFSET UNITYSDK_OFFSET(0x15D38490)
#define EECCFMKPLKK_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x15D384B0)
#define EECCFMKPLKK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x15D38CF0)
#define EECCFMKPLKK_LJPNMBMBJCB_OFFSET UNITYSDK_OFFSET(0x15D38550)

namespace offsets {
struct EECCFMKPLKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82889u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_NBHJNGJIIEA = 0x28u;
    static constexpr ::std::size_t kField_MFLNKDOADDG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D38490u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x15D384B0u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x15D38CF0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_LJPNMBMBJCB = 0x15D38550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EECCFMKPLKK_TypeDefinitionIndex = 82889u;
#pragma pack(push, 1)
class EECCFMKPLKK : public ::KNFCEJEJINK {
public:
    ::JPDKAJCEOAJ* MKKLHFCCCNF; // 0x18
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x20
    ::LFAIOGHKNNK* NBHJNGJIIEA; // 0x28
    ::System::Single MFLNKDOADDG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JPDKAJCEOAJ*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D38490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JPDKAJCEOAJ* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EECCFMKPLKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPDKAJCEOAJ*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EECCFMKPLKK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x15D384B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EECCFMKPLKK_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EECCFMKPLKK_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x15D38CF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EECCFMKPLKK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EECCFMKPLKK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LJPNMBMBJCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJPNMBMBJCB { static constexpr ::std::uintptr_t rva = 0x15D38550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPNMBMBJCB"; using Fn = Fn_LJPNMBMBJCB; };
    ::System::Void LJPNMBMBJCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EECCFMKPLKK_LJPNMBMBJCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EECCFMKPLKK_LJPNMBMBJCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EECCFMKPLKK) == 0x38, "EECCFMKPLKK size mismatch");
static_assert(offsetof(EECCFMKPLKK, MKKLHFCCCNF) == 0x18, "EECCFMKPLKK.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(EECCFMKPLKK, EEFMDEHLLFI) == 0x20, "EECCFMKPLKK.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(EECCFMKPLKK, NBHJNGJIIEA) == 0x28, "EECCFMKPLKK.NBHJNGJIIEA offset mismatch");
static_assert(offsetof(EECCFMKPLKK, MFLNKDOADDG) == 0x30, "EECCFMKPLKK.MFLNKDOADDG offset mismatch");
UNITYSDK_DIAG_POP
