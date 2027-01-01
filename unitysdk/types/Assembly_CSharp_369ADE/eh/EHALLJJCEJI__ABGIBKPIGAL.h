#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHALLJJCEJI_ABGIBKPIGAL_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace offsets {
struct EHALLJJCEJI__ABGIBKPIGAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52133u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDJKPABPJHO = 0x0u;
    static constexpr ::std::size_t kField_CDANMPGNPHN = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHALLJJCEJI__ABGIBKPIGAL_TypeDefinitionIndex = 52133u;
#pragma pack(push, 1)
struct EHALLJJCEJI__ABGIBKPIGAL {
    ::EHALLJJCEJI* NDJKPABPJHO; // 0x0
    ::UnityEngine::Object* CDANMPGNPHN; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EHALLJJCEJI*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EHALLJJCEJI* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_ABGIBKPIGAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHALLJJCEJI*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_ABGIBKPIGAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHALLJJCEJI__ABGIBKPIGAL) == 0x10, "EHALLJJCEJI__ABGIBKPIGAL size mismatch");
static_assert(offsetof(EHALLJJCEJI__ABGIBKPIGAL, NDJKPABPJHO) == 0x0, "EHALLJJCEJI__ABGIBKPIGAL.NDJKPABPJHO offset mismatch");
static_assert(offsetof(EHALLJJCEJI__ABGIBKPIGAL, CDANMPGNPHN) == 0x8, "EHALLJJCEJI__ABGIBKPIGAL.CDANMPGNPHN offset mismatch");
UNITYSDK_DIAG_POP
