#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ONLINEPLAYROOMSTATIC_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE42A90)
#define RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISINONLINESESSIONMAP_OFFSET UNITYSDK_OFFSET(0xEE42590)
#define RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISINONLINESESSIONMAP_OFFSET_2 UNITYSDK_OFFSET(0xEE42650)
#define RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISINONLINESESSIONFLOOR_OFFSET UNITYSDK_OFFSET(0xEE427C0)
#define RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISINONLINESESSIONFLOOR_OFFSET_2 UNITYSDK_OFFSET(0xEE42880)
#define RPG_CLIENT_ONLINEPLAYROOMSTATIC_CANGOTOONLINESESSIONMODE_OFFSET UNITYSDK_OFFSET(0xEE400D0)
#define RPG_CLIENT_ONLINEPLAYROOMSTATIC_GETMAPNAMEBYMAPTYPE_OFFSET UNITYSDK_OFFSET(0xEE3EA70)
#define RPG_CLIENT_ONLINEPLAYROOMSTATIC_GETPLAYTYPEBYROOMTYPE_OFFSET UNITYSDK_OFFSET(0xEE429D0)
#define RPG_CLIENT_ONLINEPLAYROOMSTATIC_GETOPERATIONRECORDTEXT_OFFSET UNITYSDK_OFFSET(0xEE3F1A0)
#define RPG_CLIENT_ONLINEPLAYROOMSTATIC_GETOPERATIONRECORDTEXTWITHTIME_OFFSET UNITYSDK_OFFSET(0xEE42220)
#define RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISONLINEPLAYROOMVISITFUNCTIONUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEE42A20)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69541u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnlinePlayRoomChatGroupIconPath = 0x2ED0u;
    static constexpr ::std::uint32_t kStatic_PlayerRoomEntranceID = 0x28F0u;
    static constexpr ::std::uint32_t kStatic_VisitingToastCountDownTime = 0x28F4u;
    static constexpr ::std::uint32_t kStatic_OnlinePlayRoomFuncEntranceID = 0x28F8u;
    static constexpr ::std::uint32_t kStatic_PlayerRoomGotoID = 0x28FCu;
    static constexpr ::std::uint32_t kStatic_OnlinePlayRoomJukeBoxMapIconID = 0x2900u;
    static constexpr ::std::uint32_t kStatic_OnlinePlayRoomVisitFunctionUnlockID = 0x2904u;
    static constexpr ::std::uint32_t kStatic_PlayerRoomMappingInfoID = 0x2908u;
    static constexpr ::std::uint32_t kStatic_OnlinePlayRoomJukeBoxPropID = 0x290Cu;
    static constexpr ::std::uint32_t kStatic_OnlinePlayRoomAnchorMappingInfoID = 0x2910u;
    static constexpr ::std::uint32_t kStatic_OnlinePlayRoomJukeBoxMappingInfoID = 0x2914u;
    static constexpr ::std::uint32_t kStatic_OnlinePlayRoomFunctionEntranceListID = 0x2918u;
    static constexpr ::std::uint32_t kStatic_OnlinePlayRoomMaxPlayerCount = 0x291Cu;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE42A90u;
    static constexpr ::std::uintptr_t kRva_IsInOnlineSessionMap = 0xEE42590u;
    static constexpr ::std::uintptr_t kRva_IsInOnlineSessionMap_2 = 0xEE42650u;
    static constexpr ::std::uintptr_t kRva_IsInOnlineSessionFloor = 0xEE427C0u;
    static constexpr ::std::uintptr_t kRva_IsInOnlineSessionFloor_2 = 0xEE42880u;
    static constexpr ::std::uintptr_t kRva_CanGotoOnlineSessionMode = 0xEE400D0u;
    static constexpr ::std::uintptr_t kRva_GetMapNameByMapType = 0xEE3EA70u;
    static constexpr ::std::uintptr_t kRva_GetPlayTypeByRoomType = 0xEE429D0u;
    static constexpr ::std::uintptr_t kRva_GetOperationRecordText = 0xEE3F1A0u;
    static constexpr ::std::uintptr_t kRva_GetOperationRecordTextWithTime = 0xEE42220u;
    static constexpr ::std::uintptr_t kRva_IsOnlinePlayRoomVisitFunctionUnlocked = 0xEE42A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomStatic_TypeDefinitionIndex = 69541u;
