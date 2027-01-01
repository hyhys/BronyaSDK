#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_AVATARPHOTOCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0xF738360)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_AVATARPHOTOCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0xF737EF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_AVATARPHOTOCOMPARER_GETRARITY_OFFSET UNITYSDK_OFFSET(0xF738200)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_AVATARPHOTOCOMPARER_GETID_OFFSET UNITYSDK_OFFSET(0xF7382B0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildDisplayWallContext__AvatarPhotoComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF738360u;
    static constexpr ::std::uintptr_t kRva_Compare = 0xF737EF0u;
    static constexpr int kSlot_Compare = 4;
    static constexpr ::std::uintptr_t kRva_m_GetRarity = 0xF738200u;
    static constexpr ::std::uintptr_t kRva_m_GetID = 0xF7382B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildDisplayWallContext__AvatarPhotoComparer_TypeDefinitionIndex = 77688u;
#pragma pack(push, 1)
class TrainPartyBuildDisplayWallContext__AvatarPhotoComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF738360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_AVATARPHOTOCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_AVATARPHOTOCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xF737EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_AVATARPHOTOCOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_AVATARPHOTOCOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_m_GetRarity = ::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_m_GetRarity { static constexpr ::std::uintptr_t rva = 0xF738200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRarity"; using Fn = Fn_m_GetRarity; };
    ::System::UInt32 m_GetRarity(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_AVATARPHOTOCOMPARER_GETRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_AVATARPHOTOCOMPARER_GETRARITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetID = ::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_m_GetID { static constexpr ::std::uintptr_t rva = 0xF7382B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetID"; using Fn = Fn_m_GetID; };
    ::System::UInt32 m_GetID(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_AVATARPHOTOCOMPARER_GETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_AVATARPHOTOCOMPARER_GETID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildDisplayWallContext__AvatarPhotoComparer) == 0x10, "TrainPartyBuildDisplayWallContext__AvatarPhotoComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
