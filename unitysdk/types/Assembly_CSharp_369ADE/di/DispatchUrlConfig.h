#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DISPATCHURLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD1700)

namespace RPG::Client {
namespace offsets {
struct DispatchUrlConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62441u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverSeaBetaUrlList = 0x10u;
    static constexpr ::std::size_t kField_CnBetaUrlList = 0x18u;
    static constexpr ::std::size_t kField_OverSeaLiveUrlList = 0x20u;
    static constexpr ::std::size_t kField_CnTestUrlList = 0x28u;
    static constexpr ::std::size_t kField_OverSeaTestUrlList = 0x30u;
    static constexpr ::std::size_t kField_CnLiveUrlList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD1700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DispatchUrlConfig_TypeDefinitionIndex = 62441u;
#pragma pack(push, 1)
class DispatchUrlConfig : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* OverSeaBetaUrlList; // 0x10
    ::Il2CppArray<::System::String*>* CnBetaUrlList; // 0x18
    ::Il2CppArray<::System::String*>* OverSeaLiveUrlList; // 0x20
    ::Il2CppArray<::System::String*>* CnTestUrlList; // 0x28
    ::Il2CppArray<::System::String*>* OverSeaTestUrlList; // 0x30
    ::Il2CppArray<::System::String*>* CnLiveUrlList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISPATCHURLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISPATCHURLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DispatchUrlConfig) == 0x40, "DispatchUrlConfig size mismatch");
static_assert(offsetof(DispatchUrlConfig, OverSeaBetaUrlList) == 0x10, "DispatchUrlConfig.OverSeaBetaUrlList offset mismatch");
static_assert(offsetof(DispatchUrlConfig, CnBetaUrlList) == 0x18, "DispatchUrlConfig.CnBetaUrlList offset mismatch");
static_assert(offsetof(DispatchUrlConfig, OverSeaLiveUrlList) == 0x20, "DispatchUrlConfig.OverSeaLiveUrlList offset mismatch");
static_assert(offsetof(DispatchUrlConfig, CnTestUrlList) == 0x28, "DispatchUrlConfig.CnTestUrlList offset mismatch");
static_assert(offsetof(DispatchUrlConfig, OverSeaTestUrlList) == 0x30, "DispatchUrlConfig.OverSeaTestUrlList offset mismatch");
static_assert(offsetof(DispatchUrlConfig, CnLiveUrlList) == 0x38, "DispatchUrlConfig.CnLiveUrlList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
