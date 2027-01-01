#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A5D60)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFICON_OFFSET UNITYSDK_OFFSET(0xE1A5A60)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFNAME_OFFSET UNITYSDK_OFFSET(0xE1A5AB0)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFRANKDESC_OFFSET UNITYSDK_OFFSET(0xE1A5B10)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xE1A5B70)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFPARAMS_OFFSET UNITYSDK_OFFSET(0xE1A5BD0)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFVALUE_OFFSET UNITYSDK_OFFSET(0xE1A5C20)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFRANK_OFFSET UNITYSDK_OFFSET(0xE1A5C60)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFDATAISPERCENT_OFFSET UNITYSDK_OFFSET(0xE1A5CB0)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xE1A5D00)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleBuffRecordViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66568u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Buff = 0x10u;
    static constexpr ::std::size_t kField_m_BuffValue = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A5D60u;
    static constexpr ::std::uintptr_t kRva_get_BuffIcon = 0xE1A5A60u;
    static constexpr ::std::uintptr_t kRva_get_BuffName = 0xE1A5AB0u;
    static constexpr ::std::uintptr_t kRva_get_BuffRankDesc = 0xE1A5B10u;
    static constexpr ::std::uintptr_t kRva_get_BuffDesc = 0xE1A5B70u;
    static constexpr ::std::uintptr_t kRva_get_BuffParams = 0xE1A5BD0u;
    static constexpr ::std::uintptr_t kRva_get_BuffValue = 0xE1A5C20u;
    static constexpr ::std::uintptr_t kRva_get_BuffRank = 0xE1A5C60u;
    static constexpr ::std::uintptr_t kRva_get_BuffDataIsPercent = 0xE1A5CB0u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0xE1A5D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleBuffRecordViewModel_TypeDefinitionIndex = 66568u;
#pragma pack(push, 1)
class ExpeditionBattleBuffRecordViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::ExpeditionBattleBuff* m_Buff; // 0x10
    ::System::UInt64 m_BuffValue; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleBuff*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ExpeditionBattleBuff* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleBuff*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BuffIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffIcon { static constexpr ::std::uintptr_t rva = 0xE1A5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffIcon"; using Fn = Fn_get_BuffIcon; };
    ::System::String* get_BuffIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffName { static constexpr ::std::uintptr_t rva = 0xE1A5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffName"; using Fn = Fn_get_BuffName; };
    ::RPG::Client::TextID get_BuffName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffRankDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffRankDesc { static constexpr ::std::uintptr_t rva = 0xE1A5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffRankDesc"; using Fn = Fn_get_BuffRankDesc; };
    ::RPG::Client::TextID get_BuffRankDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFRANKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFRANKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDesc { static constexpr ::std::uintptr_t rva = 0xE1A5B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDesc"; using Fn = Fn_get_BuffDesc; };
    ::RPG::Client::TextID get_BuffDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffParams { static constexpr ::std::uintptr_t rva = 0xE1A5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffParams"; using Fn = Fn_get_BuffParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_BuffParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffValue = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffValue { static constexpr ::std::uintptr_t rva = 0xE1A5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffValue"; using Fn = Fn_get_BuffValue; };
    ::System::UInt64 get_BuffValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffRank = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffRank { static constexpr ::std::uintptr_t rva = 0xE1A5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffRank"; using Fn = Fn_get_BuffRank; };
    ::System::UInt64 get_BuffRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffDataIsPercent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDataIsPercent { static constexpr ::std::uintptr_t rva = 0xE1A5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDataIsPercent"; using Fn = Fn_get_BuffDataIsPercent; };
    ::System::Boolean get_BuffDataIsPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFDATAISPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_BUFFDATAISPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0xE1A5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFFRECORDVIEWMODEL_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleBuffRecordViewModel) == 0x20, "ExpeditionBattleBuffRecordViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleBuffRecordViewModel, m_Buff) == 0x10, "ExpeditionBattleBuffRecordViewModel.m_Buff offset mismatch");
static_assert(offsetof(ExpeditionBattleBuffRecordViewModel, m_BuffValue) == 0x18, "ExpeditionBattleBuffRecordViewModel.m_BuffValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
