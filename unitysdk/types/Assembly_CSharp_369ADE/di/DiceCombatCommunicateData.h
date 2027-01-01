#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDAC80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDEDAC90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDEDAD70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_EMOJIID_OFFSET UNITYSDK_OFFSET(0xDEDADC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_EMOJIPATH_OFFSET UNITYSDK_OFFSET(0xDEDAE10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_COMMUNICATEID_OFFSET UNITYSDK_OFFSET(0xDEDAE70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_CHATCONTENT_OFFSET UNITYSDK_OFFSET(0xDEDAEC0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatCommunicateData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79642u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_EmojiRow = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDAC80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEDAC90u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDEDAD70u;
    static constexpr ::std::uintptr_t kRva_get_EmojiID = 0xDEDADC0u;
    static constexpr ::std::uintptr_t kRva_get_EmojiPath = 0xDEDAE10u;
    static constexpr ::std::uintptr_t kRva_get_CommunicateID = 0xDEDAE70u;
    static constexpr ::std::uintptr_t kRva_get_ChatContent = 0xDEDAEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatCommunicateData_TypeDefinitionIndex = 79642u;
#pragma pack(push, 1)
class DiceCombatCommunicateData : public ::Il2CppObject {
public:
    ::HCCOOHINKPN* m_Row; // 0x10
    ::RPG::GameCore::EmojiConfigRow* m_EmojiRow; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatCommunicateData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEDAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatCommunicateData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatCommunicateData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::DiceCombatCommunicateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDEDAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::DiceCombatCommunicateType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatCommunicateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmojiID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiID { static constexpr ::std::uintptr_t rva = 0xDEDADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiID"; using Fn = Fn_get_EmojiID; };
    ::System::UInt32 get_EmojiID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_EMOJIID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_EMOJIID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmojiPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiPath { static constexpr ::std::uintptr_t rva = 0xDEDAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiPath"; using Fn = Fn_get_EmojiPath; };
    ::System::String* get_EmojiPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_EMOJIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_EMOJIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommunicateID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommunicateID { static constexpr ::std::uintptr_t rva = 0xDEDAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommunicateID"; using Fn = Fn_get_CommunicateID; };
    ::System::UInt32 get_CommunicateID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_COMMUNICATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_COMMUNICATEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChatContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChatContent { static constexpr ::std::uintptr_t rva = 0xDEDAEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChatContent"; using Fn = Fn_get_ChatContent; };
    ::RPG::Client::TextID get_ChatContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_CHATCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOMMUNICATEDATA_GET_CHATCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatCommunicateData) == 0x20, "DiceCombatCommunicateData size mismatch");
static_assert(offsetof(DiceCombatCommunicateData, m_Row) == 0x10, "DiceCombatCommunicateData.m_Row offset mismatch");
static_assert(offsetof(DiceCombatCommunicateData, m_EmojiRow) == 0x18, "DiceCombatCommunicateData.m_EmojiRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
