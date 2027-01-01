#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBAMDDGPLFP_CPGODLFKMEN_OFFSET UNITYSDK_OFFSET(0x17379EA0)

namespace offsets {
struct GBAMDDGPLFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62054u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NAJGBKEANGN = 0x11CA0u;
    static constexpr ::std::uint32_t kStatic_JDDNLBBFDCK = 0x11CA1u;
    static constexpr ::std::uint32_t kStatic_HNNPINMLNDA = 0x11CA2u;
    static constexpr ::std::uintptr_t kRva_CPGODLFKMEN = 0x17379EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBAMDDGPLFP_TypeDefinitionIndex = 62054u;
#pragma pack(push, 1)
class GBAMDDGPLFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_NAJGBKEANGN() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GBAMDDGPLFP_TypeDefinitionIndex, 0x11CA0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_JDDNLBBFDCK() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GBAMDDGPLFP_TypeDefinitionIndex, 0x11CA1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_HNNPINMLNDA() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GBAMDDGPLFP_TypeDefinitionIndex, 0x11CA2u));
    }
    using Fn_CPGODLFKMEN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CPGODLFKMEN { static constexpr ::std::uintptr_t rva = 0x17379EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGODLFKMEN"; using Fn = Fn_CPGODLFKMEN; };
    static ::System::Void CPGODLFKMEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBAMDDGPLFP_CPGODLFKMEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBAMDDGPLFP_CPGODLFKMEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBAMDDGPLFP) == 0x10, "GBAMDDGPLFP size mismatch");
UNITYSDK_DIAG_POP
