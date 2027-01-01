#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPLKLKNNKAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2DA10)

namespace offsets {
struct IPLKLKNNKAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57943u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJMMBJHNOCA = 0x10u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x14u;
    static constexpr ::std::size_t kField_EKGDOELGLFK = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF2DA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPLKLKNNKAJ_TypeDefinitionIndex = 57943u;
#pragma pack(push, 1)
class IPLKLKNNKAJ : public ::Il2CppObject {
public:
    ::System::Int32 OJMMBJHNOCA; // 0x10
    ::System::Boolean GNDCCBNILML; // 0x14
    ::System::Boolean EKGDOELGLFK; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF2DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLKLKNNKAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLKLKNNKAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPLKLKNNKAJ) == 0x18, "IPLKLKNNKAJ size mismatch");
static_assert(offsetof(IPLKLKNNKAJ, OJMMBJHNOCA) == 0x10, "IPLKLKNNKAJ.OJMMBJHNOCA offset mismatch");
static_assert(offsetof(IPLKLKNNKAJ, GNDCCBNILML) == 0x14, "IPLKLKNNKAJ.GNDCCBNILML offset mismatch");
static_assert(offsetof(IPLKLKNNKAJ, EKGDOELGLFK) == 0x15, "IPLKLKNNKAJ.EKGDOELGLFK offset mismatch");
UNITYSDK_DIAG_POP
