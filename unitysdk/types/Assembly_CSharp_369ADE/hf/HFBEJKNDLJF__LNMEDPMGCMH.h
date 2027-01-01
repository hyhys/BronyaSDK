#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFBEJKNDLJF_LNMEDPMGCMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1771EEF0)
#define HFBEJKNDLJF_LNMEDPMGCMH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1771EE30)

namespace offsets {
struct HFBEJKNDLJF__LNMEDPMGCMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84148u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1771EEF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1771EE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFBEJKNDLJF__LNMEDPMGCMH_TypeDefinitionIndex = 84148u;
#pragma pack(push, 1)
class HFBEJKNDLJF__LNMEDPMGCMH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1771EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_LNMEDPMGCMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_LNMEDPMGCMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HFBEJKNDLJF* (*)(void*, ::CCEIJBFAOAI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1771EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HFBEJKNDLJF* BPLPBPMEODA(::CCEIJBFAOAI* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_LNMEDPMGCMH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBEJKNDLJF* (*)(void*, ::CCEIJBFAOAI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_LNMEDPMGCMH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFBEJKNDLJF__LNMEDPMGCMH) == 0x10, "HFBEJKNDLJF__LNMEDPMGCMH size mismatch");
UNITYSDK_DIAG_POP
