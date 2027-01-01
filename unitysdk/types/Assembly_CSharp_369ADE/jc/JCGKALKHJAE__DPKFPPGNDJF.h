#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define JCGKALKHJAE_DPKFPPGNDJF_CTOR_OFFSET UNITYSDK_OFFSET(0xBFAA700)
#define JCGKALKHJAE_DPKFPPGNDJF_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBFAA710)

namespace offsets {
struct JCGKALKHJAE__DPKFPPGNDJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51888u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMODCBPCDGB = 0x10u;
    static constexpr ::std::size_t kField_MIIKALKNDMH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFAA700u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBFAA710u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCGKALKHJAE__DPKFPPGNDJF_TypeDefinitionIndex = 51888u;
#pragma pack(push, 1)
class JCGKALKHJAE__DPKFPPGNDJF : public ::Il2CppObject {
public:
    ::System::String* NMODCBPCDGB; // 0x10
    ::System::Boolean MIIKALKNDMH; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFAA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGKALKHJAE_DPKFPPGNDJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGKALKHJAE_DPKFPPGNDJF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBFAA710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGKALKHJAE_DPKFPPGNDJF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGKALKHJAE_DPKFPPGNDJF_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCGKALKHJAE__DPKFPPGNDJF) == 0x20, "JCGKALKHJAE__DPKFPPGNDJF size mismatch");
static_assert(offsetof(JCGKALKHJAE__DPKFPPGNDJF, NMODCBPCDGB) == 0x10, "JCGKALKHJAE__DPKFPPGNDJF.NMODCBPCDGB offset mismatch");
static_assert(offsetof(JCGKALKHJAE__DPKFPPGNDJF, MIIKALKNDMH) == 0x18, "JCGKALKHJAE__DPKFPPGNDJF.MIIKALKNDMH offset mismatch");
UNITYSDK_DIAG_POP
