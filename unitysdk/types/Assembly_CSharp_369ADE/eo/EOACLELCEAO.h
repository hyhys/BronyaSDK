#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nm/NMBPFIMKHLA.h"

#define EOACLELCEAO_CTOR_OFFSET UNITYSDK_OFFSET(0x16F91F70)
#define EOACLELCEAO_MBOIPCKGKPE_OFFSET UNITYSDK_OFFSET(0x16F91ED0)

namespace offsets {
struct EOACLELCEAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88497u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F91F70u;
    static constexpr ::std::uintptr_t kRva_MBOIPCKGKPE = 0x16F91ED0u;
    static constexpr int kSlot_MBOIPCKGKPE = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOACLELCEAO_TypeDefinitionIndex = 88497u;
#pragma pack(push, 1)
class EOACLELCEAO : public ::NMBPFIMKHLA {
public:
    using m_OnEnumCommand_d_u_0 = ::EOACLELCEAO__m_OnEnumCommand_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F91F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOACLELCEAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOACLELCEAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBOIPCKGKPE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MBOIPCKGKPE { static constexpr ::std::uintptr_t rva = 0x16F91ED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MBOIPCKGKPE"; using Fn = Fn_MBOIPCKGKPE; };
    ::Il2CppObject* MBOIPCKGKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOACLELCEAO_MBOIPCKGKPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOACLELCEAO_MBOIPCKGKPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MBOIPCKGKPE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOACLELCEAO) == 0x20, "EOACLELCEAO size mismatch");
UNITYSDK_DIAG_POP
