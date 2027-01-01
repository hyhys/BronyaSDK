#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define KPKEHPDAEGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC582CF0)
#define KPKEHPDAEGL_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC582D00)

namespace offsets {
struct KPKEHPDAEGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62781u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC582CF0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC582D00u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPKEHPDAEGL_TypeDefinitionIndex = 62781u;
#pragma pack(push, 1)
class KPKEHPDAEGL : public ::EFNJLACKEDH {
public:
    ::JCLBAEHIBLA* NOKJFPPOHKM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC582CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKEHPDAEGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKEHPDAEGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC582D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKEHPDAEGL_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKEHPDAEGL_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPKEHPDAEGL) == 0x20, "KPKEHPDAEGL size mismatch");
static_assert(offsetof(KPKEHPDAEGL, NOKJFPPOHKM) == 0x18, "KPKEHPDAEGL.NOKJFPPOHKM offset mismatch");
UNITYSDK_DIAG_POP
