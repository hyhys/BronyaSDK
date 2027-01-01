#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEFHJDBAGKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E58E8C0)

namespace offsets {
struct CEFHJDBAGKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38685u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDHDMDBKNJE = 0x10u;
    static constexpr ::std::size_t kField_APJJLIHIJBO = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E58E8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEFHJDBAGKO_TypeDefinitionIndex = 38685u;
#pragma pack(push, 1)
class CEFHJDBAGKO : public ::Il2CppObject {
public:
    ::System::Boolean KDHDMDBKNJE; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 APJJLIHIJBO; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E58E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFHJDBAGKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFHJDBAGKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEFHJDBAGKO) == 0x18, "CEFHJDBAGKO size mismatch");
static_assert(offsetof(CEFHJDBAGKO, KDHDMDBKNJE) == 0x10, "CEFHJDBAGKO.KDHDMDBKNJE offset mismatch");
static_assert(offsetof(CEFHJDBAGKO, APJJLIHIJBO) == 0x14, "CEFHJDBAGKO.APJJLIHIJBO offset mismatch");
UNITYSDK_DIAG_POP
