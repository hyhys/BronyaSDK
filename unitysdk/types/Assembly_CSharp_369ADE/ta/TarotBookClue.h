#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TAROTBOOKCLUE_CTOR_OFFSET UNITYSDK_OFFSET(0xF653DE0)
#define RPG_CLIENT_TAROTBOOKCLUE_GET_ID_OFFSET UNITYSDK_OFFSET(0xF653B20)
#define RPG_CLIENT_TAROTBOOKCLUE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xF653B70)
#define RPG_CLIENT_TAROTBOOKCLUE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF653C10)
#define RPG_CLIENT_TAROTBOOKCLUE_GET_STYLE_OFFSET UNITYSDK_OFFSET(0xF653C80)
#define RPG_CLIENT_TAROTBOOKCLUE_CREATE_OFFSET UNITYSDK_OFFSET(0xF653CD0)
#define RPG_CLIENT_TAROTBOOKCLUE_GETSDFFONTASSETPATH_OFFSET UNITYSDK_OFFSET(0xF653DF0)

namespace RPG::Client {
namespace offsets {
struct TarotBookClue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71204u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x10u;
    static constexpr ::std::size_t kField_m_Meta = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF653DE0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF653B20u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xF653B70u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF653C10u;
    static constexpr ::std::uintptr_t kRva_get_Style = 0xF653C80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF653CD0u;
    static constexpr ::std::uintptr_t kRva_GetSDFFontAssetPath = 0xF653DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookClue_TypeDefinitionIndex = 71204u;
#pragma pack(push, 1)
class TarotBookClue : public ::Il2CppObject {
public:
    using IServerAgent = ::RPG::Client::TarotBookClue__IServerAgent;
    ::RPG::Client::TarotBookClue__IServerAgent* m_ServerAgent; // 0x10
    ::RPG::GameCore::TarotBookClueRow* m_Meta; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TarotBookClueRow*, ::RPG::Client::TarotBookClue__IServerAgent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF653DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TarotBookClueRow* a1, ::RPG::Client::TarotBookClue__IServerAgent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCLUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TarotBookClueRow*, ::RPG::Client::TarotBookClue__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCLUE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF653B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCLUE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCLUE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xF653B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCLUE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCLUE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF653C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCLUE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCLUE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Style = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Style { static constexpr ::std::uintptr_t rva = 0xF653C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Style"; using Fn = Fn_get_Style; };
    ::System::UInt32 get_Style(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCLUE_GET_STYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCLUE_GET_STYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TarotBookClue* (*)(::System::UInt32, ::RPG::Client::TarotBookClue__IServerAgent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF653CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TarotBookClue* Create(::System::UInt32 a1, ::RPG::Client::TarotBookClue__IServerAgent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCLUE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TarotBookClue* (*)(::System::UInt32, ::RPG::Client::TarotBookClue__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCLUE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSDFFontAssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSDFFontAssetPath { static constexpr ::std::uintptr_t rva = 0xF653DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSDFFontAssetPath"; using Fn = Fn_GetSDFFontAssetPath; };
    ::System::String* GetSDFFontAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKCLUE_GETSDFFONTASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKCLUE_GETSDFFONTASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookClue) == 0x20, "TarotBookClue size mismatch");
static_assert(offsetof(TarotBookClue, m_ServerAgent) == 0x10, "TarotBookClue.m_ServerAgent offset mismatch");
static_assert(offsetof(TarotBookClue, m_Meta) == 0x18, "TarotBookClue.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
