#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIFHCDDPEAI_CTOR_OFFSET UNITYSDK_OFFSET(0x174C7690)
#define GIFHCDDPEAI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x174C75B0)

namespace offsets {
struct GIFHCDDPEAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63972u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C7690u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x174C75B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIFHCDDPEAI_TypeDefinitionIndex = 63972u;
#pragma pack(push, 1)
class GIFHCDDPEAI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFHCDDPEAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFHCDDPEAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DBNGNLBAOAG* (*)(::JNBAPNPIADL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x174C75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DBNGNLBAOAG* BPLPBPMEODA(::JNBAPNPIADL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFHCDDPEAI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBNGNLBAOAG* (*)(::JNBAPNPIADL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFHCDDPEAI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIFHCDDPEAI) == 0x10, "GIFHCDDPEAI size mismatch");
UNITYSDK_DIAG_POP
