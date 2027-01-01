#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateGameMasterTalkRandomContext.h"

#define RPG_CLIENT_FATEGAMEMASTERTALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1EAA20)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE1EABF0)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFO_GETRANDOMITEM_OFFSET UNITYSDK_OFFSET(0xE1F6470)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFO_GET_MAXTALKCOUNTINOVERVIEWPAGE_OFFSET UNITYSDK_OFFSET(0xE1F6CA0)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66737u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllTalkItems = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1EAA20u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1EABF0u;
    static constexpr ::std::uintptr_t kRva_GetRandomItem = 0xE1F6470u;
    static constexpr ::std::uintptr_t kRva_get_MaxTalkCountInOverviewPage = 0xE1F6CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterTalkInfo_TypeDefinitionIndex = 66737u;
#pragma pack(push, 1)
class FateGameMasterTalkInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateGameMasterTalkInfoItem*>* m_AllTalkItems; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1EAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1EABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRandomItem = ::RPG::Client::FateGameMasterTalkInfoItem* (*)(void*, ::RPG::Client::FateGameMasterTalkRandomContext, const ::MethodInfo*);
    struct Hook_GetRandomItem { static constexpr ::std::uintptr_t rva = 0xE1F6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomItem"; using Fn = Fn_GetRandomItem; };
    ::RPG::Client::FateGameMasterTalkInfoItem* GetRandomItem(::RPG::Client::FateGameMasterTalkRandomContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFO_GETRANDOMITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameMasterTalkInfoItem* (*)(void*, ::RPG::Client::FateGameMasterTalkRandomContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFO_GETRANDOMITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxTalkCountInOverviewPage = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_MaxTalkCountInOverviewPage { static constexpr ::std::uintptr_t rva = 0xE1F6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTalkCountInOverviewPage"; using Fn = Fn_get_MaxTalkCountInOverviewPage; };
    static ::System::UInt32 get_MaxTalkCountInOverviewPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFO_GET_MAXTALKCOUNTINOVERVIEWPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFO_GET_MAXTALKCOUNTINOVERVIEWPAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterTalkInfo) == 0x18, "FateGameMasterTalkInfo size mismatch");
static_assert(offsetof(FateGameMasterTalkInfo, m_AllTalkItems) == 0x10, "FateGameMasterTalkInfo.m_AllTalkItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
