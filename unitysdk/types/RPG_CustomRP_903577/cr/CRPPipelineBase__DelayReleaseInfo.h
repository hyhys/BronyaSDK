#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPPIPELINEBASE_DELAYRELEASEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC13850)
#define RPG_CUSTOMRP_CRPPIPELINEBASE_DELAYRELEASEINFO_RESET_OFFSET UNITYSDK_OFFSET(0x1EC137F0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPPipelineBase__DelayReleaseInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39138u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_obj = 0x10u;
    static constexpr ::std::size_t kField_frame = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC13850u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EC137F0u;
    static constexpr int kSlot_Reset = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPPipelineBase__DelayReleaseInfo_TypeDefinitionIndex = 39138u;
#pragma pack(push, 1)
class CRPPipelineBase__DelayReleaseInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Object* obj; // 0x10
    ::System::Int32 frame; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC13850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_DELAYRELEASEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_DELAYRELEASEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EC137F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPIPELINEBASE_DELAYRELEASEINFO_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPIPELINEBASE_DELAYRELEASEINFO_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPPipelineBase__DelayReleaseInfo) == 0x20, "CRPPipelineBase__DelayReleaseInfo size mismatch");
static_assert(offsetof(CRPPipelineBase__DelayReleaseInfo, obj) == 0x10, "CRPPipelineBase__DelayReleaseInfo.obj offset mismatch");
static_assert(offsetof(CRPPipelineBase__DelayReleaseInfo, frame) == 0x18, "CRPPipelineBase__DelayReleaseInfo.frame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
