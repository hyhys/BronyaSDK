#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DDBOKLCFEEA_CTOR_OFFSET UNITYSDK_OFFSET(0xFB5CAF0)

namespace offsets {
struct DDBOKLCFEEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63193u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKKIONIDKFA = 0x10u;
    static constexpr ::std::size_t kField_OEDHCKPOGDO = 0x14u;
    static constexpr ::std::size_t kField_HFLPNAIAOMG = 0x20u;
    static constexpr ::std::size_t kField_OHGBCOIOALP = 0x24u;
    static constexpr ::std::size_t kField_AFMIFEGNCIJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB5CAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDBOKLCFEEA_TypeDefinitionIndex = 63193u;
#pragma pack(push, 1)
class DDBOKLCFEEA : public ::Il2CppObject {
public:
    ::System::Boolean KKKIONIDKFA; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::Vector3 OEDHCKPOGDO; // 0x14
    ::System::Single HFLPNAIAOMG; // 0x20
    ::UnityEngine::Vector3 OHGBCOIOALP; // 0x24
    ::System::Single AFMIFEGNCIJ; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB5CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBOKLCFEEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBOKLCFEEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDBOKLCFEEA) == 0x38, "DDBOKLCFEEA size mismatch");
static_assert(offsetof(DDBOKLCFEEA, KKKIONIDKFA) == 0x10, "DDBOKLCFEEA.KKKIONIDKFA offset mismatch");
static_assert(offsetof(DDBOKLCFEEA, OEDHCKPOGDO) == 0x14, "DDBOKLCFEEA.OEDHCKPOGDO offset mismatch");
static_assert(offsetof(DDBOKLCFEEA, HFLPNAIAOMG) == 0x20, "DDBOKLCFEEA.HFLPNAIAOMG offset mismatch");
static_assert(offsetof(DDBOKLCFEEA, OHGBCOIOALP) == 0x24, "DDBOKLCFEEA.OHGBCOIOALP offset mismatch");
static_assert(offsetof(DDBOKLCFEEA, AFMIFEGNCIJ) == 0x30, "DDBOKLCFEEA.AFMIFEGNCIJ offset mismatch");
UNITYSDK_DIAG_POP
