#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define KJKLIJBEOJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC3EC630)
#define KJKLIJBEOJJ_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC3EC640)
#define KJKLIJBEOJJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC3EC6E0)

namespace offsets {
struct KJKLIJBEOJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82906u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLPMDDEMIBJ = 0x18u;
    static constexpr ::std::size_t kField_MFLJMFPCNFL = 0x20u;
    static constexpr ::std::size_t kField_OELBLBCINNB = 0x21u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3EC630u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xC3EC640u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC3EC6E0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJKLIJBEOJJ_TypeDefinitionIndex = 82906u;
#pragma pack(push, 1)
class KJKLIJBEOJJ : public ::KNFCEJEJINK {
public:
    ::RPG::Client::Prop::ChimeraDuelBubbleEvent* FLPMDDEMIBJ; // 0x18
    ::System::Boolean MFLJMFPCNFL; // 0x20
    ::System::Boolean OELBLBCINNB; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single HBDJCFFDGDD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3EC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::ChimeraDuelBubbleEvent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJKLIJBEOJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJKLIJBEOJJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xC3EC640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJKLIJBEOJJ_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJKLIJBEOJJ_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC3EC6E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJKLIJBEOJJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJKLIJBEOJJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJKLIJBEOJJ) == 0x28, "KJKLIJBEOJJ size mismatch");
static_assert(offsetof(KJKLIJBEOJJ, FLPMDDEMIBJ) == 0x18, "KJKLIJBEOJJ.FLPMDDEMIBJ offset mismatch");
static_assert(offsetof(KJKLIJBEOJJ, MFLJMFPCNFL) == 0x20, "KJKLIJBEOJJ.MFLJMFPCNFL offset mismatch");
static_assert(offsetof(KJKLIJBEOJJ, OELBLBCINNB) == 0x21, "KJKLIJBEOJJ.OELBLBCINNB offset mismatch");
static_assert(offsetof(KJKLIJBEOJJ, HBDJCFFDGDD) == 0x24, "KJKLIJBEOJJ.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
