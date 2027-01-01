#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_IKADEKNEIOP_CCTOR_OFFSET UNITYSDK_OFFSET(0x17260950)

namespace offsets {
struct FKKCAGOGHKL__IKADEKNEIOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61751u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IONJOHMBJEH = 0x3B890u;
    static constexpr ::std::uint32_t kStatic_GBELCIENEBE = 0x3B8A0u;
    static constexpr ::std::uint32_t kStatic_ADHKECBDCPC = 0x3B8B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17260950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__IKADEKNEIOP_TypeDefinitionIndex = 61751u;
#pragma pack(push, 1)
class FKKCAGOGHKL__IKADEKNEIOP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_IONJOHMBJEH() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__IKADEKNEIOP_TypeDefinitionIndex, 0x3B890u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_GBELCIENEBE() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__IKADEKNEIOP_TypeDefinitionIndex, 0x3B8A0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_ADHKECBDCPC() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__IKADEKNEIOP_TypeDefinitionIndex, 0x3B8B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17260950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_IKADEKNEIOP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_IKADEKNEIOP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__IKADEKNEIOP) == 0x10, "FKKCAGOGHKL__IKADEKNEIOP size mismatch");
UNITYSDK_DIAG_POP
