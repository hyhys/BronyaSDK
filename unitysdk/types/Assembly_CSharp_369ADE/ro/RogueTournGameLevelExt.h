#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNGAMELEVELEXT_CURROOM_OFFSET UNITYSDK_OFFSET(0xF4126B0)
#define RPG_CLIENT_ROGUETOURNGAMELEVELEXT_ROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF4128D0)
#define RPG_CLIENT_ROGUETOURNGAMELEVELEXT_CURLAYERLINEAR_OFFSET UNITYSDK_OFFSET(0xF412BC0)
#define RPG_CLIENT_ROGUETOURNGAMELEVELEXT_LAYERSLINEAR_OFFSET UNITYSDK_OFFSET(0xF412D20)
#define RPG_CLIENT_ROGUETOURNGAMELEVELEXT_GETCURLAYERPROGRESS_OFFSET UNITYSDK_OFFSET(0xF412E80)
#define RPG_CLIENT_ROGUETOURNGAMELEVELEXT_GETCURROOMPROGRESS_OFFSET UNITYSDK_OFFSET(0xF4130B0)
#define RPG_CLIENT_ROGUETOURNGAMELEVELEXT_GETROOMBYPROGRESS_OFFSET UNITYSDK_OFFSET(0xF413760)
#define RPG_CLIENT_ROGUETOURNGAMELEVELEXT_CURROOMLINEAR_OFFSET UNITYSDK_OFFSET(0xF4142E0)
#define RPG_CLIENT_ROGUETOURNGAMELEVELEXT_ROOMSLINEAR_OFFSET UNITYSDK_OFFSET(0xF414440)
#define RPG_CLIENT_ROGUETOURNGAMELEVELEXT_GETCURROOMPROGRESS_OFFSET_2 UNITYSDK_OFFSET(0xF413530)
#define RPG_CLIENT_ROGUETOURNGAMELEVELEXT_COMPOSITIONTYPEID_OFFSET UNITYSDK_OFFSET(0xF4145A0)

