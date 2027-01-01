#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DOOMDABHOJM_CTOR_OFFSET UNITYSDK_OFFSET(0x144B7940)

namespace offsets {
struct DOOMDABHOJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73529u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x10u;
    static constexpr ::std::size_t kField_LPOKHIBICEO = 0x14u;
    static constexpr ::std::size_t kField_MKDDBBMPIAL = 0x20u;
    static constexpr ::std::size_t kField_DAPHJOGNFIM = 0x2Cu;
    static constexpr ::std::size_t kField_BFDDNMDHAAE = 0x38u;
    static constexpr ::std::size_t kField_EPIMEPDEIPF = 0x44u;
    static constexpr ::std::size_t kField_MAFHOMBELKM = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144B7940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOOMDABHOJM_TypeDefinitionIndex = 73529u;
#pragma pack(push, 1)
class DOOMDABHOJM : public ::Il2CppObject {
public:
    ::System::Boolean MOKNCFJICIC; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::Vector3 LPOKHIBICEO; // 0x14
    ::UnityEngine::Vector3 MKDDBBMPIAL; // 0x20
    ::UnityEngine::Vector3 DAPHJOGNFIM; // 0x2C
    ::UnityEngine::Vector3 BFDDNMDHAAE; // 0x38
    ::System::Single EPIMEPDEIPF; // 0x44
    ::System::Single MAFHOMBELKM; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144B7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOOMDABHOJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOOMDABHOJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOOMDABHOJM) == 0x50, "DOOMDABHOJM size mismatch");
static_assert(offsetof(DOOMDABHOJM, MOKNCFJICIC) == 0x10, "DOOMDABHOJM.MOKNCFJICIC offset mismatch");
static_assert(offsetof(DOOMDABHOJM, LPOKHIBICEO) == 0x14, "DOOMDABHOJM.LPOKHIBICEO offset mismatch");
static_assert(offsetof(DOOMDABHOJM, MKDDBBMPIAL) == 0x20, "DOOMDABHOJM.MKDDBBMPIAL offset mismatch");
static_assert(offsetof(DOOMDABHOJM, DAPHJOGNFIM) == 0x2C, "DOOMDABHOJM.DAPHJOGNFIM offset mismatch");
static_assert(offsetof(DOOMDABHOJM, BFDDNMDHAAE) == 0x38, "DOOMDABHOJM.BFDDNMDHAAE offset mismatch");
static_assert(offsetof(DOOMDABHOJM, EPIMEPDEIPF) == 0x44, "DOOMDABHOJM.EPIMEPDEIPF offset mismatch");
static_assert(offsetof(DOOMDABHOJM, MAFHOMBELKM) == 0x48, "DOOMDABHOJM.MAFHOMBELKM offset mismatch");
UNITYSDK_DIAG_POP
