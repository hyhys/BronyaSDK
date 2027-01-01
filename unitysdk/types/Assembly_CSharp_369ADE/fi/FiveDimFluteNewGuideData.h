#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE867D60)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE866100)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE867D70)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GETPATHWITHGENDER_OFFSET UNITYSDK_OFFSET(0xE867E30)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_FLUTEID_OFFSET UNITYSDK_OFFSET(0xE867FB0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_FLUTEID_OFFSET UNITYSDK_OFFSET(0xE867FC0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ICONPATHENTERTIPS_OFFSET UNITYSDK_OFFSET(0xE867FD0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ICONPATHENTERTIPS_OFFSET UNITYSDK_OFFSET(0xE867FE0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ICONPATHINPUTTIPS_OFFSET UNITYSDK_OFFSET(0xE867FF0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ICONPATHINPUTTIPS_OFFSET UNITYSDK_OFFSET(0xE868000)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ICONPATHERRORTIPS_OFFSET UNITYSDK_OFFSET(0xE868010)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ICONPATHERRORTIPS_OFFSET UNITYSDK_OFFSET(0xE868020)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ENTERTIPSTEXTID_OFFSET UNITYSDK_OFFSET(0xE868030)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ENTERTIPSTEXTID_OFFSET UNITYSDK_OFFSET(0xE868040)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_INPUTTIPSTEXTID_OFFSET UNITYSDK_OFFSET(0xE868050)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_INPUTTIPSTEXTID_OFFSET UNITYSDK_OFFSET(0xE868060)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ERRORTIPSTEXTID_OFFSET UNITYSDK_OFFSET(0xE868070)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ERRORTIPSTEXTID_OFFSET UNITYSDK_OFFSET(0xE868080)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimFluteNewGuideData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80797u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPathEnterTips_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPathInputTips_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPathErrorTips_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EnterTipsTextID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ErrorTipsTextID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FluteID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_InputTipsTextID_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE867D60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE866100u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE867D70u;
    static constexpr ::std::uintptr_t kRva_m_GetPathWithGender = 0xE867E30u;
    static constexpr ::std::uintptr_t kRva_get_FluteID = 0xE867FB0u;
    static constexpr ::std::uintptr_t kRva_set_FluteID = 0xE867FC0u;
    static constexpr ::std::uintptr_t kRva_get_IconPathEnterTips = 0xE867FD0u;
    static constexpr ::std::uintptr_t kRva_set_IconPathEnterTips = 0xE867FE0u;
    static constexpr ::std::uintptr_t kRva_get_IconPathInputTips = 0xE867FF0u;
    static constexpr ::std::uintptr_t kRva_set_IconPathInputTips = 0xE868000u;
    static constexpr ::std::uintptr_t kRva_get_IconPathErrorTips = 0xE868010u;
    static constexpr ::std::uintptr_t kRva_set_IconPathErrorTips = 0xE868020u;
    static constexpr ::std::uintptr_t kRva_get_EnterTipsTextID = 0xE868030u;
    static constexpr ::std::uintptr_t kRva_set_EnterTipsTextID = 0xE868040u;
    static constexpr ::std::uintptr_t kRva_get_InputTipsTextID = 0xE868050u;
    static constexpr ::std::uintptr_t kRva_set_InputTipsTextID = 0xE868060u;
    static constexpr ::std::uintptr_t kRva_get_ErrorTipsTextID = 0xE868070u;
    static constexpr ::std::uintptr_t kRva_set_ErrorTipsTextID = 0xE868080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFluteNewGuideData_TypeDefinitionIndex = 80797u;
