#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF5A490)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF59EF0)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xEF5A580)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_SET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xEF5A590)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_GET_EVENTTITLE_OFFSET UNITYSDK_OFFSET(0xEF5A5A0)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_SET_EVENTTITLE_OFFSET UNITYSDK_OFFSET(0xEF5A5B0)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_GET_EVENTDESC_OFFSET UNITYSDK_OFFSET(0xEF5A5C0)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_SET_EVENTDESC_OFFSET UNITYSDK_OFFSET(0xEF5A5D0)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xEF5A5E0)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xEF5A5F0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEventContentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84031u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Options_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EventTitle_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EventDesc_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF5A490u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF59EF0u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xEF5A580u;
    static constexpr ::std::uintptr_t kRva_set_ContentID = 0xEF5A590u;
    static constexpr ::std::uintptr_t kRva_get_EventTitle = 0xEF5A5A0u;
    static constexpr ::std::uintptr_t kRva_set_EventTitle = 0xEF5A5B0u;
    static constexpr ::std::uintptr_t kRva_get_EventDesc = 0xEF5A5C0u;
    static constexpr ::std::uintptr_t kRva_set_EventDesc = 0xEF5A5D0u;
    static constexpr ::std::uintptr_t kRva_get_Options = 0xEF5A5E0u;
    static constexpr ::std::uintptr_t kRva_set_Options = 0xEF5A5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEventContentData_TypeDefinitionIndex = 84031u;
#pragma pack(push, 1)
class PixAirEventContentData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::PixAir::PixAirEventOptionData*>* m_Options_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_EventTitle_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_EventDesc_k_u_BackingField; // 0x28
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF5A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEventContentData* (*)(::EPBFAAHFDNF*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF59EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEventContentData* Create(::EPBFAAHFDNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEventContentData* (*)(::EPBFAAHFDNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xEF5A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContentID { static constexpr ::std::uintptr_t rva = 0xEF5A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentID"; using Fn = Fn_set_ContentID; };
    ::System::Void set_ContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_SET_CONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_SET_CONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventTitle { static constexpr ::std::uintptr_t rva = 0xEF5A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventTitle"; using Fn = Fn_get_EventTitle; };
    ::RPG::Client::TextID get_EventTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_GET_EVENTTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_GET_EVENTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EventTitle { static constexpr ::std::uintptr_t rva = 0xEF5A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventTitle"; using Fn = Fn_set_EventTitle; };
    ::System::Void set_EventTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_SET_EVENTTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_SET_EVENTTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventDesc { static constexpr ::std::uintptr_t rva = 0xEF5A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventDesc"; using Fn = Fn_get_EventDesc; };
    ::RPG::Client::TextID get_EventDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_GET_EVENTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_GET_EVENTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EventDesc { static constexpr ::std::uintptr_t rva = 0xEF5A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventDesc"; using Fn = Fn_set_EventDesc; };
    ::System::Void set_EventDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_SET_EVENTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_SET_EVENTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Options = ::Il2CppList<::RPG::Client::PixAir::PixAirEventOptionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Options { static constexpr ::std::uintptr_t rva = 0xEF5A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Options"; using Fn = Fn_get_Options; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirEventOptionData*>* get_Options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirEventOptionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Options = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirEventOptionData*>*, const ::MethodInfo*);
    struct Hook_set_Options { static constexpr ::std::uintptr_t rva = 0xEF5A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Options"; using Fn = Fn_set_Options; };
    ::System::Void set_Options(::Il2CppList<::RPG::Client::PixAir::PixAirEventOptionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_SET_OPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirEventOptionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTCONTENTDATA_SET_OPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEventContentData) == 0x40, "PixAirEventContentData size mismatch");
static_assert(offsetof(PixAirEventContentData, m_Options_k_u_BackingField) == 0x10, "PixAirEventContentData.m_Options_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEventContentData, m_EventTitle_k_u_BackingField) == 0x18, "PixAirEventContentData.m_EventTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEventContentData, m_EventDesc_k_u_BackingField) == 0x28, "PixAirEventContentData.m_EventDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEventContentData, m_ContentID_k_u_BackingField) == 0x38, "PixAirEventContentData.m_ContentID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
