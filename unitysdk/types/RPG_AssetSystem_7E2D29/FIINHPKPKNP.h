#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIINHPKPKNP_OAENDNPFLCJ_OFFSET UNITYSDK_OFFSET(0x1E43CFF0)
#define FIINHPKPKNP_FFDOLFKEALD_OFFSET UNITYSDK_OFFSET(0x1E43D140)

namespace offsets {
struct FIINHPKPKNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43047u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OAENDNPFLCJ = 0x1E43CFF0u;
    static constexpr ::std::uintptr_t kRva_FFDOLFKEALD = 0x1E43D140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIINHPKPKNP_TypeDefinitionIndex = 43047u;
#pragma pack(push, 1)
class FIINHPKPKNP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OAENDNPFLCJ = ::Il2CppList<::CIFAECNJBLC*>* (*)(::DDENCEMCKLN*, const ::MethodInfo*);
    struct Hook_OAENDNPFLCJ { static constexpr ::std::uintptr_t rva = 0x1E43CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAENDNPFLCJ"; using Fn = Fn_OAENDNPFLCJ; };
    static ::Il2CppList<::CIFAECNJBLC*>* OAENDNPFLCJ(::DDENCEMCKLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIINHPKPKNP_OAENDNPFLCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CIFAECNJBLC*>* (*)(::DDENCEMCKLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIINHPKPKNP_OAENDNPFLCJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FFDOLFKEALD = ::CIFAECNJBLC* (*)(::DDENCEMCKLN*, const ::MethodInfo*);
    struct Hook_FFDOLFKEALD { static constexpr ::std::uintptr_t rva = 0x1E43D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFDOLFKEALD"; using Fn = Fn_FFDOLFKEALD; };
    static ::CIFAECNJBLC* FFDOLFKEALD(::DDENCEMCKLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIINHPKPKNP_FFDOLFKEALD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIFAECNJBLC* (*)(::DDENCEMCKLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIINHPKPKNP_FFDOLFKEALD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIINHPKPKNP) == 0x10, "FIINHPKPKNP size mismatch");
UNITYSDK_DIAG_POP
