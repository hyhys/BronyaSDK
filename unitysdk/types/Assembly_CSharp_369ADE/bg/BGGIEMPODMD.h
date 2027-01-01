#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define BGGIEMPODMD_CTOR_OFFSET UNITYSDK_OFFSET(0xC21E4E0)
#define BGGIEMPODMD_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC21E4F0)

namespace offsets {
struct BGGIEMPODMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82903u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC21E4E0u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xC21E4F0u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGGIEMPODMD_TypeDefinitionIndex = 82903u;
#pragma pack(push, 1)
class BGGIEMPODMD : public ::KNFCEJEJINK {
public:
    ::CDDIGGIDLNK* EEFMDEHLLFI; // 0x18
    ::IMKCHCHHJPC* MKKLHFCCCNF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IMKCHCHHJPC*, ::CDDIGGIDLNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC21E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMKCHCHHJPC* a1, ::CDDIGGIDLNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGIEMPODMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMKCHCHHJPC*, ::CDDIGGIDLNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGIEMPODMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xC21E4F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGIEMPODMD_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGIEMPODMD_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGGIEMPODMD) == 0x28, "BGGIEMPODMD size mismatch");
static_assert(offsetof(BGGIEMPODMD, EEFMDEHLLFI) == 0x18, "BGGIEMPODMD.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(BGGIEMPODMD, MKKLHFCCCNF) == 0x20, "BGGIEMPODMD.MKKLHFCCCNF offset mismatch");
UNITYSDK_DIAG_POP
