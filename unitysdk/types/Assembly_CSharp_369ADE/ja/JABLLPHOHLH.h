#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JABLLPHOHLH_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF46A50)

namespace offsets {
struct JABLLPHOHLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63766u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x77D50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF46A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JABLLPHOHLH_TypeDefinitionIndex = 63766u;
#pragma pack(push, 1)
class JABLLPHOHLH : public ::Il2CppObject {
public:
    using KBBNJKLAMII = ::JABLLPHOHLH__KBBNJKLAMII;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JABLLPHOHLH__KBBNJKLAMII** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::JABLLPHOHLH__KBBNJKLAMII**>(::Il2CppClass::GetStaticFieldFromIndex(JABLLPHOHLH_TypeDefinitionIndex, 0x77D50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF46A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABLLPHOHLH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABLLPHOHLH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JABLLPHOHLH) == 0x10, "JABLLPHOHLH size mismatch");
UNITYSDK_DIAG_POP
