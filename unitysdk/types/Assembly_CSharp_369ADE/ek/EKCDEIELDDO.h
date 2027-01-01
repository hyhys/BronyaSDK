#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHDAFDOMINP.h"

#define EKCDEIELDDO_CTOR_OFFSET UNITYSDK_OFFSET(0x16F069E0)
#define EKCDEIELDDO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16F067E0)

namespace offsets {
struct EKCDEIELDDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56560u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENJPLJGNMPL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F069E0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16F067E0u;
    static constexpr int kSlot_Execute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKCDEIELDDO_TypeDefinitionIndex = 56560u;
#pragma pack(push, 1)
class EKCDEIELDDO : public ::BHDAFDOMINP {
public:
    ::System::UInt64 ENJPLJGNMPL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F069E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKCDEIELDDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKCDEIELDDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::INHCJHBALFC*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16F067E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::INHCJHBALFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKCDEIELDDO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INHCJHBALFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKCDEIELDDO_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::INHCJHBALFC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKCDEIELDDO) == 0x28, "EKCDEIELDDO size mismatch");
static_assert(offsetof(EKCDEIELDDO, ENJPLJGNMPL) == 0x20, "EKCDEIELDDO.ENJPLJGNMPL offset mismatch");
UNITYSDK_DIAG_POP
