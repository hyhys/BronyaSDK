#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGOGABMCDCF_CTOR_OFFSET UNITYSDK_OFFSET(0xEF1F0)

namespace offsets {
struct PGOGABMCDCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38477u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKEJNELHLKI = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGOGABMCDCF_TypeDefinitionIndex = 38477u;
#pragma pack(push, 1)
struct PGOGABMCDCF {
    ::std::uint8_t DKEJNELHLKI[0x10]; // 0x0 (opaque: System.ReadOnlyMemory<System.Byte>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOGABMCDCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOGABMCDCF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGOGABMCDCF) == 0x10, "PGOGABMCDCF size mismatch");
static_assert(offsetof(PGOGABMCDCF, DKEJNELHLKI) == 0x0, "PGOGABMCDCF.DKEJNELHLKI offset mismatch");
UNITYSDK_DIAG_POP
