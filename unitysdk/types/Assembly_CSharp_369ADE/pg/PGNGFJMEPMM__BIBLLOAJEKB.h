#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGNGFJMEPMM_BIBLLOAJEKB_CTOR_OFFSET UNITYSDK_OFFSET(0xD369180)

namespace offsets {
struct PGNGFJMEPMM__BIBLLOAJEKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75221u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEJMKAIGHCN = 0x10u;
    static constexpr ::std::size_t kField_NELOOCCOEMI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD369180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGNGFJMEPMM__BIBLLOAJEKB_TypeDefinitionIndex = 75221u;
#pragma pack(push, 1)
class PGNGFJMEPMM__BIBLLOAJEKB : public ::Il2CppObject {
public:
    ::HDPEJIGDNJB* NEJMKAIGHCN; // 0x10
    ::KANKEPCJION__KLMDOCECNMC* NELOOCCOEMI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD369180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNGFJMEPMM_BIBLLOAJEKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNGFJMEPMM_BIBLLOAJEKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGNGFJMEPMM__BIBLLOAJEKB) == 0x20, "PGNGFJMEPMM__BIBLLOAJEKB size mismatch");
static_assert(offsetof(PGNGFJMEPMM__BIBLLOAJEKB, NEJMKAIGHCN) == 0x10, "PGNGFJMEPMM__BIBLLOAJEKB.NEJMKAIGHCN offset mismatch");
static_assert(offsetof(PGNGFJMEPMM__BIBLLOAJEKB, NELOOCCOEMI) == 0x18, "PGNGFJMEPMM__BIBLLOAJEKB.NELOOCCOEMI offset mismatch");
UNITYSDK_DIAG_POP
