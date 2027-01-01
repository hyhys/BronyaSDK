#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define MLMFEFCOOIC_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0x26580)

namespace offsets {
struct MLMFEFCOOIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71601u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x0u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x10u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x20u;
    static constexpr ::std::size_t kField_HGLBGLANIIO = 0x24u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0x26580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLMFEFCOOIC_TypeDefinitionIndex = 71601u;
#pragma pack(push, 1)
struct MLMFEFCOOIC {
    ::RootMotion::IKJob::IKTransformRef DHIPFJBEJPI; // 0x0
    ::RootMotion::IKJob::IKTransformRef DICDJJOJKGF; // 0x10
    ::System::Single APAKCBFMCAB; // 0x20
    ::UnityEngine::Quaternion HGLBGLANIIO; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0x26580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMFEFCOOIC_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMFEFCOOIC_CIJDJDICMMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLMFEFCOOIC) == 0x38, "MLMFEFCOOIC size mismatch");
static_assert(offsetof(MLMFEFCOOIC, DHIPFJBEJPI) == 0x0, "MLMFEFCOOIC.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(MLMFEFCOOIC, DICDJJOJKGF) == 0x10, "MLMFEFCOOIC.DICDJJOJKGF offset mismatch");
static_assert(offsetof(MLMFEFCOOIC, APAKCBFMCAB) == 0x20, "MLMFEFCOOIC.APAKCBFMCAB offset mismatch");
static_assert(offsetof(MLMFEFCOOIC, HGLBGLANIIO) == 0x24, "MLMFEFCOOIC.HGLBGLANIIO offset mismatch");
UNITYSDK_DIAG_POP
