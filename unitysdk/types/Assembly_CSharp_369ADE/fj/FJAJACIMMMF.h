#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jp/JPNPHHIBPEK.h"

#define FJAJACIMMMF_CTOR_OFFSET UNITYSDK_OFFSET(0x17209E50)
#define FJAJACIMMMF_NPOFEKBLAIH_OFFSET UNITYSDK_OFFSET(0x17209B60)
#define FJAJACIMMMF_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0x17209CD0)

namespace offsets {
struct FJAJACIMMMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75722u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPOMEPFFDNP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17209E50u;
    static constexpr ::std::uintptr_t kRva_NPOFEKBLAIH = 0x17209B60u;
    static constexpr int kSlot_NPOFEKBLAIH = 15;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0x17209CD0u;
    static constexpr int kSlot_AGHABIKPPNO = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJAJACIMMMF_TypeDefinitionIndex = 75722u;
#pragma pack(push, 1)
class FJAJACIMMMF : public ::JPNPHHIBPEK {
public:
    ::System::Boolean PPOMEPFFDNP; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17209E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAJACIMMMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAJACIMMMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPOFEKBLAIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPOFEKBLAIH { static constexpr ::std::uintptr_t rva = 0x17209B60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NPOFEKBLAIH"; using Fn = Fn_NPOFEKBLAIH; };
    ::System::Void NPOFEKBLAIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAJACIMMMF_NPOFEKBLAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAJACIMMMF_NPOFEKBLAIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPOFEKBLAIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0x17209CD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAJACIMMMF_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAJACIMMMF_AGHABIKPPNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AGHABIKPPNO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJAJACIMMMF) == 0x28, "FJAJACIMMMF size mismatch");
static_assert(offsetof(FJAJACIMMMF, PPOMEPFFDNP) == 0x20, "FJAJACIMMMF.PPOMEPFFDNP offset mismatch");
UNITYSDK_DIAG_POP
