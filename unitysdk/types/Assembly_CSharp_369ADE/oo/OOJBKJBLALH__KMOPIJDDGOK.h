#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOJBKJBLALH_KMOPIJDDGOK_CTOR_OFFSET UNITYSDK_OFFSET(0xD08F690)

namespace offsets {
struct OOJBKJBLALH__KMOPIJDDGOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74514u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANHEGDAFFJC = 0x10u;
    static constexpr ::std::size_t kField_NCMJJIKPLMH = 0x18u;
    static constexpr ::std::size_t kField_GPJBLKEOBGG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD08F690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOJBKJBLALH__KMOPIJDDGOK_TypeDefinitionIndex = 74514u;
#pragma pack(push, 1)
class OOJBKJBLALH__KMOPIJDDGOK : public ::Il2CppObject {
public:
    ::KOAOAKKCCPK* ANHEGDAFFJC; // 0x10
    ::MADHNHEMBOJ* NCMJJIKPLMH; // 0x18
    ::RPG::Client::PrefabLoadMeta* GPJBLKEOBGG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD08F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJBKJBLALH_KMOPIJDDGOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJBKJBLALH_KMOPIJDDGOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOJBKJBLALH__KMOPIJDDGOK) == 0x28, "OOJBKJBLALH__KMOPIJDDGOK size mismatch");
static_assert(offsetof(OOJBKJBLALH__KMOPIJDDGOK, ANHEGDAFFJC) == 0x10, "OOJBKJBLALH__KMOPIJDDGOK.ANHEGDAFFJC offset mismatch");
static_assert(offsetof(OOJBKJBLALH__KMOPIJDDGOK, NCMJJIKPLMH) == 0x18, "OOJBKJBLALH__KMOPIJDDGOK.NCMJJIKPLMH offset mismatch");
static_assert(offsetof(OOJBKJBLALH__KMOPIJDDGOK, GPJBLKEOBGG) == 0x20, "OOJBKJBLALH__KMOPIJDDGOK.GPJBLKEOBGG offset mismatch");
UNITYSDK_DIAG_POP