#pragma pack(push, 1)
class OnlinePlayRoomStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_OnlinePlayRoomChatGroupIconPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x2ED0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PlayerRoomEntranceID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x28F0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_VisitingToastCountDownTime() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x28F4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OnlinePlayRoomFuncEntranceID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x28F8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PlayerRoomGotoID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x28FCu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OnlinePlayRoomJukeBoxMapIconID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x2900u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OnlinePlayRoomVisitFunctionUnlockID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x2904u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PlayerRoomMappingInfoID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x2908u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OnlinePlayRoomJukeBoxPropID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x290Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OnlinePlayRoomAnchorMappingInfoID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x2910u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OnlinePlayRoomJukeBoxMappingInfoID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x2914u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OnlinePlayRoomFunctionEntranceListID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x2918u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OnlinePlayRoomMaxPlayerCount() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomStatic_TypeDefinitionIndex, 0x291Cu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE42A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMSTATIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMSTATIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsInOnlineSessionMap = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInOnlineSessionMap { static constexpr ::std::uintptr_t rva = 0xEE42590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInOnlineSessionMap"; using Fn = Fn_IsInOnlineSessionMap; };
    static ::System::Boolean IsInOnlineSessionMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISINONLINESESSIONMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISINONLINESESSIONMAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInOnlineSessionMap_2 = ::System::Boolean (*)(::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_IsInOnlineSessionMap_2 { static constexpr ::std::uintptr_t rva = 0xEE42650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInOnlineSessionMap"; using Fn = Fn_IsInOnlineSessionMap_2; };
    static ::System::Boolean IsInOnlineSessionMap_2(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISINONLINESESSIONMAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISINONLINESESSIONMAP_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInOnlineSessionFloor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInOnlineSessionFloor { static constexpr ::std::uintptr_t rva = 0xEE427C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInOnlineSessionFloor"; using Fn = Fn_IsInOnlineSessionFloor; };
    static ::System::Boolean IsInOnlineSessionFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISINONLINESESSIONFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISINONLINESESSIONFLOOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInOnlineSessionFloor_2 = ::System::Boolean (*)(::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_IsInOnlineSessionFloor_2 { static constexpr ::std::uintptr_t rva = 0xEE42880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInOnlineSessionFloor"; using Fn = Fn_IsInOnlineSessionFloor_2; };
    static ::System::Boolean IsInOnlineSessionFloor_2(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISINONLINESESSIONFLOOR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISINONLINESESSIONFLOOR_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanGotoOnlineSessionMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanGotoOnlineSessionMode { static constexpr ::std::uintptr_t rva = 0xEE400D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanGotoOnlineSessionMode"; using Fn = Fn_CanGotoOnlineSessionMode; };
    static ::System::Boolean CanGotoOnlineSessionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMSTATIC_CANGOTOONLINESESSIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMSTATIC_CANGOTOONLINESESSIONMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMapNameByMapType = ::System::String* (*)(::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_GetMapNameByMapType { static constexpr ::std::uintptr_t rva = 0xEE3EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapNameByMapType"; using Fn = Fn_GetMapNameByMapType; };
    static ::System::String* GetMapNameByMapType(::CBPDACMBHGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMSTATIC_GETMAPNAMEBYMAPTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMSTATIC_GETMAPNAMEBYMAPTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlayTypeByRoomType = ::MFPDAKOIOED (*)(::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_GetPlayTypeByRoomType { static constexpr ::std::uintptr_t rva = 0xEE429D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayTypeByRoomType"; using Fn = Fn_GetPlayTypeByRoomType; };
    static ::MFPDAKOIOED GetPlayTypeByRoomType(::CBPDACMBHGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMSTATIC_GETPLAYTYPEBYROOMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MFPDAKOIOED (*)(::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMSTATIC_GETPLAYTYPEBYROOMTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOperationRecordText = ::System::String* (*)(::PEEEEGAPCOK*, const ::MethodInfo*);
    struct Hook_GetOperationRecordText { static constexpr ::std::uintptr_t rva = 0xEE3F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOperationRecordText"; using Fn = Fn_GetOperationRecordText; };
    static ::System::String* GetOperationRecordText(::PEEEEGAPCOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMSTATIC_GETOPERATIONRECORDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::PEEEEGAPCOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMSTATIC_GETOPERATIONRECORDTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOperationRecordTextWithTime = ::System::String* (*)(::MEBHANNGPLJ, ::System::Int64, const ::MethodInfo*);
    struct Hook_GetOperationRecordTextWithTime { static constexpr ::std::uintptr_t rva = 0xEE42220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOperationRecordTextWithTime"; using Fn = Fn_GetOperationRecordTextWithTime; };
    static ::System::String* GetOperationRecordTextWithTime(::MEBHANNGPLJ a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMSTATIC_GETOPERATIONRECORDTEXTWITHTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MEBHANNGPLJ, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMSTATIC_GETOPERATIONRECORDTEXTWITHTIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsOnlinePlayRoomVisitFunctionUnlocked = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsOnlinePlayRoomVisitFunctionUnlocked { static constexpr ::std::uintptr_t rva = 0xEE42A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnlinePlayRoomVisitFunctionUnlocked"; using Fn = Fn_IsOnlinePlayRoomVisitFunctionUnlocked; };
    static ::System::Boolean IsOnlinePlayRoomVisitFunctionUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISONLINEPLAYROOMVISITFUNCTIONUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMSTATIC_ISONLINEPLAYROOMVISITFUNCTIONUNLOCKED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomStatic) == 0x10, "OnlinePlayRoomStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
