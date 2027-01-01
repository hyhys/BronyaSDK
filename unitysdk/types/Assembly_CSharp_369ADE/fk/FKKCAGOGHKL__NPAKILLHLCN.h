#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_NPAKILLHLCN_CCTOR_OFFSET UNITYSDK_OFFSET(0x17261E90)

namespace offsets {
struct FKKCAGOGHKL__NPAKILLHLCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61736u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MHDEIGBHJJK = 0x3B940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17261E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__NPAKILLHLCN_TypeDefinitionIndex = 61736u;
#pragma pack(push, 1)
class FKKCAGOGHKL__NPAKILLHLCN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_MHDEIGBHJJK() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__NPAKILLHLCN_TypeDefinitionIndex, 0x3B940u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17261E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_NPAKILLHLCN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_NPAKILLHLCN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__NPAKILLHLCN) == 0x10, "FKKCAGOGHKL__NPAKILLHLCN size mismatch");
UNITYSDK_DIAG_POP
