#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/jo/JOHLECDICBB.h"

#define CKCNLNNFGCN_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE1ED0)
#define CKCNLNNFGCN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EE1ED0)

namespace offsets {
struct CKCNLNNFGCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6311u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODKBFFBBPKC = 0x0u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE1ED0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EE1ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKCNLNNFGCN_TypeDefinitionIndex = 6311u;
#pragma pack(push, 1)
struct CKCNLNNFGCN {
    ::JOHLECDICBB ODKBFFBBPKC; // 0x0
    ::System::Single IDKONBFPBLH; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JOHLECDICBB*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JOHLECDICBB* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCNLNNFGCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOHLECDICBB*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCNLNNFGCN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JOHLECDICBB, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EE1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JOHLECDICBB a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCNLNNFGCN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOHLECDICBB, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCNLNNFGCN_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKCNLNNFGCN) == 0x38, "CKCNLNNFGCN size mismatch");
static_assert(offsetof(CKCNLNNFGCN, ODKBFFBBPKC) == 0x0, "CKCNLNNFGCN.ODKBFFBBPKC offset mismatch");
static_assert(offsetof(CKCNLNNFGCN, IDKONBFPBLH) == 0x34, "CKCNLNNFGCN.IDKONBFPBLH offset mismatch");
UNITYSDK_DIAG_POP
