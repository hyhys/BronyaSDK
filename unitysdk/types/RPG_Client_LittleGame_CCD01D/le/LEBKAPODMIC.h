#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEBKAPODMIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E909A20)
#define LEBKAPODMIC_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E909780)
#define LEBKAPODMIC_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E909800)
#define LEBKAPODMIC_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E9098E0)
#define LEBKAPODMIC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1E909920)

namespace offsets {
struct LEBKAPODMIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45017u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKEJJMPKKKO = 0x10u;
    static constexpr ::std::size_t kField_OFNBGNCFIHG = 0x18u;
    static constexpr ::std::size_t kField_LJPNPDFOEMP = 0x20u;
    static constexpr ::std::size_t kField_ADKLGJDCKGM = 0x24u;
    static constexpr ::std::size_t kField_AAPADBHKBBH = 0x28u;
    static constexpr ::std::size_t kField_FJNHFEFFJOJ = 0x2Cu;
    static constexpr ::std::size_t kField_CPJBIFJCENK = 0x30u;
    static constexpr ::std::size_t kField_KIBGIABPHCF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E909A20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E909780u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E909800u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E9098E0u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1E909920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEBKAPODMIC_TypeDefinitionIndex = 45017u;
#pragma pack(push, 1)
class LEBKAPODMIC : public ::Il2CppObject {
public:
    ::Il2CppObject* GKEJJMPKKKO; // 0x10
    ::Il2CppObject* OFNBGNCFIHG; // 0x18
    ::System::Single LJPNPDFOEMP; // 0x20
    ::System::Single ADKLGJDCKGM; // 0x24
    ::System::Single AAPADBHKBBH; // 0x28
    ::System::UInt32 FJNHFEFFJOJ; // 0x2C
    ::System::Single CPJBIFJCENK; // 0x30
    ::System::Single KIBGIABPHCF; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E909A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBKAPODMIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBKAPODMIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E909780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBKAPODMIC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBKAPODMIC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E909800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBKAPODMIC_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBKAPODMIC_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E9098E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBKAPODMIC_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBKAPODMIC_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1E909920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEBKAPODMIC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEBKAPODMIC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEBKAPODMIC) == 0x38, "LEBKAPODMIC size mismatch");
static_assert(offsetof(LEBKAPODMIC, GKEJJMPKKKO) == 0x10, "LEBKAPODMIC.GKEJJMPKKKO offset mismatch");
static_assert(offsetof(LEBKAPODMIC, OFNBGNCFIHG) == 0x18, "LEBKAPODMIC.OFNBGNCFIHG offset mismatch");
static_assert(offsetof(LEBKAPODMIC, LJPNPDFOEMP) == 0x20, "LEBKAPODMIC.LJPNPDFOEMP offset mismatch");
static_assert(offsetof(LEBKAPODMIC, ADKLGJDCKGM) == 0x24, "LEBKAPODMIC.ADKLGJDCKGM offset mismatch");
static_assert(offsetof(LEBKAPODMIC, AAPADBHKBBH) == 0x28, "LEBKAPODMIC.AAPADBHKBBH offset mismatch");
static_assert(offsetof(LEBKAPODMIC, FJNHFEFFJOJ) == 0x2C, "LEBKAPODMIC.FJNHFEFFJOJ offset mismatch");
static_assert(offsetof(LEBKAPODMIC, CPJBIFJCENK) == 0x30, "LEBKAPODMIC.CPJBIFJCENK offset mismatch");
static_assert(offsetof(LEBKAPODMIC, KIBGIABPHCF) == 0x34, "LEBKAPODMIC.KIBGIABPHCF offset mismatch");
UNITYSDK_DIAG_POP
