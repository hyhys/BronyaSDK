#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_OJMNBPDGHBF_CCTOR_OFFSET UNITYSDK_OFFSET(0x172629C0)

namespace offsets {
struct FKKCAGOGHKL__OJMNBPDGHBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61740u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FFPJAFOHNAD = 0x10950u;
    static constexpr ::std::uint32_t kStatic_FGFAIDEKPMB = 0x10960u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172629C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__OJMNBPDGHBF_TypeDefinitionIndex = 61740u;
#pragma pack(push, 1)
class FKKCAGOGHKL__OJMNBPDGHBF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FFPJAFOHNAD() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__OJMNBPDGHBF_TypeDefinitionIndex, 0x10950u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FGFAIDEKPMB() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__OJMNBPDGHBF_TypeDefinitionIndex, 0x10960u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172629C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_OJMNBPDGHBF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_OJMNBPDGHBF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__OJMNBPDGHBF) == 0x10, "FKKCAGOGHKL__OJMNBPDGHBF size mismatch");
UNITYSDK_DIAG_POP
