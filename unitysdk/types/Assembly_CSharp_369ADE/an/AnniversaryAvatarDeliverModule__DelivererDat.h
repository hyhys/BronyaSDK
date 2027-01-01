#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8D3E40)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD8D4000)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD8D4060)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD8D40E0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_MAILGREETING_OFFSET UNITYSDK_OFFSET(0xD8D4170)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_MAILCONTENT_OFFSET UNITYSDK_OFFSET(0xD8D4230)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_MAILSIGNATURE_OFFSET UNITYSDK_OFFSET(0xD8D42F0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD8D43B0)

namespace RPG::Client {
namespace offsets {
struct AnniversaryAvatarDeliverModule__DelivererData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64978u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8D3E40u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xD8D4000u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD8D4060u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD8D40E0u;
    static constexpr ::std::uintptr_t kRva_get_MailGreeting = 0xD8D4170u;
    static constexpr ::std::uintptr_t kRva_get_MailContent = 0xD8D4230u;
    static constexpr ::std::uintptr_t kRva_get_MailSignature = 0xD8D42F0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xD8D43B0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnniversaryAvatarDeliverModule__DelivererData_TypeDefinitionIndex = 64978u;
#pragma pack(push, 1)
class AnniversaryAvatarDeliverModule__DelivererData : public ::Il2CppObject {
public:
    ::System::UInt32 AvatarID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivityAvatarDeliverRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8D3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivityAvatarDeliverRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityAvatarDeliverRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ActivityAvatarDeliverRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xD8D4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ActivityAvatarDeliverRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityAvatarDeliverRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD8D4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD8D40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MailGreeting = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MailGreeting { static constexpr ::std::uintptr_t rva = 0xD8D4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MailGreeting"; using Fn = Fn_get_MailGreeting; };
    ::RPG::Client::TextID get_MailGreeting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_MAILGREETING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_MAILGREETING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MailContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MailContent { static constexpr ::std::uintptr_t rva = 0xD8D4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MailContent"; using Fn = Fn_get_MailContent; };
    ::RPG::Client::TextID get_MailContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_MAILCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_MAILCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MailSignature = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MailSignature { static constexpr ::std::uintptr_t rva = 0xD8D42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MailSignature"; using Fn = Fn_get_MailSignature; };
    ::RPG::Client::TextID get_MailSignature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_MAILSIGNATURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_GET_MAILSIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xD8D43B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_DELIVERERDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnniversaryAvatarDeliverModule__DelivererData) == 0x18, "AnniversaryAvatarDeliverModule__DelivererData size mismatch");
static_assert(offsetof(AnniversaryAvatarDeliverModule__DelivererData, AvatarID) == 0x10, "AnniversaryAvatarDeliverModule__DelivererData.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
