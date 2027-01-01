#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPLIGHTDEBUG_RESET_OFFSET UNITYSDK_OFFSET(0x3ED1300)

namespace RPG::CustomRP {
namespace offsets {
struct CRPLightDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39157u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_frame = 0x0u;
    static constexpr ::std::size_t kField_lightInfos = 0x8u;
    static constexpr ::std::size_t kField_supplementLightIndex = 0x10u;
    static constexpr ::std::size_t kField_localLightIndex = 0x14u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x3ED1300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightDebug_TypeDefinitionIndex = 39157u;
#pragma pack(push, 1)
struct CRPLightDebug {
    ::System::Int32 frame; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppList<::RPG::CustomRP::CRPLightDebugData>* lightInfos; // 0x8
    ::System::Int32 supplementLightIndex; // 0x10
    ::System::Int32 localLightIndex; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x3ED1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLIGHTDEBUG_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLIGHTDEBUG_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightDebug) == 0x18, "CRPLightDebug size mismatch");
static_assert(offsetof(CRPLightDebug, frame) == 0x0, "CRPLightDebug.frame offset mismatch");
static_assert(offsetof(CRPLightDebug, lightInfos) == 0x8, "CRPLightDebug.lightInfos offset mismatch");
static_assert(offsetof(CRPLightDebug, supplementLightIndex) == 0x10, "CRPLightDebug.supplementLightIndex offset mismatch");
static_assert(offsetof(CRPLightDebug, localLightIndex) == 0x14, "CRPLightDebug.localLightIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
