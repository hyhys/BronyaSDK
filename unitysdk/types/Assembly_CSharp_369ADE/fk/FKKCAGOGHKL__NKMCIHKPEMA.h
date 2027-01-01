#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_NKMCIHKPEMA_CCTOR_OFFSET UNITYSDK_OFFSET(0x17261D30)

namespace offsets {
struct FKKCAGOGHKL__NKMCIHKPEMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61738u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BNCCMMCKICC = 0x96C0u;
    static constexpr ::std::uint32_t kStatic_JENAMNDGIAP = 0x96D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17261D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__NKMCIHKPEMA_TypeDefinitionIndex = 61738u;
#pragma pack(push, 1)
class FKKCAGOGHKL__NKMCIHKPEMA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_BNCCMMCKICC() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__NKMCIHKPEMA_TypeDefinitionIndex, 0x96C0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_JENAMNDGIAP() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__NKMCIHKPEMA_TypeDefinitionIndex, 0x96D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17261D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_NKMCIHKPEMA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_NKMCIHKPEMA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__NKMCIHKPEMA) == 0x10, "FKKCAGOGHKL__NKMCIHKPEMA size mismatch");
UNITYSDK_DIAG_POP
