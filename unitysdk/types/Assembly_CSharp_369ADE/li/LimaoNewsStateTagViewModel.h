#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsStateTag.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7A7DB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_GET_STATETAG_OFFSET UNITYSDK_OFFSET(0xE7B87F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_SET_STATETAG_OFFSET UNITYSDK_OFFSET(0xE7C2800)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_GET_SUBMITREWARDID_OFFSET UNITYSDK_OFFSET(0xE7C2790)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_SET_SUBMITREWARDID_OFFSET UNITYSDK_OFFSET(0xE7C2890)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsStateTagViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85106u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateTag = 0x20u;
    static constexpr ::std::size_t kField_m_SubmitRewardID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7A7DB0u;
    static constexpr ::std::uintptr_t kRva_get_StateTag = 0xE7B87F0u;
    static constexpr ::std::uintptr_t kRva_set_StateTag = 0xE7C2800u;
    static constexpr ::std::uintptr_t kRva_get_SubmitRewardID = 0xE7C2790u;
    static constexpr ::std::uintptr_t kRva_set_SubmitRewardID = 0xE7C2890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsStateTagViewModel_TypeDefinitionIndex = 85106u;
#pragma pack(push, 1)
class LimaoNewsStateTagViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::LimaoNews::LimaoNewsStateTag m_StateTag; // 0x20
    ::System::UInt32 m_SubmitRewardID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsStateTag, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7A7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsStateTag a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsStateTag, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StateTag = ::RPG::Client::LimaoNews::LimaoNewsStateTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateTag { static constexpr ::std::uintptr_t rva = 0xE7B87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateTag"; using Fn = Fn_get_StateTag; };
    ::RPG::Client::LimaoNews::LimaoNewsStateTag get_StateTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_GET_STATETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsStateTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_GET_STATETAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateTag = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsStateTag, const ::MethodInfo*);
    struct Hook_set_StateTag { static constexpr ::std::uintptr_t rva = 0xE7C2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateTag"; using Fn = Fn_set_StateTag; };
    ::System::Void set_StateTag(::RPG::Client::LimaoNews::LimaoNewsStateTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_SET_STATETAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsStateTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_SET_STATETAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubmitRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmitRewardID { static constexpr ::std::uintptr_t rva = 0xE7C2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmitRewardID"; using Fn = Fn_get_SubmitRewardID; };
    ::System::UInt32 get_SubmitRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_GET_SUBMITREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_GET_SUBMITREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubmitRewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SubmitRewardID { static constexpr ::std::uintptr_t rva = 0xE7C2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubmitRewardID"; using Fn = Fn_set_SubmitRewardID; };
    ::System::Void set_SubmitRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_SET_SUBMITREWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGVIEWMODEL_SET_SUBMITREWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsStateTagViewModel) == 0x28, "LimaoNewsStateTagViewModel size mismatch");
static_assert(offsetof(LimaoNewsStateTagViewModel, m_StateTag) == 0x20, "LimaoNewsStateTagViewModel.m_StateTag offset mismatch");
static_assert(offsetof(LimaoNewsStateTagViewModel, m_SubmitRewardID) == 0x24, "LimaoNewsStateTagViewModel.m_SubmitRewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
