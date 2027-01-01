#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define COMMONSHIPENGINECONTROLLER_LEHCLLKCJJG_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x102AA0)

namespace offsets {
struct CommonShipEngineController__LEHCLLKCJJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48960u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x0u;
    static constexpr ::std::size_t kField_LFMEKFKILBC = 0x4u;
    static constexpr ::std::size_t kField_BPFIJKPNADD = 0x8u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x14u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x102AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonShipEngineController__LEHCLLKCJJG_TypeDefinitionIndex = 48960u;
#pragma pack(push, 1)
struct CommonShipEngineController__LEHCLLKCJJG {
    ::System::Single GCJMFBKLGHI; // 0x0
    ::System::Single LFMEKFKILBC; // 0x4
    ::UnityEngine::Vector3 BPFIJKPNADD; // 0x8
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::AirshipEngineBehaviorMode*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x102AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::AirshipEngineBehaviorMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_LEHCLLKCJJG_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AirshipEngineBehaviorMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_LEHCLLKCJJG_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonShipEngineController__LEHCLLKCJJG) == 0x24, "CommonShipEngineController__LEHCLLKCJJG size mismatch");
static_assert(offsetof(CommonShipEngineController__LEHCLLKCJJG, GCJMFBKLGHI) == 0x0, "CommonShipEngineController__LEHCLLKCJJG.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(CommonShipEngineController__LEHCLLKCJJG, LFMEKFKILBC) == 0x4, "CommonShipEngineController__LEHCLLKCJJG.LFMEKFKILBC offset mismatch");
static_assert(offsetof(CommonShipEngineController__LEHCLLKCJJG, BPFIJKPNADD) == 0x8, "CommonShipEngineController__LEHCLLKCJJG.BPFIJKPNADD offset mismatch");
static_assert(offsetof(CommonShipEngineController__LEHCLLKCJJG, NMELCPIOKNO) == 0x14, "CommonShipEngineController__LEHCLLKCJJG.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
