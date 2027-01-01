#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyPackGoodData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD57E180)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GETGOODSCOUNT_OFFSET UNITYSDK_OFFSET(0xD57DC80)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GETGOODSCOUNTBYTYPE_OFFSET UNITYSDK_OFFSET(0xD57DCE0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GETUNUSEDANCHORCOUNT_OFFSET UNITYSDK_OFFSET(0xD57DE20)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GETUNUSEDANCHORCOUNTSHIPONLY_OFFSET UNITYSDK_OFFSET(0xD57DF90)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_ISTAILANCHOROCCUPIED_OFFSET UNITYSDK_OFFSET(0xD57DFE0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_ISALLANCHORWAITINGATTACH_OFFSET UNITYSDK_OFFSET(0xD57E090)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GET_FIRSTHEADANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xD57E0D0)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackShipData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77499u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShipDef = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD57E180u;
    static constexpr ::std::uintptr_t kRva_GetGoodsCount = 0xD57DC80u;
    static constexpr ::std::uintptr_t kRva_GetGoodsCountByType = 0xD57DCE0u;
    static constexpr ::std::uintptr_t kRva_GetUnusedAnchorCount = 0xD57DE20u;
    static constexpr ::std::uintptr_t kRva_GetUnusedAnchorCountShipOnly = 0xD57DF90u;
    static constexpr ::std::uintptr_t kRva_IsTailAnchorOccupied = 0xD57DFE0u;
    static constexpr ::std::uintptr_t kRva_IsAllAnchorWaitingAttach = 0xD57E090u;
    static constexpr int kSlot_IsAllAnchorWaitingAttach = 4;
    static constexpr ::std::uintptr_t kRva_get_FirstHeadAnchorPosition = 0xD57E0D0u;
    static constexpr int kSlot_get_FirstHeadAnchorPosition = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackShipData_TypeDefinitionIndex = 77499u;
#pragma pack(push, 1)
class AlleyPackShipData : public ::RPG::Client::ActivityAlley::AlleyPackGoodData {
public:
    ::JLBNMIJCNNI* ShipDef; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD57E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGoodsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGoodsCount { static constexpr ::std::uintptr_t rva = 0xD57DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoodsCount"; using Fn = Fn_GetGoodsCount; };
    ::System::Int32 GetGoodsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GETGOODSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GETGOODSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGoodsCountByType = ::System::Int32 (*)(void*, ::RPG::GameCore::AlleyPackGoodsTypeEnum, const ::MethodInfo*);
    struct Hook_GetGoodsCountByType { static constexpr ::std::uintptr_t rva = 0xD57DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoodsCountByType"; using Fn = Fn_GetGoodsCountByType; };
    ::System::Int32 GetGoodsCountByType(::RPG::GameCore::AlleyPackGoodsTypeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GETGOODSCOUNTBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AlleyPackGoodsTypeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GETGOODSCOUNTBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnusedAnchorCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnusedAnchorCount { static constexpr ::std::uintptr_t rva = 0xD57DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnusedAnchorCount"; using Fn = Fn_GetUnusedAnchorCount; };
    ::System::Int32 GetUnusedAnchorCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GETUNUSEDANCHORCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GETUNUSEDANCHORCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnusedAnchorCountShipOnly = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnusedAnchorCountShipOnly { static constexpr ::std::uintptr_t rva = 0xD57DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnusedAnchorCountShipOnly"; using Fn = Fn_GetUnusedAnchorCountShipOnly; };
    ::System::Int32 GetUnusedAnchorCountShipOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GETUNUSEDANCHORCOUNTSHIPONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GETUNUSEDANCHORCOUNTSHIPONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTailAnchorOccupied = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsTailAnchorOccupied { static constexpr ::std::uintptr_t rva = 0xD57DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTailAnchorOccupied"; using Fn = Fn_IsTailAnchorOccupied; };
    ::System::Boolean IsTailAnchorOccupied(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_ISTAILANCHOROCCUPIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_ISTAILANCHOROCCUPIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllAnchorWaitingAttach = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllAnchorWaitingAttach { static constexpr ::std::uintptr_t rva = 0xD57E090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsAllAnchorWaitingAttach"; using Fn = Fn_IsAllAnchorWaitingAttach; };
    ::System::Boolean IsAllAnchorWaitingAttach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_ISALLANCHORWAITINGATTACH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_ISALLANCHORWAITINGATTACH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAllAnchorWaitingAttach() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_FirstHeadAnchorPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstHeadAnchorPosition { static constexpr ::std::uintptr_t rva = 0xD57E0D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FirstHeadAnchorPosition"; using Fn = Fn_get_FirstHeadAnchorPosition; };
    ::UnityEngine::Vector3 get_FirstHeadAnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GET_FIRSTHEADANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPDATA_GET_FIRSTHEADANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_FirstHeadAnchorPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackShipData) == 0xB8, "AlleyPackShipData size mismatch");
static_assert(offsetof(AlleyPackShipData, ShipDef) == 0xB0, "AlleyPackShipData.ShipDef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
