#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AJJHJFAANMI_CTOR_OFFSET UNITYSDK_OFFSET(0x12A57480)
#define AJJHJFAANMI_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x12A57450)
#define AJJHJFAANMI_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x12A57460)
#define AJJHJFAANMI_GET_HASICON_OFFSET UNITYSDK_OFFSET(0x12A57470)
#define AJJHJFAANMI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A575C0)

namespace offsets {
struct AJJHJFAANMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88021u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HasIcon_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A57480u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0x12A57450u;
    static constexpr int kSlot_get_Text = 4;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x12A57460u;
    static constexpr int kSlot_get_IconPath = 5;
    static constexpr ::std::uintptr_t kRva_get_HasIcon = 0x12A57470u;
    static constexpr int kSlot_get_HasIcon = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x12A575C0u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJJHJFAANMI_TypeDefinitionIndex = 88021u;
#pragma pack(push, 1)
class AJJHJFAANMI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IconPath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Text_k_u_BackingField; // 0x18
    ::Il2CppObject* m_HasIcon_k_u_BackingField; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A57480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJHJFAANMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJHJFAANMI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Text = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0x12A57450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::Il2CppObject* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJHJFAANMI_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJHJFAANMI_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Text() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x12A57460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::Il2CppObject* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJHJFAANMI_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJHJFAANMI_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_HasIcon = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasIcon { static constexpr ::std::uintptr_t rva = 0x12A57470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_HasIcon"; using Fn = Fn_get_HasIcon; };
    ::Il2CppObject* get_HasIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJHJFAANMI_GET_HASICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJHJFAANMI_GET_HASICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasIcon() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x12A575C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJHJFAANMI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJHJFAANMI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJJHJFAANMI) == 0x30, "AJJHJFAANMI size mismatch");
static_assert(offsetof(AJJHJFAANMI, m_IconPath_k_u_BackingField) == 0x10, "AJJHJFAANMI.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AJJHJFAANMI, m_Text_k_u_BackingField) == 0x18, "AJJHJFAANMI.m_Text_k_u_BackingField offset mismatch");
static_assert(offsetof(AJJHJFAANMI, m_HasIcon_k_u_BackingField) == 0x20, "AJJHJFAANMI.m_HasIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(AJJHJFAANMI, GFAMGLFOMGI) == 0x28, "AJJHJFAANMI.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
