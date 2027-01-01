#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define AHIHBFOOOIB_CTOR_OFFSET UNITYSDK_OFFSET(0xF58A350)
#define AHIHBFOOOIB_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF58A360)

namespace offsets {
struct AHIHBFOOOIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82901u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF58A350u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xF58A360u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHIHBFOOOIB_TypeDefinitionIndex = 82901u;
#pragma pack(push, 1)
class AHIHBFOOOIB : public ::KNFCEJEJINK {
public:
    ::GDAACOIKPFC* MKKLHFCCCNF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GDAACOIKPFC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF58A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GDAACOIKPFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIHBFOOOIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDAACOIKPFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIHBFOOOIB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xF58A360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIHBFOOOIB_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIHBFOOOIB_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHIHBFOOOIB) == 0x20, "AHIHBFOOOIB size mismatch");
static_assert(offsetof(AHIHBFOOOIB, MKKLHFCCCNF) == 0x18, "AHIHBFOOOIB.MKKLHFCCCNF offset mismatch");
UNITYSDK_DIAG_POP
