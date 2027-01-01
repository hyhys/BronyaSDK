#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GAMEENTITY_COMPONENTDELAYEDTICKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFB28470)
#define RPG_GAMECORE_GAMEENTITY_COMPONENTDELAYEDTICKDATA_SETCONFIGTICKTIME_OFFSET UNITYSDK_OFFSET(0xFB28480)
#define RPG_GAMECORE_GAMEENTITY_COMPONENTDELAYEDTICKDATA_TICK_OFFSET UNITYSDK_OFFSET(0xFB284E0)
#define RPG_GAMECORE_GAMEENTITY_COMPONENTDELAYEDTICKDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xFB28560)

namespace RPG::GameCore {
namespace offsets {
struct GameEntity__ComponentDelayedTickData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55844u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentTickTime = 0x10u;
    static constexpr ::std::size_t kField_m_ConfigTickTime = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB28470u;
    static constexpr ::std::uintptr_t kRva_SetConfigTickTime = 0xFB28480u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFB284E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFB28560u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameEntity__ComponentDelayedTickData_TypeDefinitionIndex = 55844u;
#pragma pack(push, 1)
class GameEntity__ComponentDelayedTickData : public ::Il2CppObject {
public:
    ::System::Single m_CurrentTickTime; // 0x10
    ::System::Single m_ConfigTickTime; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB28470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_COMPONENTDELAYEDTICKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_COMPONENTDELAYEDTICKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetConfigTickTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetConfigTickTime { static constexpr ::std::uintptr_t rva = 0xFB28480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigTickTime"; using Fn = Fn_SetConfigTickTime; };
    ::System::Void SetConfigTickTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_COMPONENTDELAYEDTICKDATA_SETCONFIGTICKTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_COMPONENTDELAYEDTICKDATA_SETCONFIGTICKTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFB284E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Single Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_COMPONENTDELAYEDTICKDATA_TICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_COMPONENTDELAYEDTICKDATA_TICK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFB28560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_COMPONENTDELAYEDTICKDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_COMPONENTDELAYEDTICKDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameEntity__ComponentDelayedTickData) == 0x18, "GameEntity__ComponentDelayedTickData size mismatch");
static_assert(offsetof(GameEntity__ComponentDelayedTickData, m_CurrentTickTime) == 0x10, "GameEntity__ComponentDelayedTickData.m_CurrentTickTime offset mismatch");
static_assert(offsetof(GameEntity__ComponentDelayedTickData, m_ConfigTickTime) == 0x14, "GameEntity__ComponentDelayedTickData.m_ConfigTickTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
