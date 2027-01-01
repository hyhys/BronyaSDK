#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_IEAOGKMBPAD_CCTOR_OFFSET UNITYSDK_OFFSET(0x172608A0)

namespace offsets {
struct FKKCAGOGHKL__IEAOGKMBPAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61760u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JBPMNFJMKIF = 0x3B870u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172608A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__IEAOGKMBPAD_TypeDefinitionIndex = 61760u;
#pragma pack(push, 1)
class FKKCAGOGHKL__IEAOGKMBPAD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_JBPMNFJMKIF() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__IEAOGKMBPAD_TypeDefinitionIndex, 0x3B870u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172608A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_IEAOGKMBPAD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_IEAOGKMBPAD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__IEAOGKMBPAD) == 0x10, "FKKCAGOGHKL__IEAOGKMBPAD size mismatch");
UNITYSDK_DIAG_POP
