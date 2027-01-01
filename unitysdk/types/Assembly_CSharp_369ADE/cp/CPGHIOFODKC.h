#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CPGHIOFODKC_OHEKBCCJNFJ_OFFSET UNITYSDK_OFFSET(0x101BF0)
#define CPGHIOFODKC_IENCPPOEFKI_OFFSET UNITYSDK_OFFSET(0x101C10)

namespace offsets {
struct CPGHIOFODKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71584u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJMCLOIEMKG = 0x0u;
    static constexpr ::std::size_t kField_NGOPIKCKJMA = 0x10u;
    static constexpr ::std::size_t kField_EBHIPOBHENF = 0x20u;
    static constexpr ::std::size_t kField_DEFIOCMDPGE = 0x24u;
    static constexpr ::std::size_t kField_DMOMEGLEDOA = 0x30u;
    static constexpr ::std::uintptr_t kRva_OHEKBCCJNFJ = 0x101BF0u;
    static constexpr ::std::uintptr_t kRva_IENCPPOEFKI = 0x101C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPGHIOFODKC_TypeDefinitionIndex = 71584u;
#pragma pack(push, 1)
struct CPGHIOFODKC {
    ::UnityEngine::Vector3 FJMCLOIEMKG; // 0x0
    ::std::uint8_t _pad_0xC[0x4];
    ::RootMotion::IKJob::IKTransformRef NGOPIKCKJMA; // 0x10
    ::System::Boolean EBHIPOBHENF; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Vector3 DEFIOCMDPGE; // 0x24
    ::UnityEngine::Matrix4x4 DMOMEGLEDOA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OHEKBCCJNFJ = ::System::Void (*)(void*, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*);
    struct Hook_OHEKBCCJNFJ { static constexpr ::std::uintptr_t rva = 0x101BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHEKBCCJNFJ"; using Fn = Fn_OHEKBCCJNFJ; };
    ::System::Void OHEKBCCJNFJ(::RootMotion::IKJob::IKTransformRef a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHIOFODKC_OHEKBCCJNFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHIOFODKC_OHEKBCCJNFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IENCPPOEFKI = ::System::Void (*)(void*, ::RootMotion::IKJob::IKTransformRef, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_IENCPPOEFKI { static constexpr ::std::uintptr_t rva = 0x101C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IENCPPOEFKI"; using Fn = Fn_IENCPPOEFKI; };
    ::System::Void IENCPPOEFKI(::RootMotion::IKJob::IKTransformRef a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHIOFODKC_IENCPPOEFKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKTransformRef, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHIOFODKC_IENCPPOEFKI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPGHIOFODKC) == 0x70, "CPGHIOFODKC size mismatch");
static_assert(offsetof(CPGHIOFODKC, FJMCLOIEMKG) == 0x0, "CPGHIOFODKC.FJMCLOIEMKG offset mismatch");
static_assert(offsetof(CPGHIOFODKC, NGOPIKCKJMA) == 0x10, "CPGHIOFODKC.NGOPIKCKJMA offset mismatch");
static_assert(offsetof(CPGHIOFODKC, EBHIPOBHENF) == 0x20, "CPGHIOFODKC.EBHIPOBHENF offset mismatch");
static_assert(offsetof(CPGHIOFODKC, DEFIOCMDPGE) == 0x24, "CPGHIOFODKC.DEFIOCMDPGE offset mismatch");
static_assert(offsetof(CPGHIOFODKC, DMOMEGLEDOA) == 0x30, "CPGHIOFODKC.DMOMEGLEDOA offset mismatch");
UNITYSDK_DIAG_POP
