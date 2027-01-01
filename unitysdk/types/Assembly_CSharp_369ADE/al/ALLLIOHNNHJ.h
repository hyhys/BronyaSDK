#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALLLIOHNNHJ_HFGLFNLPIPI_OFFSET UNITYSDK_OFFSET(0x17087730)
#define ALLLIOHNNHJ_KONHPICIELO_OFFSET UNITYSDK_OFFSET(0x170877F0)

namespace offsets {
struct ALLLIOHNNHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56316u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HFGLFNLPIPI = 0x17087730u;
    static constexpr ::std::uintptr_t kRva_KONHPICIELO = 0x170877F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALLLIOHNNHJ_TypeDefinitionIndex = 56316u;
#pragma pack(push, 1)
class ALLLIOHNNHJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HFGLFNLPIPI = ::DPFAEIJOIOD* (*)(::MOMODPMFIKE*, const ::MethodInfo*);
    struct Hook_HFGLFNLPIPI { static constexpr ::std::uintptr_t rva = 0x17087730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFGLFNLPIPI"; using Fn = Fn_HFGLFNLPIPI; };
    static ::DPFAEIJOIOD* HFGLFNLPIPI(::MOMODPMFIKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALLLIOHNNHJ_HFGLFNLPIPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPFAEIJOIOD* (*)(::MOMODPMFIKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALLLIOHNNHJ_HFGLFNLPIPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KONHPICIELO = ::System::Void (*)(::MOMODPMFIKE*, ::DPFAEIJOIOD*, const ::MethodInfo*);
    struct Hook_KONHPICIELO { static constexpr ::std::uintptr_t rva = 0x170877F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KONHPICIELO"; using Fn = Fn_KONHPICIELO; };
    static ::System::Void KONHPICIELO(::MOMODPMFIKE* a1, ::DPFAEIJOIOD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALLLIOHNNHJ_KONHPICIELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MOMODPMFIKE*, ::DPFAEIJOIOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALLLIOHNNHJ_KONHPICIELO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALLLIOHNNHJ) == 0x10, "ALLLIOHNNHJ size mismatch");
UNITYSDK_DIAG_POP
