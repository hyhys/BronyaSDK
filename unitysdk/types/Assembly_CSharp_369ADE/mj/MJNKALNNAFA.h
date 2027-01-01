#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJNKALNNAFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC9BBD80)

namespace offsets {
struct MJNKALNNAFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67757u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x10u;
    static constexpr ::std::size_t kField_JCMHOLDHPPH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9BBD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJNKALNNAFA_TypeDefinitionIndex = 67757u;
#pragma pack(push, 1)
class MJNKALNNAFA : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* DICDJJOJKGF; // 0x10
    ::System::UInt32 JCMHOLDHPPH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9BBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNKALNNAFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNKALNNAFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJNKALNNAFA) == 0x20, "MJNKALNNAFA size mismatch");
static_assert(offsetof(MJNKALNNAFA, DICDJJOJKGF) == 0x10, "MJNKALNNAFA.DICDJJOJKGF offset mismatch");
static_assert(offsetof(MJNKALNNAFA, JCMHOLDHPPH) == 0x18, "MJNKALNNAFA.JCMHOLDHPPH offset mismatch");
UNITYSDK_DIAG_POP
