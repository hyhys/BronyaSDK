#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDDELBOJKBM_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE6AE0)
#define CDDELBOJKBM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDAE6B50)

namespace offsets {
struct CDDELBOJKBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81230u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_NFCHMOBJPCI = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE6AE0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xDAE6B50u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDDELBOJKBM_TypeDefinitionIndex = 81230u;
#pragma pack(push, 1)
class CDDELBOJKBM : public ::Il2CppObject {
public:
    ::LAECFLNNOFH* FKINCGODJEP; // 0x10
    ::Il2CppList<::System::Int32>* NFCHMOBJPCI; // 0x18
    ::DDCDKHALPDP* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAECFLNNOFH* a1, ::DDCDKHALPDP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDELBOJKBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDELBOJKBM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xDAE6B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDELBOJKBM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDELBOJKBM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDDELBOJKBM) == 0x28, "CDDELBOJKBM size mismatch");
static_assert(offsetof(CDDELBOJKBM, FKINCGODJEP) == 0x10, "CDDELBOJKBM.FKINCGODJEP offset mismatch");
static_assert(offsetof(CDDELBOJKBM, NFCHMOBJPCI) == 0x18, "CDDELBOJKBM.NFCHMOBJPCI offset mismatch");
static_assert(offsetof(CDDELBOJKBM, PDENFEFCAGN) == 0x20, "CDDELBOJKBM.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
