#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAMLKCDHMJE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCA060)

namespace offsets {
struct JAMLKCDHMJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45364u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMGOOACLJMM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCA060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAMLKCDHMJE_TypeDefinitionIndex = 45364u;
#pragma pack(push, 1)
class JAMLKCDHMJE : public ::Il2CppObject {
public:
    ::Il2CppObject* DMGOOACLJMM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMLKCDHMJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMLKCDHMJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAMLKCDHMJE) == 0x18, "JAMLKCDHMJE size mismatch");
static_assert(offsetof(JAMLKCDHMJE, DMGOOACLJMM) == 0x10, "JAMLKCDHMJE.DMGOOACLJMM offset mismatch");
UNITYSDK_DIAG_POP
