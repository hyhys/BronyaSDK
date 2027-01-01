#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALNBCEADIGC_CTOR_OFFSET UNITYSDK_OFFSET(0x17089430)
#define ALNBCEADIGC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17089580)

namespace offsets {
struct ALNBCEADIGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80498u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLLDODFPLHK = 0x10u;
    static constexpr ::std::size_t kField_OEKLGLKBJMB = 0x18u;
    static constexpr ::std::size_t kField_CDHCLKMJJIL = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17089430u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17089580u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALNBCEADIGC_TypeDefinitionIndex = 80498u;
#pragma pack(push, 1)
class ALNBCEADIGC : public ::Il2CppObject {
public:
    ::Il2CppObject* FLLDODFPLHK; // 0x10
    ::Il2CppObject* OEKLGLKBJMB; // 0x18
    ::Il2CppObject* CDHCLKMJJIL; // 0x20
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x28
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17089430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNBCEADIGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNBCEADIGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17089580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNBCEADIGC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNBCEADIGC_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALNBCEADIGC) == 0x38, "ALNBCEADIGC size mismatch");
static_assert(offsetof(ALNBCEADIGC, FLLDODFPLHK) == 0x10, "ALNBCEADIGC.FLLDODFPLHK offset mismatch");
static_assert(offsetof(ALNBCEADIGC, OEKLGLKBJMB) == 0x18, "ALNBCEADIGC.OEKLGLKBJMB offset mismatch");
static_assert(offsetof(ALNBCEADIGC, CDHCLKMJJIL) == 0x20, "ALNBCEADIGC.CDHCLKMJJIL offset mismatch");
static_assert(offsetof(ALNBCEADIGC, PDENFEFCAGN) == 0x28, "ALNBCEADIGC.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ALNBCEADIGC, FKINCGODJEP) == 0x30, "ALNBCEADIGC.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