#pragma pack(push, 1)
class FiveDimFluteNewGuideData : public ::Il2CppObject {
public:
    ::System::String* m_IconPathEnterTips_k_u_BackingField; // 0x10
    ::System::String* m_IconPathInputTips_k_u_BackingField; // 0x18
    ::System::String* m_IconPathErrorTips_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_EnterTipsTextID_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_ErrorTipsTextID_k_u_BackingField; // 0x38
    ::System::UInt32 m_FluteID_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID m_InputTipsTextID_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE867D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE866100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE867D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPathWithGender = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetPathWithGender { static constexpr ::std::uintptr_t rva = 0xE867E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPathWithGender"; using Fn = Fn_m_GetPathWithGender; };
    static ::System::String* m_GetPathWithGender(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GETPATHWITHGENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GETPATHWITHGENDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_FluteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FluteID { static constexpr ::std::uintptr_t rva = 0xE867FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FluteID"; using Fn = Fn_get_FluteID; };
    ::System::UInt32 get_FluteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_FLUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_FLUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FluteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FluteID { static constexpr ::std::uintptr_t rva = 0xE867FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FluteID"; using Fn = Fn_set_FluteID; };
    ::System::Void set_FluteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_FLUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_FLUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPathEnterTips = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPathEnterTips { static constexpr ::std::uintptr_t rva = 0xE867FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPathEnterTips"; using Fn = Fn_get_IconPathEnterTips; };
    ::System::String* get_IconPathEnterTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ICONPATHENTERTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ICONPATHENTERTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPathEnterTips = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPathEnterTips { static constexpr ::std::uintptr_t rva = 0xE867FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPathEnterTips"; using Fn = Fn_set_IconPathEnterTips; };
    ::System::Void set_IconPathEnterTips(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ICONPATHENTERTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ICONPATHENTERTIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPathInputTips = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPathInputTips { static constexpr ::std::uintptr_t rva = 0xE867FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPathInputTips"; using Fn = Fn_get_IconPathInputTips; };
    ::System::String* get_IconPathInputTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ICONPATHINPUTTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ICONPATHINPUTTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPathInputTips = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPathInputTips { static constexpr ::std::uintptr_t rva = 0xE868000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPathInputTips"; using Fn = Fn_set_IconPathInputTips; };
    ::System::Void set_IconPathInputTips(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ICONPATHINPUTTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ICONPATHINPUTTIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPathErrorTips = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPathErrorTips { static constexpr ::std::uintptr_t rva = 0xE868010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPathErrorTips"; using Fn = Fn_get_IconPathErrorTips; };
    ::System::String* get_IconPathErrorTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ICONPATHERRORTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ICONPATHERRORTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPathErrorTips = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPathErrorTips { static constexpr ::std::uintptr_t rva = 0xE868020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPathErrorTips"; using Fn = Fn_set_IconPathErrorTips; };
    ::System::Void set_IconPathErrorTips(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ICONPATHERRORTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ICONPATHERRORTIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnterTipsTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnterTipsTextID { static constexpr ::std::uintptr_t rva = 0xE868030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnterTipsTextID"; using Fn = Fn_get_EnterTipsTextID; };
    ::RPG::Client::TextID get_EnterTipsTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ENTERTIPSTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ENTERTIPSTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnterTipsTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EnterTipsTextID { static constexpr ::std::uintptr_t rva = 0xE868040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnterTipsTextID"; using Fn = Fn_set_EnterTipsTextID; };
    ::System::Void set_EnterTipsTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ENTERTIPSTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ENTERTIPSTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputTipsTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputTipsTextID { static constexpr ::std::uintptr_t rva = 0xE868050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputTipsTextID"; using Fn = Fn_get_InputTipsTextID; };
    ::RPG::Client::TextID get_InputTipsTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_INPUTTIPSTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_INPUTTIPSTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InputTipsTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_InputTipsTextID { static constexpr ::std::uintptr_t rva = 0xE868060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputTipsTextID"; using Fn = Fn_set_InputTipsTextID; };
    ::System::Void set_InputTipsTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_INPUTTIPSTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_INPUTTIPSTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ErrorTipsTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorTipsTextID { static constexpr ::std::uintptr_t rva = 0xE868070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorTipsTextID"; using Fn = Fn_get_ErrorTipsTextID; };
    ::RPG::Client::TextID get_ErrorTipsTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ERRORTIPSTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_GET_ERRORTIPSTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ErrorTipsTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ErrorTipsTextID { static constexpr ::std::uintptr_t rva = 0xE868080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ErrorTipsTextID"; using Fn = Fn_set_ErrorTipsTextID; };
    ::System::Void set_ErrorTipsTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ERRORTIPSTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTENEWGUIDEDATA_SET_ERRORTIPSTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFluteNewGuideData) == 0x60, "FiveDimFluteNewGuideData size mismatch");
static_assert(offsetof(FiveDimFluteNewGuideData, m_IconPathEnterTips_k_u_BackingField) == 0x10, "FiveDimFluteNewGuideData.m_IconPathEnterTips_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimFluteNewGuideData, m_IconPathInputTips_k_u_BackingField) == 0x18, "FiveDimFluteNewGuideData.m_IconPathInputTips_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimFluteNewGuideData, m_IconPathErrorTips_k_u_BackingField) == 0x20, "FiveDimFluteNewGuideData.m_IconPathErrorTips_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimFluteNewGuideData, m_EnterTipsTextID_k_u_BackingField) == 0x28, "FiveDimFluteNewGuideData.m_EnterTipsTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimFluteNewGuideData, m_ErrorTipsTextID_k_u_BackingField) == 0x38, "FiveDimFluteNewGuideData.m_ErrorTipsTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimFluteNewGuideData, m_FluteID_k_u_BackingField) == 0x48, "FiveDimFluteNewGuideData.m_FluteID_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimFluteNewGuideData, m_InputTipsTextID_k_u_BackingField) == 0x50, "FiveDimFluteNewGuideData.m_InputTipsTextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
