#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAGDNGHDNNN_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F6DE0)
#define KAGDNGHDNNN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC1F6D50)

namespace offsets {
struct KAGDNGHDNNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84180u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F6DE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC1F6D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAGDNGHDNNN_TypeDefinitionIndex = 84180u;
#pragma pack(push, 1)
class KAGDNGHDNNN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAGDNGHDNNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAGDNGHDNNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LJDKNPLNBOA* (*)(::CCEIJBFAOAI*, ::IALBJEGDCFI__LBFENPABAOB*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC1F6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LJDKNPLNBOA* BPLPBPMEODA(::CCEIJBFAOAI* a1, ::IALBJEGDCFI__LBFENPABAOB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAGDNGHDNNN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJDKNPLNBOA* (*)(::CCEIJBFAOAI*, ::IALBJEGDCFI__LBFENPABAOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAGDNGHDNNN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAGDNGHDNNN) == 0x10, "KAGDNGHDNNN size mismatch");
UNITYSDK_DIAG_POP
