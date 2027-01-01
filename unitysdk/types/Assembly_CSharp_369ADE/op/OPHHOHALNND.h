#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPHHOHALNND_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B4E20)
#define OPHHOHALNND_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0B4EE0)

namespace offsets {
struct OPHHOHALNND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65230u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELJAHHOIABP = 0x10u;
    static constexpr ::std::size_t kField_INKJDHFKFNP = 0x18u;
    static constexpr ::std::size_t kField_FKBDFJBMPCC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B4E20u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD0B4EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPHHOHALNND_TypeDefinitionIndex = 65230u;
#pragma pack(push, 1)
class OPHHOHALNND : public ::Il2CppObject {
public:
    ::ODJIEONBGBL* ELJAHHOIABP; // 0x10
    ::GBLDMBDDIFJ* INKJDHFKFNP; // 0x18
    ::POKKCEHMFMJ* FKBDFJBMPCC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GBLDMBDDIFJ*, ::ODJIEONBGBL*, ::POKKCEHMFMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GBLDMBDDIFJ* a1, ::ODJIEONBGBL* a2, ::POKKCEHMFMJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPHHOHALNND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBLDMBDDIFJ*, ::ODJIEONBGBL*, ::POKKCEHMFMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPHHOHALNND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EBMBCBBKEHJ* (*)(void*, ::BALLHPKKDDH*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD0B4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::EBMBCBBKEHJ* BPLPBPMEODA(::BALLHPKKDDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPHHOHALNND_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBMBCBBKEHJ* (*)(void*, ::BALLHPKKDDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPHHOHALNND_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPHHOHALNND) == 0x28, "OPHHOHALNND size mismatch");
static_assert(offsetof(OPHHOHALNND, ELJAHHOIABP) == 0x10, "OPHHOHALNND.ELJAHHOIABP offset mismatch");
static_assert(offsetof(OPHHOHALNND, INKJDHFKFNP) == 0x18, "OPHHOHALNND.INKJDHFKFNP offset mismatch");
static_assert(offsetof(OPHHOHALNND, FKBDFJBMPCC) == 0x20, "OPHHOHALNND.FKBDFJBMPCC offset mismatch");
UNITYSDK_DIAG_POP
