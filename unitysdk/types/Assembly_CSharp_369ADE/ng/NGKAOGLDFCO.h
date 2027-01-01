#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGKAOGLDFCO_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2F370)
#define NGKAOGLDFCO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC2F1D0)

namespace offsets {
struct NGKAOGLDFCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64889u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC2F370u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC2F1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGKAOGLDFCO_TypeDefinitionIndex = 64889u;
#pragma pack(push, 1)
class NGKAOGLDFCO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC2F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKAOGLDFCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKAOGLDFCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ILPPBGLJABD* (*)(::GCNEPHHMGLG*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC2F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ILPPBGLJABD* BPLPBPMEODA(::GCNEPHHMGLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKAOGLDFCO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILPPBGLJABD* (*)(::GCNEPHHMGLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKAOGLDFCO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGKAOGLDFCO) == 0x10, "NGKAOGLDFCO size mismatch");
UNITYSDK_DIAG_POP
