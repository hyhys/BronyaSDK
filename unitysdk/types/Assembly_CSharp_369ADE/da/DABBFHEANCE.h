#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKJEJCFGKNJ.h"

#define DABBFHEANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A4D80)
#define DABBFHEANCE_DNFGFHMNDEF_OFFSET UNITYSDK_OFFSET(0xF5A4C00)

namespace offsets {
struct DABBFHEANCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72096u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A4D80u;
    static constexpr ::std::uintptr_t kRva_DNFGFHMNDEF = 0xF5A4C00u;
    static constexpr int kSlot_DNFGFHMNDEF = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DABBFHEANCE_TypeDefinitionIndex = 72096u;
#pragma pack(push, 1)
class DABBFHEANCE : public ::FKJEJCFGKNJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABBFHEANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABBFHEANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNFGFHMNDEF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DNFGFHMNDEF { static constexpr ::std::uintptr_t rva = 0xF5A4C00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "DNFGFHMNDEF"; using Fn = Fn_DNFGFHMNDEF; };
    ::System::Void DNFGFHMNDEF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABBFHEANCE_DNFGFHMNDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABBFHEANCE_DNFGFHMNDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DNFGFHMNDEF(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DABBFHEANCE) == 0x30, "DABBFHEANCE size mismatch");
UNITYSDK_DIAG_POP