namespace RPG::Client {
namespace offsets {
struct RogueTournGameLevelExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70788u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CurRoom = 0xF4126B0u;
    static constexpr ::std::uintptr_t kRva_RoomCount = 0xF4128D0u;
    static constexpr ::std::uintptr_t kRva_CurLayerLinear = 0xF412BC0u;
    static constexpr ::std::uintptr_t kRva_LayersLinear = 0xF412D20u;
    static constexpr ::std::uintptr_t kRva_GetCurLayerProgress = 0xF412E80u;
    static constexpr ::std::uintptr_t kRva_GetCurRoomProgress = 0xF4130B0u;
    static constexpr ::std::uintptr_t kRva_GetRoomByProgress = 0xF413760u;
    static constexpr ::std::uintptr_t kRva_CurRoomLinear = 0xF4142E0u;
    static constexpr ::std::uintptr_t kRva_RoomsLinear = 0xF414440u;
    static constexpr ::std::uintptr_t kRva_GetCurRoomProgress_2 = 0xF413530u;
    static constexpr ::std::uintptr_t kRva_CompositionTypeID = 0xF4145A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournGameLevelExt_TypeDefinitionIndex = 70788u;
#pragma pack(push, 1)
class RogueTournGameLevelExt : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournGameLevelExt__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CurRoom = ::RPG::Client::IRogueTournGameLevelRoom* (*)(::RPG::Client::IRogueTournGameLevel*, const ::MethodInfo*);
    struct Hook_CurRoom { static constexpr ::std::uintptr_t rva = 0xF4126B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurRoom"; using Fn = Fn_CurRoom; };
    static ::RPG::Client::IRogueTournGameLevelRoom* CurRoom(::RPG::Client::IRogueTournGameLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMELEVELEXT_CURROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelRoom* (*)(::RPG::Client::IRogueTournGameLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMELEVELEXT_CURROOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RoomCount = ::System::UInt32 (*)(::RPG::Client::IRogueTournGameLevel*, const ::MethodInfo*);
    struct Hook_RoomCount { static constexpr ::std::uintptr_t rva = 0xF4128D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoomCount"; using Fn = Fn_RoomCount; };
    static ::System::UInt32 RoomCount(::RPG::Client::IRogueTournGameLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMELEVELEXT_ROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::IRogueTournGameLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMELEVELEXT_ROOMCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CurLayerLinear = ::RPG::Client::IRogueTournGameLevelLayerLinear* (*)(::RPG::Client::IRogueTournGameLevelLinear*, const ::MethodInfo*);
    struct Hook_CurLayerLinear { static constexpr ::std::uintptr_t rva = 0xF412BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurLayerLinear"; using Fn = Fn_CurLayerLinear; };
    static ::RPG::Client::IRogueTournGameLevelLayerLinear* CurLayerLinear(::RPG::Client::IRogueTournGameLevelLinear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMELEVELEXT_CURLAYERLINEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelLayerLinear* (*)(::RPG::Client::IRogueTournGameLevelLinear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMELEVELEXT_CURLAYERLINEAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LayersLinear = ::Il2CppObject* (*)(::RPG::Client::IRogueTournGameLevelLinear*, const ::MethodInfo*);
    struct Hook_LayersLinear { static constexpr ::std::uintptr_t rva = 0xF412D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LayersLinear"; using Fn = Fn_LayersLinear; };
    static ::Il2CppObject* LayersLinear(::RPG::Client::IRogueTournGameLevelLinear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMELEVELEXT_LAYERSLINEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::IRogueTournGameLevelLinear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMELEVELEXT_LAYERSLINEAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurLayerProgress = ::System::UInt32 (*)(::RPG::Client::IRogueTournGameLevelLinear*, const ::MethodInfo*);
    struct Hook_GetCurLayerProgress { static constexpr ::std::uintptr_t rva = 0xF412E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurLayerProgress"; using Fn = Fn_GetCurLayerProgress; };
    static ::System::UInt32 GetCurLayerProgress(::RPG::Client::IRogueTournGameLevelLinear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMELEVELEXT_GETCURLAYERPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::IRogueTournGameLevelLinear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMELEVELEXT_GETCURLAYERPROGRESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurRoomProgress = ::System::UInt32 (*)(::RPG::Client::IRogueTournGameLevelLinear*, const ::MethodInfo*);
    struct Hook_GetCurRoomProgress { static constexpr ::std::uintptr_t rva = 0xF4130B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurRoomProgress"; using Fn = Fn_GetCurRoomProgress; };
    static ::System::UInt32 GetCurRoomProgress(::RPG::Client::IRogueTournGameLevelLinear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMELEVELEXT_GETCURROOMPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::IRogueTournGameLevelLinear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMELEVELEXT_GETCURROOMPROGRESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRoomByProgress = ::RPG::Client::IRogueTournGameLevelRoom* (*)(::RPG::Client::IRogueTournGameLevelLinear*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoomByProgress { static constexpr ::std::uintptr_t rva = 0xF413760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoomByProgress"; using Fn = Fn_GetRoomByProgress; };
    static ::RPG::Client::IRogueTournGameLevelRoom* GetRoomByProgress(::RPG::Client::IRogueTournGameLevelLinear* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMELEVELEXT_GETROOMBYPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelRoom* (*)(::RPG::Client::IRogueTournGameLevelLinear*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMELEVELEXT_GETROOMBYPROGRESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CurRoomLinear = ::RPG::Client::IRogueTournGameLevelRoomLinear* (*)(::RPG::Client::IRogueTournGameLevelLayerLinear*, const ::MethodInfo*);
    struct Hook_CurRoomLinear { static constexpr ::std::uintptr_t rva = 0xF4142E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurRoomLinear"; using Fn = Fn_CurRoomLinear; };
    static ::RPG::Client::IRogueTournGameLevelRoomLinear* CurRoomLinear(::RPG::Client::IRogueTournGameLevelLayerLinear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMELEVELEXT_CURROOMLINEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelRoomLinear* (*)(::RPG::Client::IRogueTournGameLevelLayerLinear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMELEVELEXT_CURROOMLINEAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RoomsLinear = ::Il2CppObject* (*)(::RPG::Client::IRogueTournGameLevelLayerLinear*, const ::MethodInfo*);
    struct Hook_RoomsLinear { static constexpr ::std::uintptr_t rva = 0xF414440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoomsLinear"; using Fn = Fn_RoomsLinear; };
    static ::Il2CppObject* RoomsLinear(::RPG::Client::IRogueTournGameLevelLayerLinear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMELEVELEXT_ROOMSLINEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::IRogueTournGameLevelLayerLinear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMELEVELEXT_ROOMSLINEAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurRoomProgress_2 = ::System::UInt32 (*)(::RPG::Client::IRogueTournGameLevelLayerLinear*, const ::MethodInfo*);
    struct Hook_GetCurRoomProgress_2 { static constexpr ::std::uintptr_t rva = 0xF413530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurRoomProgress"; using Fn = Fn_GetCurRoomProgress_2; };
    static ::System::UInt32 GetCurRoomProgress_2(::RPG::Client::IRogueTournGameLevelLayerLinear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMELEVELEXT_GETCURROOMPROGRESS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::IRogueTournGameLevelLayerLinear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMELEVELEXT_GETCURROOMPROGRESS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompositionTypeID = ::System::UInt32 (*)(::RPG::Client::IRogueTournGameLevelRoomCardLevel*, const ::MethodInfo*);
    struct Hook_CompositionTypeID { static constexpr ::std::uintptr_t rva = 0xF4145A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompositionTypeID"; using Fn = Fn_CompositionTypeID; };
    static ::System::UInt32 CompositionTypeID(::RPG::Client::IRogueTournGameLevelRoomCardLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMELEVELEXT_COMPOSITIONTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::IRogueTournGameLevelRoomCardLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMELEVELEXT_COMPOSITIONTYPEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournGameLevelExt) == 0x10, "RogueTournGameLevelExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
