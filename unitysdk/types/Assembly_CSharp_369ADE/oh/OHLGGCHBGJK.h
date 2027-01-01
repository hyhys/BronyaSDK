#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OHLGGCHBGJK_CTOR_OFFSET UNITYSDK_OFFSET(0x2EF10)
#define OHLGGCHBGJK_HJFFHBPCBNC_OFFSET UNITYSDK_OFFSET(0x2EF30)

namespace offsets {
struct OHLGGCHBGJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59365u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNOKDJHJJAB = 0x0u;
    static constexpr ::std::size_t kField_AIHGFMNOHFM = 0xCu;
    static constexpr ::std::size_t kField_OEPDJOIHCNJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2EF10u;
    static constexpr ::std::uintptr_t kRva_HJFFHBPCBNC = 0x2EF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHLGGCHBGJK_TypeDefinitionIndex = 59365u;
#pragma pack(push, 1)
struct OHLGGCHBGJK {
    ::UnityEngine::Vector3 GNOKDJHJJAB; // 0x0
    ::System::Single AIHGFMNOHFM; // 0xC
    ::System::Single OEPDJOIHCNJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHLGGCHBGJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHLGGCHBGJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HJFFHBPCBNC = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_HJFFHBPCBNC { static constexpr ::std::uintptr_t rva = 0x2EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFFHBPCBNC"; using Fn = Fn_HJFFHBPCBNC; };
    ::System::Boolean HJFFHBPCBNC(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHLGGCHBGJK_HJFFHBPCBNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHLGGCHBGJK_HJFFHBPCBNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHLGGCHBGJK) == 0x14, "OHLGGCHBGJK size mismatch");
static_assert(offsetof(OHLGGCHBGJK, GNOKDJHJJAB) == 0x0, "OHLGGCHBGJK.GNOKDJHJJAB offset mismatch");
static_assert(offsetof(OHLGGCHBGJK, AIHGFMNOHFM) == 0xC, "OHLGGCHBGJK.AIHGFMNOHFM offset mismatch");
static_assert(offsetof(OHLGGCHBGJK, OEPDJOIHCNJ) == 0x10, "OHLGGCHBGJK.OEPDJOIHCNJ offset mismatch");
UNITYSDK_DIAG_POP
