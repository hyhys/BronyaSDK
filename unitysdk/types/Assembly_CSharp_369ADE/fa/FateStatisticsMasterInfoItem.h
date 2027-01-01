#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E4F30)
#define RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE2E2FF0)
#define RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_GET_MASTERROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE2E4F60)
#define RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_GET_RANKING_OFFSET UNITYSDK_OFFSET(0xE2E4FD0)
#define RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xE2E5010)

namespace RPG::Client {
namespace offsets {
struct FateStatisticsMasterInfoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66767u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarRealID = 0x18u;
    static constexpr ::std::size_t kField_m_Ranking = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsPlayer = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E4F30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE2E2FF0u;
    static constexpr ::std::uintptr_t kRva_get_MasterRoundIconPath = 0xE2E4F60u;
    static constexpr ::std::uintptr_t kRva_get_Ranking = 0xE2E4FD0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xE2E5010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateStatisticsMasterInfoItem_TypeDefinitionIndex = 66767u;
#pragma pack(push, 1)
class FateStatisticsMasterInfoItem : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x10
    ::System::UInt32 m_AvatarRealID; // 0x18
    ::System::UInt32 m_Ranking; // 0x1C
    ::System::Boolean m_IsPlayer; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateStatisticsMasterInfoItem* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE2E2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateStatisticsMasterInfoItem* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateStatisticsMasterInfoItem* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_MasterRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterRoundIconPath { static constexpr ::std::uintptr_t rva = 0xE2E4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterRoundIconPath"; using Fn = Fn_get_MasterRoundIconPath; };
    ::System::String* get_MasterRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_GET_MASTERROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_GET_MASTERROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Ranking = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ranking { static constexpr ::std::uintptr_t rva = 0xE2E4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ranking"; using Fn = Fn_get_Ranking; };
    ::System::UInt32 get_Ranking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_GET_RANKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_GET_RANKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xE2E5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSMASTERINFOITEM_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateStatisticsMasterInfoItem) == 0x28, "FateStatisticsMasterInfoItem size mismatch");
static_assert(offsetof(FateStatisticsMasterInfoItem, m_Avatar) == 0x10, "FateStatisticsMasterInfoItem.m_Avatar offset mismatch");
static_assert(offsetof(FateStatisticsMasterInfoItem, m_AvatarRealID) == 0x18, "FateStatisticsMasterInfoItem.m_AvatarRealID offset mismatch");
static_assert(offsetof(FateStatisticsMasterInfoItem, m_Ranking) == 0x1C, "FateStatisticsMasterInfoItem.m_Ranking offset mismatch");
static_assert(offsetof(FateStatisticsMasterInfoItem, m_IsPlayer) == 0x20, "FateStatisticsMasterInfoItem.m_IsPlayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
