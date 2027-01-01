#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDAF190)
#define RPG_CLIENT_CHIMERADISPLAYDATA_GET_DISPLAYID_OFFSET UNITYSDK_OFFSET(0xDDB05C0)
#define RPG_CLIENT_CHIMERADISPLAYDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDB05D0)
#define RPG_CLIENT_CHIMERADISPLAYDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDDB0630)
#define RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY1TITLE_OFFSET UNITYSDK_OFFSET(0xDDB06F0)
#define RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY1CONTENT_OFFSET UNITYSDK_OFFSET(0xDDB07B0)
#define RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY2TITLE_OFFSET UNITYSDK_OFFSET(0xDDB0870)
#define RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY2CONTENT_OFFSET UNITYSDK_OFFSET(0xDDB0930)
#define RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY3TITLE_OFFSET UNITYSDK_OFFSET(0xDDB09F0)
#define RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY3CONTENT_OFFSET UNITYSDK_OFFSET(0xDDB0AB0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66032u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDAF190u;
    static constexpr ::std::uintptr_t kRva_get_DisplayID = 0xDDB05C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDB05D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDDB0630u;
    static constexpr ::std::uintptr_t kRva_get_Story1Title = 0xDDB06F0u;
    static constexpr ::std::uintptr_t kRva_get_Story1Content = 0xDDB07B0u;
    static constexpr ::std::uintptr_t kRva_get_Story2Title = 0xDDB0870u;
    static constexpr ::std::uintptr_t kRva_get_Story2Content = 0xDDB0930u;
    static constexpr ::std::uintptr_t kRva_get_Story3Title = 0xDDB09F0u;
    static constexpr ::std::uintptr_t kRva_get_Story3Content = 0xDDB0AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDisplayData_TypeDefinitionIndex = 66032u;
#pragma pack(push, 1)
class ChimeraDisplayData : public ::Il2CppObject {
public:
    ::System::UInt32 m_DisplayID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDAF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayID { static constexpr ::std::uintptr_t rva = 0xDDB05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayID"; using Fn = Fn_get_DisplayID; };
    ::System::UInt32 get_DisplayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADISPLAYDATA_GET_DISPLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADISPLAYDATA_GET_DISPLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDB05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDisplayRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADISPLAYDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADISPLAYDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDDB0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADISPLAYDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADISPLAYDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Story1Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Story1Title { static constexpr ::std::uintptr_t rva = 0xDDB06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Story1Title"; using Fn = Fn_get_Story1Title; };
    ::RPG::Client::TextID get_Story1Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY1TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY1TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Story1Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Story1Content { static constexpr ::std::uintptr_t rva = 0xDDB07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Story1Content"; using Fn = Fn_get_Story1Content; };
    ::RPG::Client::TextID get_Story1Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY1CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY1CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Story2Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Story2Title { static constexpr ::std::uintptr_t rva = 0xDDB0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Story2Title"; using Fn = Fn_get_Story2Title; };
    ::RPG::Client::TextID get_Story2Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY2TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY2TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Story2Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Story2Content { static constexpr ::std::uintptr_t rva = 0xDDB0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Story2Content"; using Fn = Fn_get_Story2Content; };
    ::RPG::Client::TextID get_Story2Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY2CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY2CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Story3Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Story3Title { static constexpr ::std::uintptr_t rva = 0xDDB09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Story3Title"; using Fn = Fn_get_Story3Title; };
    ::RPG::Client::TextID get_Story3Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY3TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY3TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Story3Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Story3Content { static constexpr ::std::uintptr_t rva = 0xDDB0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Story3Content"; using Fn = Fn_get_Story3Content; };
    ::RPG::Client::TextID get_Story3Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY3CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADISPLAYDATA_GET_STORY3CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDisplayData) == 0x18, "ChimeraDisplayData size mismatch");
static_assert(offsetof(ChimeraDisplayData, m_DisplayID_k_u_BackingField) == 0x10, "ChimeraDisplayData.m_DisplayID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
