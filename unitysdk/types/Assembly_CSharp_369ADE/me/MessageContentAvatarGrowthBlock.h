#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentFunctionCallBlock.h"

#define RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEADEEB0)
#define RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEADEE60)
#define RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_REQUESTDATA_OFFSET UNITYSDK_OFFSET(0xEADEF00)
#define RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEADF080)
#define RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEADF130)
#define RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xEADF140)
#define RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_SET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xEADF150)
#define RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xEADF160)
#define RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_SET_AVATAR_OFFSET UNITYSDK_OFFSET(0xEADF170)
#define RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_GROWTHGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xEADF180)
#define RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_SET_GROWTHGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xEADF190)

namespace RPG::Client {
namespace offsets {
struct MessageContentAvatarGrowthBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65877u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GrowthGuideData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsDataReady_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEADEEB0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEADEE60u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_RequestData = 0xEADEF00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEADF080u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEADF130u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xEADF140u;
    static constexpr ::std::uintptr_t kRva_set_IsDataReady = 0xEADF150u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xEADF160u;
    static constexpr ::std::uintptr_t kRva_set_Avatar = 0xEADF170u;
    static constexpr ::std::uintptr_t kRva_get_GrowthGuideData = 0xEADF180u;
    static constexpr ::std::uintptr_t kRva_set_GrowthGuideData = 0xEADF190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentAvatarGrowthBlock_TypeDefinitionIndex = 65877u;
#pragma pack(push, 1)
class MessageContentAvatarGrowthBlock : public ::RPG::Client::MessageContentFunctionCallBlock {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::MessageContentAvatarGrowthBlock__u_u_c_u_DisplayClass3_0;
    ::RPG::AvatarSystem::IAvatar* m_Avatar_k_u_BackingField; // 0x28
    ::RPG::Client::HandbookGrowthGuideData* m_GrowthGuideData_k_u_BackingField; // 0x30
    ::System::Boolean m_IsDataReady_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEADEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEADEE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RequestData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestData { static constexpr ::std::uintptr_t rva = 0xEADEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestData"; using Fn = Fn_RequestData; };
    ::System::Void RequestData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_REQUESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_REQUESTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEADF080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEADF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xEADF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDataReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDataReady { static constexpr ::std::uintptr_t rva = 0xEADF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDataReady"; using Fn = Fn_set_IsDataReady; };
    ::System::Void set_IsDataReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_SET_ISDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_SET_ISDATAREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xEADF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Avatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_Avatar { static constexpr ::std::uintptr_t rva = 0xEADF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatar"; using Fn = Fn_set_Avatar; };
    ::System::Void set_Avatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_SET_AVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_SET_AVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GrowthGuideData = ::RPG::Client::HandbookGrowthGuideData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrowthGuideData { static constexpr ::std::uintptr_t rva = 0xEADF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GrowthGuideData"; using Fn = Fn_get_GrowthGuideData; };
    ::RPG::Client::HandbookGrowthGuideData* get_GrowthGuideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_GROWTHGUIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookGrowthGuideData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_GET_GROWTHGUIDEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GrowthGuideData = ::System::Void (*)(void*, ::RPG::Client::HandbookGrowthGuideData*, const ::MethodInfo*);
    struct Hook_set_GrowthGuideData { static constexpr ::std::uintptr_t rva = 0xEADF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GrowthGuideData"; using Fn = Fn_set_GrowthGuideData; };
    ::System::Void set_GrowthGuideData(::RPG::Client::HandbookGrowthGuideData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_SET_GROWTHGUIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HandbookGrowthGuideData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTAVATARGROWTHBLOCK_SET_GROWTHGUIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentAvatarGrowthBlock) == 0x40, "MessageContentAvatarGrowthBlock size mismatch");
static_assert(offsetof(MessageContentAvatarGrowthBlock, m_Avatar_k_u_BackingField) == 0x28, "MessageContentAvatarGrowthBlock.m_Avatar_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentAvatarGrowthBlock, m_GrowthGuideData_k_u_BackingField) == 0x30, "MessageContentAvatarGrowthBlock.m_GrowthGuideData_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentAvatarGrowthBlock, m_IsDataReady_k_u_BackingField) == 0x38, "MessageContentAvatarGrowthBlock.m_IsDataReady_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentAvatarGrowthBlock, m_AvatarID_k_u_BackingField) == 0x3C, "MessageContentAvatarGrowthBlock.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
