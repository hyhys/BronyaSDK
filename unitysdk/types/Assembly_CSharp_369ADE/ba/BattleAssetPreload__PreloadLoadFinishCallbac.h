#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_PRELOADLOADFINISHCALLBACKWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xDA11220)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PRELOADLOADFINISHCALLBACKWRAPPER_INOVKE_OFFSET UNITYSDK_OFFSET(0xDA112D0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_PRELOADLOADFINISHCALLBACKWRAPPER_TIMEOUTINVOKE_OFFSET UNITYSDK_OFFSET(0xDA11340)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__PreloadLoadFinishCallbackWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62073u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnLoadFinish = 0x10u;
    static constexpr ::std::size_t kField_TimeoutInvokeDelg = 0x18u;
    static constexpr ::std::size_t kField_m_TimeoutMsg = 0x20u;
    static constexpr ::std::size_t kField_InvokeDelg = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA11220u;
    static constexpr ::std::uintptr_t kRva_m_Inovke = 0xDA112D0u;
    static constexpr ::std::uintptr_t kRva_m_TimeoutInvoke = 0xDA11340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__PreloadLoadFinishCallbackWrapper_TypeDefinitionIndex = 62073u;
#pragma pack(push, 1)
class BattleAssetPreload__PreloadLoadFinishCallbackWrapper : public ::Il2CppObject {
public:
    ::System::Action* m_OnLoadFinish; // 0x10
    ::System::Action* TimeoutInvokeDelg; // 0x18
    ::System::String* m_TimeoutMsg; // 0x20
    ::System::Action* InvokeDelg; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA11220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PRELOADLOADFINISHCALLBACKWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PRELOADLOADFINISHCALLBACKWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Inovke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Inovke { static constexpr ::std::uintptr_t rva = 0xDA112D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Inovke"; using Fn = Fn_m_Inovke; };
    ::System::Void m_Inovke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PRELOADLOADFINISHCALLBACKWRAPPER_INOVKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PRELOADLOADFINISHCALLBACKWRAPPER_INOVKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TimeoutInvoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TimeoutInvoke { static constexpr ::std::uintptr_t rva = 0xDA11340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TimeoutInvoke"; using Fn = Fn_m_TimeoutInvoke; };
    ::System::Void m_TimeoutInvoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_PRELOADLOADFINISHCALLBACKWRAPPER_TIMEOUTINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_PRELOADLOADFINISHCALLBACKWRAPPER_TIMEOUTINVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__PreloadLoadFinishCallbackWrapper) == 0x30, "BattleAssetPreload__PreloadLoadFinishCallbackWrapper size mismatch");
static_assert(offsetof(BattleAssetPreload__PreloadLoadFinishCallbackWrapper, m_OnLoadFinish) == 0x10, "BattleAssetPreload__PreloadLoadFinishCallbackWrapper.m_OnLoadFinish offset mismatch");
static_assert(offsetof(BattleAssetPreload__PreloadLoadFinishCallbackWrapper, TimeoutInvokeDelg) == 0x18, "BattleAssetPreload__PreloadLoadFinishCallbackWrapper.TimeoutInvokeDelg offset mismatch");
static_assert(offsetof(BattleAssetPreload__PreloadLoadFinishCallbackWrapper, m_TimeoutMsg) == 0x20, "BattleAssetPreload__PreloadLoadFinishCallbackWrapper.m_TimeoutMsg offset mismatch");
static_assert(offsetof(BattleAssetPreload__PreloadLoadFinishCallbackWrapper, InvokeDelg) == 0x28, "BattleAssetPreload__PreloadLoadFinishCallbackWrapper.InvokeDelg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
