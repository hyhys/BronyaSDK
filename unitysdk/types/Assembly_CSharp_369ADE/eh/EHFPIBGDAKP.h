#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PamChatQuickFunctionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EHFPIBGDAKP_CTOR_OFFSET UNITYSDK_OFFSET(0x16E95650)
#define EHFPIBGDAKP_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x16E95680)
#define EHFPIBGDAKP_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x16E95690)
#define EHFPIBGDAKP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x16E956A0)
#define EHFPIBGDAKP_SET_NAME_OFFSET UNITYSDK_OFFSET(0x16E956B0)
#define EHFPIBGDAKP_GET_SENDTEXT_OFFSET UNITYSDK_OFFSET(0x16E956C0)
#define EHFPIBGDAKP_SET_SENDTEXT_OFFSET UNITYSDK_OFFSET(0x16E956D0)

namespace offsets {
struct EHFPIBGDAKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65910u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SendText_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E95650u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x16E95680u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0x16E95690u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x16E956A0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x16E956B0u;
    static constexpr ::std::uintptr_t kRva_get_SendText = 0x16E956C0u;
    static constexpr ::std::uintptr_t kRva_set_SendText = 0x16E956D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHFPIBGDAKP_TypeDefinitionIndex = 65910u;
#pragma pack(push, 1)
class EHFPIBGDAKP : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_SendText_k_u_BackingField; // 0x20
    ::RPG::Client::PamChatQuickFunctionType m_Type_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PamChatQuickFunctionConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E95650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PamChatQuickFunctionConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFPIBGDAKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PamChatQuickFunctionConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFPIBGDAKP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::PamChatQuickFunctionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x16E95680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::PamChatQuickFunctionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFPIBGDAKP_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PamChatQuickFunctionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFPIBGDAKP_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::PamChatQuickFunctionType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0x16E95690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::PamChatQuickFunctionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFPIBGDAKP_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PamChatQuickFunctionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFPIBGDAKP_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x16E956A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFPIBGDAKP_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFPIBGDAKP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x16E956B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFPIBGDAKP_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFPIBGDAKP_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SendText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SendText { static constexpr ::std::uintptr_t rva = 0x16E956C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SendText"; using Fn = Fn_get_SendText; };
    ::RPG::Client::TextID get_SendText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFPIBGDAKP_GET_SENDTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFPIBGDAKP_GET_SENDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SendText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SendText { static constexpr ::std::uintptr_t rva = 0x16E956D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendText"; using Fn = Fn_set_SendText; };
    ::System::Void set_SendText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFPIBGDAKP_SET_SENDTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFPIBGDAKP_SET_SENDTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHFPIBGDAKP) == 0x38, "EHFPIBGDAKP size mismatch");
static_assert(offsetof(EHFPIBGDAKP, m_Name_k_u_BackingField) == 0x10, "EHFPIBGDAKP.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(EHFPIBGDAKP, m_SendText_k_u_BackingField) == 0x20, "EHFPIBGDAKP.m_SendText_k_u_BackingField offset mismatch");
static_assert(offsetof(EHFPIBGDAKP, m_Type_k_u_BackingField) == 0x30, "EHFPIBGDAKP.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
