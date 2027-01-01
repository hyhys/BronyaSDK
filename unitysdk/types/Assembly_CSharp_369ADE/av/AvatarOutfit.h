#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarOutfit__PlayerOutfitSlotTypeFlags.h"

#define RPG_CLIENT_AVATAROUTFIT_CTOR_OFFSET UNITYSDK_OFFSET(0xD951B80)
#define RPG_CLIENT_AVATAROUTFIT_CREATE_OFFSET UNITYSDK_OFFSET(0xD951B10)
#define RPG_CLIENT_AVATAROUTFIT_CHECKISDRESSED_OFFSET UNITYSDK_OFFSET(0xD951B90)
#define RPG_CLIENT_AVATAROUTFIT_FILLDRESSEDIDSTO_OFFSET UNITYSDK_OFFSET(0xD951C30)
#define RPG_CLIENT_AVATAROUTFIT_SETDRESSEDIDS_OFFSET UNITYSDK_OFFSET(0xD951C90)
#define RPG_CLIENT_AVATAROUTFIT_GETMODELS_OFFSET UNITYSDK_OFFSET(0xD951CF0)
#define RPG_CLIENT_AVATAROUTFIT_GETMODELS_OFFSET_2 UNITYSDK_OFFSET(0xD951D50)
#define RPG_CLIENT_AVATAROUTFIT_GETMODELSBYTARGETSLOTS_OFFSET UNITYSDK_OFFSET(0xD952790)
#define RPG_CLIENT_AVATAROUTFIT_GETSERVERDATA_OFFSET UNITYSDK_OFFSET(0xD953410)
#define RPG_CLIENT_AVATAROUTFIT_ISSAME_OFFSET UNITYSDK_OFFSET(0xD953460)
#define RPG_CLIENT_AVATAROUTFIT_FILLUNITSTO_OFFSET UNITYSDK_OFFSET(0xD952D50)

