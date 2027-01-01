#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define HNJKEHLONHN_CTOR_OFFSET UNITYSDK_OFFSET(0x1787C540)
#define HNJKEHLONHN_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x1787C550)

namespace offsets {
struct HNJKEHLONHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82894u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1787C540u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x1787C550u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNJKEHLONHN_TypeDefinitionIndex = 82894u;
#pragma pack(push, 1)
class HNJKEHLONHN : public ::KNFCEJEJINK {
public:
    ::MHDDKNOJJOM* MKKLHFCCCNF; // 0x18
    ::CDDIGGIDLNK* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MHDDKNOJJOM*, ::CDDIGGIDLNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1787C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MHDDKNOJJOM* a1, ::CDDIGGIDLNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJKEHLONHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHDDKNOJJOM*, ::CDDIGGIDLNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJKEHLONHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x1787C550u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJKEHLONHN_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJKEHLONHN_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNJKEHLONHN) == 0x28, "HNJKEHLONHN size mismatch");
static_assert(offsetof(HNJKEHLONHN, MKKLHFCCCNF) == 0x18, "HNJKEHLONHN.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(HNJKEHLONHN, EEFMDEHLLFI) == 0x20, "HNJKEHLONHN.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
