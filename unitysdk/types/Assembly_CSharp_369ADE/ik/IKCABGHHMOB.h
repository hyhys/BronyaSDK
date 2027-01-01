#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IKCABGHHMOB_CTOR_OFFSET UNITYSDK_OFFSET(0xBE25E30)

namespace offsets {
struct IKCABGHHMOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54323u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x10u;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE25E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKCABGHHMOB_TypeDefinitionIndex = 54323u;
#pragma pack(push, 1)
class IKCABGHHMOB : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x10
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::UInt64 MBCACNKDMFG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE25E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKCABGHHMOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKCABGHHMOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKCABGHHMOB) == 0x28, "IKCABGHHMOB size mismatch");
static_assert(offsetof(IKCABGHHMOB, BBFOLEOPPPL) == 0x10, "IKCABGHHMOB.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(IKCABGHHMOB, MBCACNKDMFG) == 0x20, "IKCABGHHMOB.MBCACNKDMFG offset mismatch");
UNITYSDK_DIAG_POP
