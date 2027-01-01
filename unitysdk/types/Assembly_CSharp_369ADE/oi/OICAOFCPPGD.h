#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cp/CPNMGDFKAGG.h"

#define OICAOFCPPGD_CTOR_OFFSET UNITYSDK_OFFSET(0xCF5BAB0)
#define OICAOFCPPGD_FGHMGELFGKM_OFFSET UNITYSDK_OFFSET(0xCF5BAE0)

namespace offsets {
struct OICAOFCPPGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82521u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF5BAB0u;
    static constexpr ::std::uintptr_t kRva_FGHMGELFGKM = 0xCF5BAE0u;
    static constexpr int kSlot_FGHMGELFGKM = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OICAOFCPPGD_TypeDefinitionIndex = 82521u;
#pragma pack(push, 1)
class OICAOFCPPGD : public ::CPNMGDFKAGG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF5BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICAOFCPPGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICAOFCPPGD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGHMGELFGKM = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_FGHMGELFGKM { static constexpr ::std::uintptr_t rva = 0xCF5BAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FGHMGELFGKM"; using Fn = Fn_FGHMGELFGKM; };
    ::System::Void FGHMGELFGKM(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICAOFCPPGD_FGHMGELFGKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICAOFCPPGD_FGHMGELFGKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FGHMGELFGKM(::AOPFJGOELGI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OICAOFCPPGD) == 0x18, "OICAOFCPPGD size mismatch");
UNITYSDK_DIAG_POP
