#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIECLEBBJBK_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace offsets {
struct JIECLEBBJBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88485u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOKPHCBNHNF = 0x0u;
    static constexpr ::std::size_t kField_LBAFDJKPKEP = 0x8u;
    static constexpr ::std::uint32_t kStatic_COAHELMPGLI = 0x4A80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIECLEBBJBK_TypeDefinitionIndex = 88485u;
#pragma pack(push, 1)
struct JIECLEBBJBK {
    ::System::UInt64 HOKPHCBNHNF; // 0x0
    ::System::UInt64 LBAFDJKPKEP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JIECLEBBJBK* StaticGet_COAHELMPGLI() noexcept {
        return reinterpret_cast<::JIECLEBBJBK*>(::Il2CppClass::GetStaticFieldFromIndex(JIECLEBBJBK_TypeDefinitionIndex, 0x4A80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIECLEBBJBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIECLEBBJBK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIECLEBBJBK) == 0x10, "JIECLEBBJBK size mismatch");
static_assert(offsetof(JIECLEBBJBK, HOKPHCBNHNF) == 0x0, "JIECLEBBJBK.HOKPHCBNHNF offset mismatch");
static_assert(offsetof(JIECLEBBJBK, LBAFDJKPKEP) == 0x8, "JIECLEBBJBK.LBAFDJKPKEP offset mismatch");
UNITYSDK_DIAG_POP
