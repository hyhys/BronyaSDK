#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_GAELENKKPBA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725FD80)

namespace offsets {
struct FKKCAGOGHKL__GAELENKKPBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61741u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ADAIBNFFBCB = 0x3B800u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1725FD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__GAELENKKPBA_TypeDefinitionIndex = 61741u;
#pragma pack(push, 1)
class FKKCAGOGHKL__GAELENKKPBA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_ADAIBNFFBCB() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__GAELENKKPBA_TypeDefinitionIndex, 0x3B800u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1725FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_GAELENKKPBA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_GAELENKKPBA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__GAELENKKPBA) == 0x10, "FKKCAGOGHKL__GAELENKKPBA size mismatch");
UNITYSDK_DIAG_POP
