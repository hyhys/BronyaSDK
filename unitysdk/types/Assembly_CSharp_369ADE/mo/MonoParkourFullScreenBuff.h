#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xEE814F0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEE80C90)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEE80DB0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_SETUPDURATION_OFFSET UNITYSDK_OFFSET(0xEE80EE0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_UPDATE_OFFSET UNITYSDK_OFFSET(0xEE813B0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_MBHLHLDLFGC_OFFSET UNITYSDK_OFFSET(0xEE80F90)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_MFOPILGNIOD_OFFSET UNITYSDK_OFFSET(0xEE81460)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourFullScreenBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77531u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffPanel = 0x18u;
    static constexpr ::std::size_t kField_MFIFOONNJPE = 0x20u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE814F0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEE80C90u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEE80DB0u;
    static constexpr ::std::uintptr_t kRva_SetupDuration = 0xEE80EE0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEE813B0u;
    static constexpr ::std::uintptr_t kRva_MBHLHLDLFGC = 0xEE80F90u;
    static constexpr ::std::uintptr_t kRva_MFOPILGNIOD = 0xEE81460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourFullScreenBuff_TypeDefinitionIndex = 77531u;
#pragma pack(push, 1)
class MonoParkourFullScreenBuff : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* BuffPanel; // 0x18
    ::System::Single MFIFOONNJPE; // 0x20
    ::System::Single HBDJCFFDGDD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE814F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEE80C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEE80DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupDuration = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetupDuration { static constexpr ::std::uintptr_t rva = 0xEE80EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupDuration"; using Fn = Fn_SetupDuration; };
    ::System::Void SetupDuration(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_SETUPDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_SETUPDURATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEE813B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBHLHLDLFGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBHLHLDLFGC { static constexpr ::std::uintptr_t rva = 0xEE80F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBHLHLDLFGC"; using Fn = Fn_MBHLHLDLFGC; };
    ::System::Void MBHLHLDLFGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_MBHLHLDLFGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_MBHLHLDLFGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFOPILGNIOD = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MFOPILGNIOD { static constexpr ::std::uintptr_t rva = 0xEE81460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFOPILGNIOD"; using Fn = Fn_MFOPILGNIOD; };
    ::System::Single MFOPILGNIOD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_MFOPILGNIOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURFULLSCREENBUFF_MFOPILGNIOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourFullScreenBuff) == 0x28, "MonoParkourFullScreenBuff size mismatch");
static_assert(offsetof(MonoParkourFullScreenBuff, BuffPanel) == 0x18, "MonoParkourFullScreenBuff.BuffPanel offset mismatch");
static_assert(offsetof(MonoParkourFullScreenBuff, MFIFOONNJPE) == 0x20, "MonoParkourFullScreenBuff.MFIFOONNJPE offset mismatch");
static_assert(offsetof(MonoParkourFullScreenBuff, HBDJCFFDGDD) == 0x24, "MonoParkourFullScreenBuff.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
