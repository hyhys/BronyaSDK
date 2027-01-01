#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0xF44B6B0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_GET_ROWTYPE_OFFSET UNITYSDK_OFFSET(0xF44B590)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xF44B5E0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xF44B5F0)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_GET_COLORSTATE_OFFSET UNITYSDK_OFFSET(0xF44B600)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_SET_COLORSTATE_OFFSET UNITYSDK_OFFSET(0xF44B610)
#define RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_CREATE_OFFSET UNITYSDK_OFFSET(0xF44B620)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaLegendTitleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76240u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ColorState_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF44B6B0u;
    static constexpr ::std::uintptr_t kRva_get_RowType = 0xF44B590u;
    static constexpr int kSlot_get_RowType = 4;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xF44B5E0u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xF44B5F0u;
    static constexpr ::std::uintptr_t kRva_get_ColorState = 0xF44B600u;
    static constexpr ::std::uintptr_t kRva_set_ColorState = 0xF44B610u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF44B620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaLegendTitleRow_TypeDefinitionIndex = 76240u;
#pragma pack(push, 1)
class RogueTournPersonaLegendTitleRow : public ::Il2CppObject {
public:
    ::System::String* m_ColorState_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF44B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RowType = ::RPG::Client::RogueTournPersonaLegendRowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowType { static constexpr ::std::uintptr_t rva = 0xF44B590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RowType"; using Fn = Fn_get_RowType; };
    ::RPG::Client::RogueTournPersonaLegendRowType get_RowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_GET_ROWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaLegendRowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_GET_ROWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournPersonaLegendRowType CallVirtual_get_RowType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournPersonaLegendRowType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xF44B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xF44B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColorState { static constexpr ::std::uintptr_t rva = 0xF44B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColorState"; using Fn = Fn_get_ColorState; };
    ::System::String* get_ColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_GET_COLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_GET_COLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ColorState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ColorState { static constexpr ::std::uintptr_t rva = 0xF44B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ColorState"; using Fn = Fn_set_ColorState; };
    ::System::Void set_ColorState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_SET_COLORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_SET_COLORSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaLegendTitleRow* (*)(::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF44B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaLegendTitleRow* Create(::RPG::Client::TextID a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaLegendTitleRow* (*)(::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONALEGENDTITLEROW_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaLegendTitleRow) == 0x28, "RogueTournPersonaLegendTitleRow size mismatch");
static_assert(offsetof(RogueTournPersonaLegendTitleRow, m_ColorState_k_u_BackingField) == 0x10, "RogueTournPersonaLegendTitleRow.m_ColorState_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaLegendTitleRow, m_Title_k_u_BackingField) == 0x18, "RogueTournPersonaLegendTitleRow.m_Title_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
