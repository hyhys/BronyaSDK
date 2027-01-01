#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_DAPKEMLPIOK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725DD10)

namespace offsets {
struct FKKCAGOGHKL__DAPKEMLPIOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61733u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DLGLKPDEMNO = 0x3B530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1725DD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__DAPKEMLPIOK_TypeDefinitionIndex = 61733u;
#pragma pack(push, 1)
class FKKCAGOGHKL__DAPKEMLPIOK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_DLGLKPDEMNO() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__DAPKEMLPIOK_TypeDefinitionIndex, 0x3B530u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1725DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_DAPKEMLPIOK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_DAPKEMLPIOK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__DAPKEMLPIOK) == 0x10, "FKKCAGOGHKL__DAPKEMLPIOK size mismatch");
UNITYSDK_DIAG_POP
