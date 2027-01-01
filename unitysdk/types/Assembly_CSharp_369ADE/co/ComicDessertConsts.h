#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE836A60)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_ICEMACHINEDEVICEID_OFFSET UNITYSDK_OFFSET(0xE834D70)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_STOPREFRESHBEFOREENDSECONDS_OFFSET UNITYSDK_OFFSET(0xE834D80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_DEVICEHINTIDLESECONDS_OFFSET UNITYSDK_OFFSET(0xE834D90)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_SCENEROOTSPAWNPOSITION_OFFSET UNITYSDK_OFFSET(0xE834DA0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_SCENEROOTSPAWNPOSITION_OFFSET UNITYSDK_OFFSET(0xE834E10)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_SLOTPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE834E80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_SLOTPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE834EE0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_ORDERBUBBLEPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE834F40)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_ORDERBUBBLEPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE834FA0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_ORDERBUBBLEPOSITIONVALID_OFFSET UNITYSDK_OFFSET(0xE835000)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_ORDERBUBBLEPOSITIONVALID_OFFSET UNITYSDK_OFFSET(0xE835060)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_SPAWNPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE8350C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_SPAWNPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE835120)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_LEAVEPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE835180)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_LEAVEPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE8351E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_ISRESTOCKBASKET_OFFSET UNITYSDK_OFFSET(0xE835240)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_INITSLOTPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE835370)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETSLOTPOSITION_OFFSET UNITYSDK_OFFSET(0xE835DE0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETSPAWNPOSITION_OFFSET UNITYSDK_OFFSET(0xE836050)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETLEAVEPOSITION_OFFSET UNITYSDK_OFFSET(0xE8362C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETSPAWNROTATION_OFFSET UNITYSDK_OFFSET(0xE836530)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_HASORDERBUBBLEPOSITION_OFFSET UNITYSDK_OFFSET(0xE836660)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETORDERBUBBLEPOSITION_OFFSET UNITYSDK_OFFSET(0xE836850)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertConsts_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81391u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_RestockBaskets = 0x11730u;
    static constexpr ::std::uint32_t kStatic_m_SlotPositions_k_u_BackingField = 0x11738u;
    static constexpr ::std::uint32_t kStatic_m_SpawnPositions_k_u_BackingField = 0x11740u;
    static constexpr ::std::uint32_t kStatic_m_LeavePositions_k_u_BackingField = 0x11748u;
    static constexpr ::std::uint32_t kStatic_m_OrderBubblePositionValid_k_u_BackingField = 0x11750u;
    static constexpr ::std::uint32_t kStatic_m_OrderBubblePositions_k_u_BackingField = 0x11758u;
    static constexpr ::std::uint32_t kStatic_FallbackGlowStyle = 0x5AD0u;
    static constexpr ::std::uint32_t kStatic_m_SceneRootSpawnPosition_k_u_BackingField = 0x5AE8u;
    static constexpr ::std::uint32_t kStatic_FallbackOutlineStyle = 0x5AF4u;
    static constexpr ::std::uint32_t kStatic_DragPlaneDistance = 0x5B0Cu;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE836A60u;
    static constexpr ::std::uintptr_t kRva_get_IceMachineDeviceID = 0xE834D70u;
    static constexpr ::std::uintptr_t kRva_get_StopRefreshBeforeEndSeconds = 0xE834D80u;
    static constexpr ::std::uintptr_t kRva_get_DeviceHintIdleSeconds = 0xE834D90u;
    static constexpr ::std::uintptr_t kRva_get_SceneRootSpawnPosition = 0xE834DA0u;
    static constexpr ::std::uintptr_t kRva_set_SceneRootSpawnPosition = 0xE834E10u;
    static constexpr ::std::uintptr_t kRva_get_SlotPositions = 0xE834E80u;
    static constexpr ::std::uintptr_t kRva_set_SlotPositions = 0xE834EE0u;
    static constexpr ::std::uintptr_t kRva_get_OrderBubblePositions = 0xE834F40u;
    static constexpr ::std::uintptr_t kRva_set_OrderBubblePositions = 0xE834FA0u;
    static constexpr ::std::uintptr_t kRva_get_OrderBubblePositionValid = 0xE835000u;
    static constexpr ::std::uintptr_t kRva_set_OrderBubblePositionValid = 0xE835060u;
    static constexpr ::std::uintptr_t kRva_get_SpawnPositions = 0xE8350C0u;
    static constexpr ::std::uintptr_t kRva_set_SpawnPositions = 0xE835120u;
    static constexpr ::std::uintptr_t kRva_get_LeavePositions = 0xE835180u;
    static constexpr ::std::uintptr_t kRva_set_LeavePositions = 0xE8351E0u;
    static constexpr ::std::uintptr_t kRva_IsRestockBasket = 0xE835240u;
    static constexpr ::std::uintptr_t kRva_InitSlotPositions = 0xE835370u;
    static constexpr ::std::uintptr_t kRva_GetSlotPosition = 0xE835DE0u;
    static constexpr ::std::uintptr_t kRva_GetSpawnPosition = 0xE836050u;
    static constexpr ::std::uintptr_t kRva_GetLeavePosition = 0xE8362C0u;
    static constexpr ::std::uintptr_t kRva_GetSpawnRotation = 0xE836530u;
    static constexpr ::std::uintptr_t kRva_HasOrderBubblePosition = 0xE836660u;
    static constexpr ::std::uintptr_t kRva_GetOrderBubblePosition = 0xE836850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertConsts_TypeDefinitionIndex = 81391u;
