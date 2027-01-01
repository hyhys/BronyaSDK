#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define AFFNHEDMJDB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA54C0)
#define AFFNHEDMJDB_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xDAA54D0)

namespace offsets {
struct AFFNHEDMJDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82893u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA54C0u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xDAA54D0u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFFNHEDMJDB_TypeDefinitionIndex = 82893u;
#pragma pack(push, 1)
class AFFNHEDMJDB : public ::KNFCEJEJINK {
public:
    ::CDDIGGIDLNK* EEFMDEHLLFI; // 0x18
    ::PPNBJAPBFHI* MKKLHFCCCNF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PPNBJAPBFHI*, ::CDDIGGIDLNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PPNBJAPBFHI* a1, ::CDDIGGIDLNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFFNHEDMJDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPNBJAPBFHI*, ::CDDIGGIDLNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFFNHEDMJDB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xDAA54D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFFNHEDMJDB_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFFNHEDMJDB_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFFNHEDMJDB) == 0x28, "AFFNHEDMJDB size mismatch");
static_assert(offsetof(AFFNHEDMJDB, EEFMDEHLLFI) == 0x18, "AFFNHEDMJDB.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(AFFNHEDMJDB, MKKLHFCCCNF) == 0x20, "AFFNHEDMJDB.MKKLHFCCCNF offset mismatch");
UNITYSDK_DIAG_POP
