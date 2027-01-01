#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define AHMABLPCOBF_CTOR_OFFSET UNITYSDK_OFFSET(0xF590CF0)
#define AHMABLPCOBF_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF590D00)
#define AHMABLPCOBF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF590D50)

namespace offsets {
struct AHMABLPCOBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82909u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF590CF0u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xF590D00u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF590D50u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHMABLPCOBF_TypeDefinitionIndex = 82909u;
#pragma pack(push, 1)
class AHMABLPCOBF : public ::KNFCEJEJINK {
public:
    ::LHKHLOPJPAO* MKKLHFCCCNF; // 0x18
    ::System::Single LLNIGIGFCEA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LHKHLOPJPAO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF590CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LHKHLOPJPAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMABLPCOBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHKHLOPJPAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMABLPCOBF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xF590D00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMABLPCOBF_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMABLPCOBF_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF590D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMABLPCOBF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMABLPCOBF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHMABLPCOBF) == 0x28, "AHMABLPCOBF size mismatch");
static_assert(offsetof(AHMABLPCOBF, MKKLHFCCCNF) == 0x18, "AHMABLPCOBF.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(AHMABLPCOBF, LLNIGIGFCEA) == 0x20, "AHMABLPCOBF.LLNIGIGFCEA offset mismatch");
UNITYSDK_DIAG_POP
