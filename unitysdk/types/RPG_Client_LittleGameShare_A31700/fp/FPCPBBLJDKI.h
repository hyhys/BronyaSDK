#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPCPBBLJDKI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EBBF0)
#define FPCPBBLJDKI_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E5EBC00)
#define FPCPBBLJDKI_CFKHEAJHMHJ_OFFSET UNITYSDK_OFFSET(0x1E5EC030)

namespace offsets {
struct FPCPBBLJDKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39035u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5EBBF0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E5EBC00u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_CFKHEAJHMHJ = 0x1E5EC030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPCPBBLJDKI_TypeDefinitionIndex = 39035u;
#pragma pack(push, 1)
class FPCPBBLJDKI : public ::Il2CppObject {
public:
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5EBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCPBBLJDKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCPBBLJDKI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E5EBC00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCPBBLJDKI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCPBBLJDKI_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CFKHEAJHMHJ = ::System::Void (*)(void*, ::IFBFJDCECML*, ::ENDBKLKOBFP*, const ::MethodInfo*);
    struct Hook_CFKHEAJHMHJ { static constexpr ::std::uintptr_t rva = 0x1E5EC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFKHEAJHMHJ"; using Fn = Fn_CFKHEAJHMHJ; };
    ::System::Void CFKHEAJHMHJ(::IFBFJDCECML* a1, ::ENDBKLKOBFP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPCPBBLJDKI_CFKHEAJHMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::ENDBKLKOBFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPCPBBLJDKI_CFKHEAJHMHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPCPBBLJDKI) == 0x18, "FPCPBBLJDKI size mismatch");
static_assert(offsetof(FPCPBBLJDKI, PDENFEFCAGN) == 0x10, "FPCPBBLJDKI.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
