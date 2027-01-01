#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nk/NKAKKMMLOPA.h"

#define PKPKDNKKFJG_CTOR_OFFSET UNITYSDK_OFFSET(0xD440D10)
#define PKPKDNKKFJG_DBEFEPBMBAK_OFFSET UNITYSDK_OFFSET(0xD440C70)

namespace offsets {
struct PKPKDNKKFJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49322u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD440D10u;
    static constexpr ::std::uintptr_t kRva_DBEFEPBMBAK = 0xD440C70u;
    static constexpr int kSlot_DBEFEPBMBAK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKPKDNKKFJG_TypeDefinitionIndex = 49322u;
#pragma pack(push, 1)
class PKPKDNKKFJG : public ::NKAKKMMLOPA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD440D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPKDNKKFJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPKDNKKFJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBEFEPBMBAK = ::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_DBEFEPBMBAK { static constexpr ::std::uintptr_t rva = 0xD440C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DBEFEPBMBAK"; using Fn = Fn_DBEFEPBMBAK; };
    ::System::Void DBEFEPBMBAK(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPKDNKKFJG_DBEFEPBMBAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPKDNKKFJG_DBEFEPBMBAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DBEFEPBMBAK(::UnityEngine::Renderer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKPKDNKKFJG) == 0x18, "PKPKDNKKFJG size mismatch");
UNITYSDK_DIAG_POP
