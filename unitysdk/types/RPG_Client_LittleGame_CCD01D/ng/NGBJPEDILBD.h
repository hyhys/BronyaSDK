#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGBJPEDILBD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E96E900)

namespace offsets {
struct NGBJPEDILBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44830u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIJHMHDLIIH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E96E900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGBJPEDILBD_TypeDefinitionIndex = 44830u;
#pragma pack(push, 1)
class NGBJPEDILBD : public ::Il2CppObject {
public:
    ::LGAGHNJOKHI* CIJHMHDLIIH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E96E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBJPEDILBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBJPEDILBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGBJPEDILBD) == 0x18, "NGBJPEDILBD size mismatch");
static_assert(offsetof(NGBJPEDILBD, CIJHMHDLIIH) == 0x10, "NGBJPEDILBD.CIJHMHDLIIH offset mismatch");
UNITYSDK_DIAG_POP
