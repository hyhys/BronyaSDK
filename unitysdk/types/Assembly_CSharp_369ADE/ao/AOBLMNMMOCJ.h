#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonInGameDescriptionParamMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AOBLMNMMOCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x30771C0)
#define AOBLMNMMOCJ_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define AOBLMNMMOCJ_GET_MODE_OFFSET UNITYSDK_OFFSET(0x3260)
#define AOBLMNMMOCJ_GET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x15E20)

namespace offsets {
struct AOBLMNMMOCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86003u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Parameter_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30771C0u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xEF1E0u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0x3260u;
    static constexpr ::std::uintptr_t kRva_get_Parameter = 0x15E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOBLMNMMOCJ_TypeDefinitionIndex = 86003u;
#pragma pack(push, 1)
struct AOBLMNMMOCJ {
    ::RPG::Client::TextID m_TextID_k_u_BackingField; // 0x0
    ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode m_Mode_k_u_BackingField; // 0x10
    ::System::Int32 m_Parameter_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30771C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBLMNMMOCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBLMNMMOCJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBLMNMMOCJ_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBLMNMMOCJ_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBLMNMMOCJ_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBLMNMMOCJ_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parameter = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parameter { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parameter"; using Fn = Fn_get_Parameter; };
    ::System::Int32 get_Parameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBLMNMMOCJ_GET_PARAMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBLMNMMOCJ_GET_PARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOBLMNMMOCJ) == 0x18, "AOBLMNMMOCJ size mismatch");
static_assert(offsetof(AOBLMNMMOCJ, m_TextID_k_u_BackingField) == 0x0, "AOBLMNMMOCJ.m_TextID_k_u_BackingField offset mismatch");
static_assert(offsetof(AOBLMNMMOCJ, m_Mode_k_u_BackingField) == 0x10, "AOBLMNMMOCJ.m_Mode_k_u_BackingField offset mismatch");
static_assert(offsetof(AOBLMNMMOCJ, m_Parameter_k_u_BackingField) == 0x14, "AOBLMNMMOCJ.m_Parameter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
