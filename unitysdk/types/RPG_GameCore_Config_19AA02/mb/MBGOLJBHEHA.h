#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBGOLJBHEHA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1C54F0)

namespace offsets {
struct MBGOLJBHEHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11179u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IAPPKGMKLCA = 0x168D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1C54F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBGOLJBHEHA_TypeDefinitionIndex = 11179u;
#pragma pack(push, 1)
class MBGOLJBHEHA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_IAPPKGMKLCA() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MBGOLJBHEHA_TypeDefinitionIndex, 0x168D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1C54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBGOLJBHEHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBGOLJBHEHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBGOLJBHEHA) == 0x10, "MBGOLJBHEHA size mismatch");
UNITYSDK_DIAG_POP
