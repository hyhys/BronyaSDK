#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DIMDJPECCEM__BNKHHFMBAAM__ScopeType.h"

#define DIMDJPECCEM_BNKHHFMBAAM_PIGOOADCPIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)
#define DIMDJPECCEM_BNKHHFMBAAM_PIGOOADCPIJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x747300)

namespace offsets {
struct DIMDJPECCEM__BNKHHFMBAAM__PIGOOADCPIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80482u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDEPCIOALMN = 0x0u;
    static constexpr ::std::size_t kField_PLEHIKENPGB = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x747300u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIMDJPECCEM__BNKHHFMBAAM__PIGOOADCPIJ_TypeDefinitionIndex = 80482u;
#pragma pack(push, 1)
struct DIMDJPECCEM__BNKHHFMBAAM__PIGOOADCPIJ {
    ::DIMDJPECCEM__BNKHHFMBAAM* KDEPCIOALMN; // 0x0
    ::DIMDJPECCEM__BNKHHFMBAAM__ScopeType PLEHIKENPGB; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DIMDJPECCEM__BNKHHFMBAAM*, ::DIMDJPECCEM__BNKHHFMBAAM__ScopeType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DIMDJPECCEM__BNKHHFMBAAM* a1, ::DIMDJPECCEM__BNKHHFMBAAM__ScopeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_PIGOOADCPIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIMDJPECCEM__BNKHHFMBAAM*, ::DIMDJPECCEM__BNKHHFMBAAM__ScopeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_PIGOOADCPIJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x747300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_PIGOOADCPIJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_PIGOOADCPIJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIMDJPECCEM__BNKHHFMBAAM__PIGOOADCPIJ) == 0x10, "DIMDJPECCEM__BNKHHFMBAAM__PIGOOADCPIJ size mismatch");
static_assert(offsetof(DIMDJPECCEM__BNKHHFMBAAM__PIGOOADCPIJ, KDEPCIOALMN) == 0x0, "DIMDJPECCEM__BNKHHFMBAAM__PIGOOADCPIJ.KDEPCIOALMN offset mismatch");
static_assert(offsetof(DIMDJPECCEM__BNKHHFMBAAM__PIGOOADCPIJ, PLEHIKENPGB) == 0x8, "DIMDJPECCEM__BNKHHFMBAAM__PIGOOADCPIJ.PLEHIKENPGB offset mismatch");
UNITYSDK_DIAG_POP
