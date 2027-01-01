#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE8046A0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_GET_ANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xE8050E0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_SET_ANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xE805100)
#define RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_GET_DELTACOIN_OFFSET UNITYSDK_OFFSET(0xE805110)
#define RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_SET_DELTACOIN_OFFSET UNITYSDK_OFFSET(0xE805120)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct GainCoinChangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82143u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnchorPosition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DeltaCoin_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8046A0u;
    static constexpr ::std::uintptr_t kRva_get_AnchorPosition = 0xE8050E0u;
    static constexpr ::std::uintptr_t kRva_set_AnchorPosition = 0xE805100u;
    static constexpr ::std::uintptr_t kRva_get_DeltaCoin = 0xE805110u;
    static constexpr ::std::uintptr_t kRva_set_DeltaCoin = 0xE805120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GainCoinChangeData_TypeDefinitionIndex = 82143u;
#pragma pack(push, 1)
class GainCoinChangeData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_AnchorPosition_k_u_BackingField; // 0x10
    ::System::Int32 m_DeltaCoin_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8046A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AnchorPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorPosition { static constexpr ::std::uintptr_t rva = 0xE8050E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorPosition"; using Fn = Fn_get_AnchorPosition; };
    ::UnityEngine::Vector3 get_AnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_GET_ANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_GET_ANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnchorPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_AnchorPosition { static constexpr ::std::uintptr_t rva = 0xE805100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnchorPosition"; using Fn = Fn_set_AnchorPosition; };
    ::System::Void set_AnchorPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_SET_ANCHORPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_SET_ANCHORPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeltaCoin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaCoin { static constexpr ::std::uintptr_t rva = 0xE805110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaCoin"; using Fn = Fn_get_DeltaCoin; };
    ::System::Int32 get_DeltaCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_GET_DELTACOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_GET_DELTACOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeltaCoin = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DeltaCoin { static constexpr ::std::uintptr_t rva = 0xE805120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeltaCoin"; using Fn = Fn_set_DeltaCoin; };
    ::System::Void set_DeltaCoin(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_SET_DELTACOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_GAINCOINCHANGEDATA_SET_DELTACOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GainCoinChangeData) == 0x20, "GainCoinChangeData size mismatch");
static_assert(offsetof(GainCoinChangeData, m_AnchorPosition_k_u_BackingField) == 0x10, "GainCoinChangeData.m_AnchorPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(GainCoinChangeData, m_DeltaCoin_k_u_BackingField) == 0x1C, "GainCoinChangeData.m_DeltaCoin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
