#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_CTOR_OFFSET UNITYSDK_OFFSET(0xE83EE60)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_BEGIN_OFFSET UNITYSDK_OFFSET(0xE83EBF0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_STOP_OFFSET UNITYSDK_OFFSET(0xE83EC90)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE83ED10)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE83EDE0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertDragProxyBreathing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81465u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHHBCJFMEMF = 0x18u;
    static constexpr ::std::size_t kField_NCOMJHHOINH = 0x1Cu;
    static constexpr ::std::size_t kField_PBLGHIGPEIP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE83EE60u;
    static constexpr ::std::uintptr_t kRva_Begin = 0xE83EBF0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xE83EC90u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE83ED10u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE83EDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertDragProxyBreathing_TypeDefinitionIndex = 81465u;
#pragma pack(push, 1)
class ComicDessertDragProxyBreathing : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean MHHBCJFMEMF; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Vector3 NCOMJHHOINH; // 0x1C
    ::System::Single PBLGHIGPEIP; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE83EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0xE83EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_BEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xE83EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE83ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE83EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGPROXYBREATHING_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertDragProxyBreathing) == 0x30, "ComicDessertDragProxyBreathing size mismatch");
static_assert(offsetof(ComicDessertDragProxyBreathing, MHHBCJFMEMF) == 0x18, "ComicDessertDragProxyBreathing.MHHBCJFMEMF offset mismatch");
static_assert(offsetof(ComicDessertDragProxyBreathing, NCOMJHHOINH) == 0x1C, "ComicDessertDragProxyBreathing.NCOMJHHOINH offset mismatch");
static_assert(offsetof(ComicDessertDragProxyBreathing, PBLGHIGPEIP) == 0x28, "ComicDessertDragProxyBreathing.PBLGHIGPEIP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