namespace RPG::Client {
namespace offsets {
struct AvatarOutfit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65085u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD951B80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD951B10u;
    static constexpr ::std::uintptr_t kRva_CheckIsDressed = 0xD951B90u;
    static constexpr ::std::uintptr_t kRva_FillDressedIDsTo = 0xD951C30u;
    static constexpr ::std::uintptr_t kRva_SetDressedIDs = 0xD951C90u;
    static constexpr ::std::uintptr_t kRva_GetModels = 0xD951CF0u;
    static constexpr ::std::uintptr_t kRva_GetModels_2 = 0xD951D50u;
    static constexpr ::std::uintptr_t kRva_GetModelsByTargetSlots = 0xD952790u;
    static constexpr ::std::uintptr_t kRva_GetServerData = 0xD953410u;
    static constexpr ::std::uintptr_t kRva_IsSame = 0xD953460u;
    static constexpr ::std::uintptr_t kRva_m_FillUnitsTo = 0xD952D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarOutfit_TypeDefinitionIndex = 65085u;
#pragma pack(push, 1)
class AvatarOutfit : public ::Il2CppObject {
public:
    using IServerAgent = ::RPG::Client::AvatarOutfit__IServerAgent;
    using PlayerOutfitSlotTypeFlags = ::RPG::Client::AvatarOutfit__PlayerOutfitSlotTypeFlags;
    ::RPG::Client::AvatarOutfit__IServerAgent* m_ServerAgent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AvatarOutfit__IServerAgent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD951B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AvatarOutfit__IServerAgent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AvatarOutfit__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFIT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AvatarOutfit* (*)(::RPG::Client::AvatarOutfit__IServerAgent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD951B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AvatarOutfit* Create(::RPG::Client::AvatarOutfit__IServerAgent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFIT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfit* (*)(::RPG::Client::AvatarOutfit__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFIT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckIsDressed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsDressed { static constexpr ::std::uintptr_t rva = 0xD951B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsDressed"; using Fn = Fn_CheckIsDressed; };
    ::System::Boolean CheckIsDressed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFIT_CHECKISDRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFIT_CHECKISDRESSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillDressedIDsTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillDressedIDsTo { static constexpr ::std::uintptr_t rva = 0xD951C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillDressedIDsTo"; using Fn = Fn_FillDressedIDsTo; };
    ::System::Void FillDressedIDsTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFIT_FILLDRESSEDIDSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFIT_FILLDRESSEDIDSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDressedIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetDressedIDs { static constexpr ::std::uintptr_t rva = 0xD951C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDressedIDs"; using Fn = Fn_SetDressedIDs; };
    ::System::Void SetDressedIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFIT_SETDRESSEDIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFIT_SETDRESSEDIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModels = ::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, ::RPG::GameCore::GenderType, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*);
    struct Hook_GetModels { static constexpr ::std::uintptr_t rva = 0xD951CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModels"; using Fn = Fn_GetModels; };
    ::Il2CppList<::FJEOAPBLMKG*>* GetModels(::RPG::GameCore::GenderType a1, ::RPG::AvatarSystem::AvatarPath* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFIT_GETMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, ::RPG::GameCore::GenderType, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFIT_GETMODELS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetModels_2 = ::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, ::RPG::GameCore::GenderType, ::RPG::AvatarSystem::AvatarPath*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_GetModels_2 { static constexpr ::std::uintptr_t rva = 0xD951D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModels"; using Fn = Fn_GetModels_2; };
    ::Il2CppList<::FJEOAPBLMKG*>* GetModels_2(::RPG::GameCore::GenderType a1, ::RPG::AvatarSystem::AvatarPath* a2, ::RPG::Client::AvatarOutfitUnit* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFIT_GETMODELS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, ::RPG::GameCore::GenderType, ::RPG::AvatarSystem::AvatarPath*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFIT_GETMODELS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetModelsByTargetSlots = ::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, ::RPG::GameCore::GenderType, ::RPG::AvatarSystem::AvatarPath*, ::RPG::Client::AvatarOutfit__PlayerOutfitSlotTypeFlags, const ::MethodInfo*);
    struct Hook_GetModelsByTargetSlots { static constexpr ::std::uintptr_t rva = 0xD952790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModelsByTargetSlots"; using Fn = Fn_GetModelsByTargetSlots; };
    ::Il2CppList<::FJEOAPBLMKG*>* GetModelsByTargetSlots(::RPG::GameCore::GenderType a1, ::RPG::AvatarSystem::AvatarPath* a2, ::RPG::Client::AvatarOutfit__PlayerOutfitSlotTypeFlags a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFIT_GETMODELSBYTARGETSLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, ::RPG::GameCore::GenderType, ::RPG::AvatarSystem::AvatarPath*, ::RPG::Client::AvatarOutfit__PlayerOutfitSlotTypeFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFIT_GETMODELSBYTARGETSLOTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetServerData = ::CJLCPMDGIBO* (*)(void*, const ::MethodInfo*);
    struct Hook_GetServerData { static constexpr ::std::uintptr_t rva = 0xD953410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerData"; using Fn = Fn_GetServerData; };
    ::CJLCPMDGIBO* GetServerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFIT_GETSERVERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJLCPMDGIBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFIT_GETSERVERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSame = ::System::Boolean (*)(void*, ::RPG::Client::AvatarOutfit*, const ::MethodInfo*);
    struct Hook_IsSame { static constexpr ::std::uintptr_t rva = 0xD953460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSame"; using Fn = Fn_IsSame; };
    ::System::Boolean IsSame(::RPG::Client::AvatarOutfit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFIT_ISSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AvatarOutfit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFIT_ISSAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FillUnitsTo = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_FillUnitsTo { static constexpr ::std::uintptr_t rva = 0xD952D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillUnitsTo"; using Fn = Fn_m_FillUnitsTo; };
    ::System::Void m_FillUnitsTo(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFIT_FILLUNITSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFIT_FILLUNITSTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarOutfit) == 0x18, "AvatarOutfit size mismatch");
static_assert(offsetof(AvatarOutfit, m_ServerAgent) == 0x10, "AvatarOutfit.m_ServerAgent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
