#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIPGAPCNPGK_CTOR_OFFSET UNITYSDK_OFFSET(0xE564590)
#define CIPGAPCNPGK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xE5643F0)

namespace offsets {
struct CIPGAPCNPGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65211u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE564590u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xE5643F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIPGAPCNPGK_TypeDefinitionIndex = 65211u;
#pragma pack(push, 1)
class CIPGAPCNPGK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE564590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPGAPCNPGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPGAPCNPGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NCINHOOPPNG* (*)(void*, ::BCGLFKMDELO*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xE5643F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::NCINHOOPPNG* BPLPBPMEODA(::BCGLFKMDELO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPGAPCNPGK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCINHOOPPNG* (*)(void*, ::BCGLFKMDELO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPGAPCNPGK_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIPGAPCNPGK) == 0x10, "CIPGAPCNPGK size mismatch");
UNITYSDK_DIAG_POP
