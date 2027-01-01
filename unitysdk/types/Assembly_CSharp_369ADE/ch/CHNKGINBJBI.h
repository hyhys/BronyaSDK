#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHNKGINBJBI_CTOR_OFFSET UNITYSDK_OFFSET(0xE2BB870)
#define CHNKGINBJBI_ABFDIFLKGDF_OFFSET UNITYSDK_OFFSET(0xE2BB880)

namespace offsets {
struct CHNKGINBJBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76496u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFGCBHOEIPE = 0x10u;
    static constexpr ::std::size_t kField_FNDHDEOILCK = 0x18u;
    static constexpr ::std::size_t kField_FNPCKHIOBBK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2BB870u;
    static constexpr ::std::uintptr_t kRva_ABFDIFLKGDF = 0xE2BB880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHNKGINBJBI_TypeDefinitionIndex = 76496u;
#pragma pack(push, 1)
class CHNKGINBJBI : public ::Il2CppObject {
public:
    ::System::Reflection::MethodInfo_* KFGCBHOEIPE; // 0x10
    ::LFOAAABKKHC* FNDHDEOILCK; // 0x18
    ::OKICIAPALHL* FNPCKHIOBBK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::OKICIAPALHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2BB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::MethodInfo_* a1, ::OKICIAPALHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHNKGINBJBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::OKICIAPALHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHNKGINBJBI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABFDIFLKGDF = ::CANFMMJEBJG* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ABFDIFLKGDF { static constexpr ::std::uintptr_t rva = 0xE2BB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABFDIFLKGDF"; using Fn = Fn_ABFDIFLKGDF; };
    ::CANFMMJEBJG* ABFDIFLKGDF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHNKGINBJBI_ABFDIFLKGDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CANFMMJEBJG* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHNKGINBJBI_ABFDIFLKGDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHNKGINBJBI) == 0x28, "CHNKGINBJBI size mismatch");
static_assert(offsetof(CHNKGINBJBI, KFGCBHOEIPE) == 0x10, "CHNKGINBJBI.KFGCBHOEIPE offset mismatch");
static_assert(offsetof(CHNKGINBJBI, FNDHDEOILCK) == 0x18, "CHNKGINBJBI.FNDHDEOILCK offset mismatch");
static_assert(offsetof(CHNKGINBJBI, FNPCKHIOBBK) == 0x20, "CHNKGINBJBI.FNPCKHIOBBK offset mismatch");
UNITYSDK_DIAG_POP
