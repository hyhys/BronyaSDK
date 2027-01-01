#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define KHJAJBDFDMP_CTOR_OFFSET UNITYSDK_OFFSET(0xC390B10)
#define KHJAJBDFDMP_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC390B30)
#define KHJAJBDFDMP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC391370)
#define KHJAJBDFDMP_LJPNMBMBJCB_OFFSET UNITYSDK_OFFSET(0xC390BD0)

namespace offsets {
struct KHJAJBDFDMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82875u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_NBHJNGJIIEA = 0x28u;
    static constexpr ::std::size_t kField_MFLNKDOADDG = 0x30u;
    static constexpr ::std::size_t kField_FOMCKBAHCFM = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC390B10u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xC390B30u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC391370u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_LJPNMBMBJCB = 0xC390BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHJAJBDFDMP_TypeDefinitionIndex = 82875u;
#pragma pack(push, 1)
class KHJAJBDFDMP : public ::KNFCEJEJINK {
public:
    ::LKAPHINNOGA* MKKLHFCCCNF; // 0x18
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x20
    ::LFAIOGHKNNK* NBHJNGJIIEA; // 0x28
    ::System::Single MFLNKDOADDG; // 0x30
    ::System::Single FOMCKBAHCFM; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LKAPHINNOGA*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC390B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LKAPHINNOGA* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHJAJBDFDMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LKAPHINNOGA*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHJAJBDFDMP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xC390B30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHJAJBDFDMP_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHJAJBDFDMP_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC391370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHJAJBDFDMP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHJAJBDFDMP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LJPNMBMBJCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJPNMBMBJCB { static constexpr ::std::uintptr_t rva = 0xC390BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPNMBMBJCB"; using Fn = Fn_LJPNMBMBJCB; };
    ::System::Void LJPNMBMBJCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHJAJBDFDMP_LJPNMBMBJCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHJAJBDFDMP_LJPNMBMBJCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHJAJBDFDMP) == 0x38, "KHJAJBDFDMP size mismatch");
static_assert(offsetof(KHJAJBDFDMP, MKKLHFCCCNF) == 0x18, "KHJAJBDFDMP.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(KHJAJBDFDMP, EEFMDEHLLFI) == 0x20, "KHJAJBDFDMP.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KHJAJBDFDMP, NBHJNGJIIEA) == 0x28, "KHJAJBDFDMP.NBHJNGJIIEA offset mismatch");
static_assert(offsetof(KHJAJBDFDMP, MFLNKDOADDG) == 0x30, "KHJAJBDFDMP.MFLNKDOADDG offset mismatch");
static_assert(offsetof(KHJAJBDFDMP, FOMCKBAHCFM) == 0x34, "KHJAJBDFDMP.FOMCKBAHCFM offset mismatch");
UNITYSDK_DIAG_POP
