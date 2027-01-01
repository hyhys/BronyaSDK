#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKBLJHEKGBP_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC0FD0)

namespace offsets {
struct NKBLJHEKGBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81411u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKPNJPOBNOC = 0x10u;
    static constexpr ::std::size_t kField_HBOFBJOBFBP = 0x18u;
    static constexpr ::std::size_t kField_PNAKADLBMKN = 0x20u;
    static constexpr ::std::size_t kField_EEAEMEGCEFE = 0x28u;
    static constexpr ::std::size_t kField_LPJNGFDGICM = 0x30u;
    static constexpr ::std::size_t kField_EMAHFFHFJJD = 0x38u;
    static constexpr ::std::size_t kField_OAPDFCKOKKI = 0x40u;
    static constexpr ::std::size_t kField_DFCOGFOMJIO = 0x48u;
    static constexpr ::std::size_t kField_AFEMMBFEOPH = 0x50u;
    static constexpr ::std::size_t kField_FFJAFJCPIJD = 0x58u;
    static constexpr ::std::size_t kField_BNLKJJDFGFH = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC0FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKBLJHEKGBP_TypeDefinitionIndex = 81411u;
#pragma pack(push, 1)
class NKBLJHEKGBP : public ::Il2CppObject {
public:
    ::Il2CppObject* IKPNJPOBNOC; // 0x10
    ::Il2CppObject* HBOFBJOBFBP; // 0x18
    ::Il2CppObject* PNAKADLBMKN; // 0x20
    ::Il2CppObject* EEAEMEGCEFE; // 0x28
    ::Il2CppObject* LPJNGFDGICM; // 0x30
    ::Il2CppObject* EMAHFFHFJJD; // 0x38
    ::Il2CppObject* OAPDFCKOKKI; // 0x40
    ::Il2CppObject* DFCOGFOMJIO; // 0x48
    ::Il2CppObject* AFEMMBFEOPH; // 0x50
    ::Il2CppObject* FFJAFJCPIJD; // 0x58
    ::System::Single BNLKJJDFGFH; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKBLJHEKGBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKBLJHEKGBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKBLJHEKGBP) == 0x68, "NKBLJHEKGBP size mismatch");
static_assert(offsetof(NKBLJHEKGBP, IKPNJPOBNOC) == 0x10, "NKBLJHEKGBP.IKPNJPOBNOC offset mismatch");
static_assert(offsetof(NKBLJHEKGBP, HBOFBJOBFBP) == 0x18, "NKBLJHEKGBP.HBOFBJOBFBP offset mismatch");
static_assert(offsetof(NKBLJHEKGBP, PNAKADLBMKN) == 0x20, "NKBLJHEKGBP.PNAKADLBMKN offset mismatch");
static_assert(offsetof(NKBLJHEKGBP, EEAEMEGCEFE) == 0x28, "NKBLJHEKGBP.EEAEMEGCEFE offset mismatch");
static_assert(offsetof(NKBLJHEKGBP, LPJNGFDGICM) == 0x30, "NKBLJHEKGBP.LPJNGFDGICM offset mismatch");
static_assert(offsetof(NKBLJHEKGBP, EMAHFFHFJJD) == 0x38, "NKBLJHEKGBP.EMAHFFHFJJD offset mismatch");
static_assert(offsetof(NKBLJHEKGBP, OAPDFCKOKKI) == 0x40, "NKBLJHEKGBP.OAPDFCKOKKI offset mismatch");
static_assert(offsetof(NKBLJHEKGBP, DFCOGFOMJIO) == 0x48, "NKBLJHEKGBP.DFCOGFOMJIO offset mismatch");
static_assert(offsetof(NKBLJHEKGBP, AFEMMBFEOPH) == 0x50, "NKBLJHEKGBP.AFEMMBFEOPH offset mismatch");
static_assert(offsetof(NKBLJHEKGBP, FFJAFJCPIJD) == 0x58, "NKBLJHEKGBP.FFJAFJCPIJD offset mismatch");
static_assert(offsetof(NKBLJHEKGBP, BNLKJJDFGFH) == 0x60, "NKBLJHEKGBP.BNLKJJDFGFH offset mismatch");
UNITYSDK_DIAG_POP
