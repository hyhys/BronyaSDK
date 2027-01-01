#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGNNDCJGPDA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ECA1C40)

namespace offsets {
struct JGNNDCJGPDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45681u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HFDLNJKMNKI = 0x1100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1ECA1C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGNNDCJGPDA_TypeDefinitionIndex = 45681u;
#pragma pack(push, 1)
class JGNNDCJGPDA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_HFDLNJKMNKI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JGNNDCJGPDA_TypeDefinitionIndex, 0x1100u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1ECA1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNNDCJGPDA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNNDCJGPDA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGNNDCJGPDA) == 0x10, "JGNNDCJGPDA size mismatch");
UNITYSDK_DIAG_POP