#pragma pack(push, 1)
class ComicDessertConsts : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID>** StaticGet_RestockBaskets() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID>**>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertConsts_TypeDefinitionIndex, 0x11730u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_SlotPositions_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertConsts_TypeDefinitionIndex, 0x11738u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_SpawnPositions_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertConsts_TypeDefinitionIndex, 0x11740u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_LeavePositions_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertConsts_TypeDefinitionIndex, 0x11748u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Boolean>** StaticGet_m_OrderBubblePositionValid_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertConsts_TypeDefinitionIndex, 0x11750u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_OrderBubblePositions_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertConsts_TypeDefinitionIndex, 0x11758u));
    }
    [[nodiscard]] static ::RPG::Client::LittleGame::ComicDessert::GlowStyle* StaticGet_FallbackGlowStyle() noexcept {
        return reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::GlowStyle*>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertConsts_TypeDefinitionIndex, 0x5AD0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_m_SceneRootSpawnPosition_k_u_BackingField() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertConsts_TypeDefinitionIndex, 0x5AE8u));
    }
    [[nodiscard]] static ::RPG::Client::LittleGame::ComicDessert::OutlineStyle* StaticGet_FallbackOutlineStyle() noexcept {
        return reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::OutlineStyle*>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertConsts_TypeDefinitionIndex, 0x5AF4u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_DragPlaneDistance() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertConsts_TypeDefinitionIndex, 0x5B0Cu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE836A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IceMachineDeviceID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_IceMachineDeviceID { static constexpr ::std::uintptr_t rva = 0xE834D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IceMachineDeviceID"; using Fn = Fn_get_IceMachineDeviceID; };
    static ::System::UInt32 get_IceMachineDeviceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_ICEMACHINEDEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_ICEMACHINEDEVICEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_StopRefreshBeforeEndSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_StopRefreshBeforeEndSeconds { static constexpr ::std::uintptr_t rva = 0xE834D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StopRefreshBeforeEndSeconds"; using Fn = Fn_get_StopRefreshBeforeEndSeconds; };
    static ::System::Single get_StopRefreshBeforeEndSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_STOPREFRESHBEFOREENDSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_STOPREFRESHBEFOREENDSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DeviceHintIdleSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_DeviceHintIdleSeconds { static constexpr ::std::uintptr_t rva = 0xE834D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceHintIdleSeconds"; using Fn = Fn_get_DeviceHintIdleSeconds; };
    static ::System::Single get_DeviceHintIdleSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_DEVICEHINTIDLESECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_DEVICEHINTIDLESECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SceneRootSpawnPosition = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_SceneRootSpawnPosition { static constexpr ::std::uintptr_t rva = 0xE834DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SceneRootSpawnPosition"; using Fn = Fn_get_SceneRootSpawnPosition; };
    static ::UnityEngine::Vector3 get_SceneRootSpawnPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_SCENEROOTSPAWNPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_SCENEROOTSPAWNPOSITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_SceneRootSpawnPosition = ::System::Void (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_SceneRootSpawnPosition { static constexpr ::std::uintptr_t rva = 0xE834E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SceneRootSpawnPosition"; using Fn = Fn_set_SceneRootSpawnPosition; };
    static ::System::Void set_SceneRootSpawnPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_SCENEROOTSPAWNPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_SCENEROOTSPAWNPOSITION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SlotPositions = ::Il2CppArray<::UnityEngine::Vector3>* (*)(const ::MethodInfo*);
    struct Hook_get_SlotPositions { static constexpr ::std::uintptr_t rva = 0xE834E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotPositions"; using Fn = Fn_get_SlotPositions; };
    static ::Il2CppArray<::UnityEngine::Vector3>* get_SlotPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_SLOTPOSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_SLOTPOSITIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_SlotPositions = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_set_SlotPositions { static constexpr ::std::uintptr_t rva = 0xE834EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotPositions"; using Fn = Fn_set_SlotPositions; };
    static ::System::Void set_SlotPositions(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_SLOTPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_SLOTPOSITIONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_OrderBubblePositions = ::Il2CppArray<::UnityEngine::Vector3>* (*)(const ::MethodInfo*);
    struct Hook_get_OrderBubblePositions { static constexpr ::std::uintptr_t rva = 0xE834F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderBubblePositions"; using Fn = Fn_get_OrderBubblePositions; };
    static ::Il2CppArray<::UnityEngine::Vector3>* get_OrderBubblePositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_ORDERBUBBLEPOSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_ORDERBUBBLEPOSITIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_OrderBubblePositions = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_set_OrderBubblePositions { static constexpr ::std::uintptr_t rva = 0xE834FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderBubblePositions"; using Fn = Fn_set_OrderBubblePositions; };
    static ::System::Void set_OrderBubblePositions(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_ORDERBUBBLEPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_ORDERBUBBLEPOSITIONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_OrderBubblePositionValid = ::Il2CppArray<::System::Boolean>* (*)(const ::MethodInfo*);
    struct Hook_get_OrderBubblePositionValid { static constexpr ::std::uintptr_t rva = 0xE835000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderBubblePositionValid"; using Fn = Fn_get_OrderBubblePositionValid; };
    static ::Il2CppArray<::System::Boolean>* get_OrderBubblePositionValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_ORDERBUBBLEPOSITIONVALID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Boolean>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_ORDERBUBBLEPOSITIONVALID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_OrderBubblePositionValid = ::System::Void (*)(::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_set_OrderBubblePositionValid { static constexpr ::std::uintptr_t rva = 0xE835060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderBubblePositionValid"; using Fn = Fn_set_OrderBubblePositionValid; };
    static ::System::Void set_OrderBubblePositionValid(::Il2CppArray<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_ORDERBUBBLEPOSITIONVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_ORDERBUBBLEPOSITIONVALID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SpawnPositions = ::Il2CppArray<::UnityEngine::Vector3>* (*)(const ::MethodInfo*);
    struct Hook_get_SpawnPositions { static constexpr ::std::uintptr_t rva = 0xE8350C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpawnPositions"; using Fn = Fn_get_SpawnPositions; };
    static ::Il2CppArray<::UnityEngine::Vector3>* get_SpawnPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_SPAWNPOSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_SPAWNPOSITIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_SpawnPositions = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_set_SpawnPositions { static constexpr ::std::uintptr_t rva = 0xE835120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpawnPositions"; using Fn = Fn_set_SpawnPositions; };
    static ::System::Void set_SpawnPositions(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_SPAWNPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_SPAWNPOSITIONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_LeavePositions = ::Il2CppArray<::UnityEngine::Vector3>* (*)(const ::MethodInfo*);
    struct Hook_get_LeavePositions { static constexpr ::std::uintptr_t rva = 0xE835180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeavePositions"; using Fn = Fn_get_LeavePositions; };
    static ::Il2CppArray<::UnityEngine::Vector3>* get_LeavePositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_LEAVEPOSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GET_LEAVEPOSITIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LeavePositions = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_set_LeavePositions { static constexpr ::std::uintptr_t rva = 0xE8351E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeavePositions"; using Fn = Fn_set_LeavePositions; };
    static ::System::Void set_LeavePositions(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_LEAVEPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_SET_LEAVEPOSITIONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRestockBasket = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRestockBasket { static constexpr ::std::uintptr_t rva = 0xE835240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRestockBasket"; using Fn = Fn_IsRestockBasket; };
    static ::System::Boolean IsRestockBasket(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_ISRESTOCKBASKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_ISRESTOCKBASKET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitSlotPositions = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_InitSlotPositions { static constexpr ::std::uintptr_t rva = 0xE835370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSlotPositions"; using Fn = Fn_InitSlotPositions; };
    static ::System::Void InitSlotPositions(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_INITSLOTPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_INITSLOTPOSITIONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSlotPosition = ::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetSlotPosition { static constexpr ::std::uintptr_t rva = 0xE835DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotPosition"; using Fn = Fn_GetSlotPosition; };
    static ::UnityEngine::Vector3 GetSlotPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETSLOTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETSLOTPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSpawnPosition = ::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetSpawnPosition { static constexpr ::std::uintptr_t rva = 0xE836050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpawnPosition"; using Fn = Fn_GetSpawnPosition; };
    static ::UnityEngine::Vector3 GetSpawnPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETSPAWNPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETSPAWNPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLeavePosition = ::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetLeavePosition { static constexpr ::std::uintptr_t rva = 0xE8362C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeavePosition"; using Fn = Fn_GetLeavePosition; };
    static ::UnityEngine::Vector3 GetLeavePosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETLEAVEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETLEAVEPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSpawnRotation = ::UnityEngine::Quaternion (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetSpawnRotation { static constexpr ::std::uintptr_t rva = 0xE836530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpawnRotation"; using Fn = Fn_GetSpawnRotation; };
    static ::UnityEngine::Quaternion GetSpawnRotation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETSPAWNROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETSPAWNROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasOrderBubblePosition = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HasOrderBubblePosition { static constexpr ::std::uintptr_t rva = 0xE836660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasOrderBubblePosition"; using Fn = Fn_HasOrderBubblePosition; };
    static ::System::Boolean HasOrderBubblePosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_HASORDERBUBBLEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_HASORDERBUBBLEPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOrderBubblePosition = ::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetOrderBubblePosition { static constexpr ::std::uintptr_t rva = 0xE836850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrderBubblePosition"; using Fn = Fn_GetOrderBubblePosition; };
    static ::UnityEngine::Vector3 GetOrderBubblePosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETORDERBUBBLEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCONSTS_GETORDERBUBBLEPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertConsts) == 0x10, "ComicDessertConsts size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
