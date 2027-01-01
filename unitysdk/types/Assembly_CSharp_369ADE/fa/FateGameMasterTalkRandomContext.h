#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateGameMasterTalkUIType.h"

#define RPG_CLIENT_FATEGAMEMASTERTALKRANDOMCONTEXT_GET_ISAVATAR2WIN_OFFSET UNITYSDK_OFFSET(0xF8B30)
#define RPG_CLIENT_FATEGAMEMASTERTALKRANDOMCONTEXT_CREATEBYGAMEDATA_OFFSET UNITYSDK_OFFSET(0xE1F83F0)
#define RPG_CLIENT_FATEGAMEMASTERTALKRANDOMCONTEXT_CLONEAVATARSWAPPED_OFFSET UNITYSDK_OFFSET(0xF8B80)
#define RPG_CLIENT_FATEGAMEMASTERTALKRANDOMCONTEXT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF8BA0)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterTalkRandomContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66736u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIType = 0x0u;
    static constexpr ::std::size_t kField_AvatarID1 = 0x4u;
    static constexpr ::std::size_t kField_AvatarID2 = 0x8u;
    static constexpr ::std::size_t kField_IsAvatar1Win = 0xCu;
    static constexpr ::std::size_t kField_IsAvatar1Dead = 0xDu;
    static constexpr ::std::size_t kField_IsAvatar2Dead = 0xEu;
    static constexpr ::std::size_t kField_CurAreaID = 0x10u;
    static constexpr ::std::size_t kField_CurPhaseID = 0x14u;
    static constexpr ::std::uintptr_t kRva_get_IsAvatar2Win = 0xF8B30u;
    static constexpr ::std::uintptr_t kRva_CreateByGameData = 0xE1F83F0u;
    static constexpr ::std::uintptr_t kRva_CloneAvatarSwapped = 0xF8B80u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF8BA0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterTalkRandomContext_TypeDefinitionIndex = 66736u;
#pragma pack(push, 1)
struct FateGameMasterTalkRandomContext {
    ::RPG::Client::FateGameMasterTalkUIType UIType; // 0x0
    ::System::UInt32 AvatarID1; // 0x4
    ::System::UInt32 AvatarID2; // 0x8
    ::System::Boolean IsAvatar1Win; // 0xC
    ::System::Boolean IsAvatar1Dead; // 0xD
    ::System::Boolean IsAvatar2Dead; // 0xE
    ::std::uint8_t _pad_0xF[0x1];
    ::System::UInt32 CurAreaID; // 0x10
    ::System::UInt32 CurPhaseID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsAvatar2Win = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvatar2Win { static constexpr ::std::uintptr_t rva = 0xF8B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvatar2Win"; using Fn = Fn_get_IsAvatar2Win; };
    ::System::Boolean get_IsAvatar2Win(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKRANDOMCONTEXT_GET_ISAVATAR2WIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKRANDOMCONTEXT_GET_ISAVATAR2WIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateByGameData = ::RPG::Client::FateGameMasterTalkRandomContext (*)(::RPG::Client::FateGameMasterTalkUIType, ::System::UInt32, ::System::UInt32, ::RPG::Client::FateGameData*, const ::MethodInfo*);
    struct Hook_CreateByGameData { static constexpr ::std::uintptr_t rva = 0xE1F83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByGameData"; using Fn = Fn_CreateByGameData; };
    static ::RPG::Client::FateGameMasterTalkRandomContext CreateByGameData(::RPG::Client::FateGameMasterTalkUIType a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::FateGameData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKRANDOMCONTEXT_CREATEBYGAMEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameMasterTalkRandomContext (*)(::RPG::Client::FateGameMasterTalkUIType, ::System::UInt32, ::System::UInt32, ::RPG::Client::FateGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKRANDOMCONTEXT_CREATEBYGAMEDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CloneAvatarSwapped = ::RPG::Client::FateGameMasterTalkRandomContext (*)(void*, const ::MethodInfo*);
    struct Hook_CloneAvatarSwapped { static constexpr ::std::uintptr_t rva = 0xF8B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneAvatarSwapped"; using Fn = Fn_CloneAvatarSwapped; };
    ::RPG::Client::FateGameMasterTalkRandomContext CloneAvatarSwapped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKRANDOMCONTEXT_CLONEAVATARSWAPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameMasterTalkRandomContext (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKRANDOMCONTEXT_CLONEAVATARSWAPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF8BA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKRANDOMCONTEXT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKRANDOMCONTEXT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterTalkRandomContext) == 0x18, "FateGameMasterTalkRandomContext size mismatch");
static_assert(offsetof(FateGameMasterTalkRandomContext, UIType) == 0x0, "FateGameMasterTalkRandomContext.UIType offset mismatch");
static_assert(offsetof(FateGameMasterTalkRandomContext, AvatarID1) == 0x4, "FateGameMasterTalkRandomContext.AvatarID1 offset mismatch");
static_assert(offsetof(FateGameMasterTalkRandomContext, AvatarID2) == 0x8, "FateGameMasterTalkRandomContext.AvatarID2 offset mismatch");
static_assert(offsetof(FateGameMasterTalkRandomContext, IsAvatar1Win) == 0xC, "FateGameMasterTalkRandomContext.IsAvatar1Win offset mismatch");
static_assert(offsetof(FateGameMasterTalkRandomContext, IsAvatar1Dead) == 0xD, "FateGameMasterTalkRandomContext.IsAvatar1Dead offset mismatch");
static_assert(offsetof(FateGameMasterTalkRandomContext, IsAvatar2Dead) == 0xE, "FateGameMasterTalkRandomContext.IsAvatar2Dead offset mismatch");
static_assert(offsetof(FateGameMasterTalkRandomContext, CurAreaID) == 0x10, "FateGameMasterTalkRandomContext.CurAreaID offset mismatch");
static_assert(offsetof(FateGameMasterTalkRandomContext, CurPhaseID) == 0x14, "FateGameMasterTalkRandomContext.CurPhaseID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
