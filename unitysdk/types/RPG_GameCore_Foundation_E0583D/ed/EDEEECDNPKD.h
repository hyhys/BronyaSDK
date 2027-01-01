#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDEEECDNPKD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDE3B60)

namespace offsets {
struct EDEEECDNPKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6571u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KFCIEOKJAGF = 0x5710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FDE3B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDEEECDNPKD_TypeDefinitionIndex = 6571u;
#pragma pack(push, 1)
class EDEEECDNPKD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_KFCIEOKJAGF() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EDEEECDNPKD_TypeDefinitionIndex, 0x5710u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FDE3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEEECDNPKD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEEECDNPKD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDEEECDNPKD) == 0x10, "EDEEECDNPKD size mismatch");
UNITYSDK_DIAG_POP
