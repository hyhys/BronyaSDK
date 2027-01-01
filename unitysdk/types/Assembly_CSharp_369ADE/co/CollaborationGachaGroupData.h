#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGachaGroupData.h"

#define RPG_CLIENT_COLLABORATIONGACHAGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3B2A0)
#define RPG_CLIENT_COLLABORATIONGACHAGROUPDATA_GETSORTEDAVATARGACHAPOOLS_OFFSET UNITYSDK_OFFSET(0xDE3B320)
#define RPG_CLIENT_COLLABORATIONGACHAGROUPDATA_GETSORTEDWEAPONGACHAPOOLS_OFFSET UNITYSDK_OFFSET(0xDE3B570)

namespace RPG::Client {
namespace offsets {
struct CollaborationGachaGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66947u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3B2A0u;
    static constexpr ::std::uintptr_t kRva_GetSortedAvatarGachaPools = 0xDE3B320u;
    static constexpr ::std::uintptr_t kRva_GetSortedWeaponGachaPools = 0xDE3B570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollaborationGachaGroupData_TypeDefinitionIndex = 66947u;
#pragma pack(push, 1)
class CollaborationGachaGroupData : public ::RPG::Client::BaseGachaGroupData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLABORATIONGACHAGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLABORATIONGACHAGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedAvatarGachaPools = ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedAvatarGachaPools { static constexpr ::std::uintptr_t rva = 0xDE3B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedAvatarGachaPools"; using Fn = Fn_GetSortedAvatarGachaPools; };
    ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* GetSortedAvatarGachaPools(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLABORATIONGACHAGROUPDATA_GETSORTEDAVATARGACHAPOOLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BaseGachaPoolData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLABORATIONGACHAGROUPDATA_GETSORTEDAVATARGACHAPOOLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedWeaponGachaPools = ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedWeaponGachaPools { static constexpr ::std::uintptr_t rva = 0xDE3B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedWeaponGachaPools"; using Fn = Fn_GetSortedWeaponGachaPools; };
    ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* GetSortedWeaponGachaPools(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLABORATIONGACHAGROUPDATA_GETSORTEDWEAPONGACHAPOOLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BaseGachaPoolData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLABORATIONGACHAGROUPDATA_GETSORTEDWEAPONGACHAPOOLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollaborationGachaGroupData) == 0x28, "CollaborationGachaGroupData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
