#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELLLKCDPNBI_HMENDFLGJHC_OFFSET UNITYSDK_OFFSET(0x16F338A0)

namespace offsets {
struct ELLLKCDPNBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50073u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HMENDFLGJHC = 0x16F338A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELLLKCDPNBI_TypeDefinitionIndex = 50073u;
#pragma pack(push, 1)
class ELLLKCDPNBI : public ::Il2CppObject {
public:
    using OAMINIIKDED = ::ELLLKCDPNBI__OAMINIIKDED;
    using PFBGMJFBNAN = ::ELLLKCDPNBI__PFBGMJFBNAN;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HMENDFLGJHC = ::Il2CppList<::ELLLKCDPNBI__OAMINIIKDED>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMENDFLGJHC { static constexpr ::std::uintptr_t rva = 0x16F338A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMENDFLGJHC"; using Fn = Fn_HMENDFLGJHC; };
    static ::Il2CppList<::ELLLKCDPNBI__OAMINIIKDED>* HMENDFLGJHC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLLKCDPNBI_HMENDFLGJHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ELLLKCDPNBI__OAMINIIKDED>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLLKCDPNBI_HMENDFLGJHC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELLLKCDPNBI) == 0x10, "ELLLKCDPNBI size mismatch");
UNITYSDK_DIAG_POP
