#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrackPhotoShotTargetResult.h"

#define RPG_CLIENT_TRACKPHOTOSHOTPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xF719E30)
#define RPG_CLIENT_TRACKPHOTOSHOTPARAM_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x1057F0)
#define RPG_CLIENT_TRACKPHOTOSHOTPARAM_GET_EXTRASCORE_OFFSET UNITYSDK_OFFSET(0x105850)

namespace RPG::Client {
namespace offsets {
struct TrackPhotoShotParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63462u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigRow = 0x0u;
    static constexpr ::std::size_t kField_EntityID = 0x8u;
    static constexpr ::std::size_t kField_NPCGroupInstanceID = 0xCu;
    static constexpr ::std::size_t kField_isExtra = 0x10u;
    static constexpr ::std::size_t kField_Result = 0x14u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF719E30u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0x1057F0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraScore = 0x105850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackPhotoShotParam_TypeDefinitionIndex = 63462u;
#pragma pack(push, 1)
struct TrackPhotoShotParam {
    ::RPG::GameCore::TrackPhotoTrashCanConfigRow* ConfigRow; // 0x0
    ::System::UInt32 EntityID; // 0x8
    ::System::UInt32 NPCGroupInstanceID; // 0xC
    ::System::Boolean isExtra; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::TrackPhotoShotTargetResult Result; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::RPG::Client::TrackPhotoShotParam (*)(::RPG::GameCore::TrackPhotoTrashCanConfigRow*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::RPG::Client::TrackPhotoShotTargetResult, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF719E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TrackPhotoShotParam Create(::RPG::GameCore::TrackPhotoTrashCanConfigRow* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, ::RPG::Client::TrackPhotoShotTargetResult a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKPHOTOSHOTPARAM_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrackPhotoShotParam (*)(::RPG::GameCore::TrackPhotoTrashCanConfigRow*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::RPG::Client::TrackPhotoShotTargetResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKPHOTOSHOTPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0x1057F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKPHOTOSHOTPARAM_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKPHOTOSHOTPARAM_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraScore { static constexpr ::std::uintptr_t rva = 0x105850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraScore"; using Fn = Fn_get_ExtraScore; };
    ::System::UInt32 get_ExtraScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKPHOTOSHOTPARAM_GET_EXTRASCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKPHOTOSHOTPARAM_GET_EXTRASCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackPhotoShotParam) == 0x18, "TrackPhotoShotParam size mismatch");
static_assert(offsetof(TrackPhotoShotParam, ConfigRow) == 0x0, "TrackPhotoShotParam.ConfigRow offset mismatch");
static_assert(offsetof(TrackPhotoShotParam, EntityID) == 0x8, "TrackPhotoShotParam.EntityID offset mismatch");
static_assert(offsetof(TrackPhotoShotParam, NPCGroupInstanceID) == 0xC, "TrackPhotoShotParam.NPCGroupInstanceID offset mismatch");
static_assert(offsetof(TrackPhotoShotParam, isExtra) == 0x10, "TrackPhotoShotParam.isExtra offset mismatch");
static_assert(offsetof(TrackPhotoShotParam, Result) == 0x14, "TrackPhotoShotParam.Result offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
