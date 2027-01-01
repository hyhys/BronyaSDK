#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define OGDKPBGBNIA_CTOR_OFFSET UNITYSDK_OFFSET(0xCF34C60)
#define OGDKPBGBNIA_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xCF34C70)

namespace offsets {
struct OGDKPBGBNIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82892u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF34C60u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xCF34C70u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGDKPBGBNIA_TypeDefinitionIndex = 82892u;
#pragma pack(push, 1)
class OGDKPBGBNIA : public ::KNFCEJEJINK {
public:
    ::DABODGCJPHG* MKKLHFCCCNF; // 0x18
    ::CDDIGGIDLNK* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DABODGCJPHG*, ::CDDIGGIDLNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF34C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DABODGCJPHG* a1, ::CDDIGGIDLNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGDKPBGBNIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DABODGCJPHG*, ::CDDIGGIDLNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGDKPBGBNIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xCF34C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGDKPBGBNIA_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGDKPBGBNIA_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGDKPBGBNIA) == 0x28, "OGDKPBGBNIA size mismatch");
static_assert(offsetof(OGDKPBGBNIA, MKKLHFCCCNF) == 0x18, "OGDKPBGBNIA.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(OGDKPBGBNIA, EEFMDEHLLFI) == 0x20, "OGDKPBGBNIA.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
