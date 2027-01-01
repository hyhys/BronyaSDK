#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KLFLPIFLDAB_CTOR_OFFSET UNITYSDK_OFFSET(0xC473C90)
#define KLFLPIFLDAB_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC473C50)
#define KLFLPIFLDAB_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC473C60)
#define KLFLPIFLDAB_GET_PORTRAITPATH_OFFSET UNITYSDK_OFFSET(0xC473C70)
#define KLFLPIFLDAB_SET_PORTRAITPATH_OFFSET UNITYSDK_OFFSET(0xC473C80)

namespace offsets {
struct KLFLPIFLDAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84432u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PortraitPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC473C90u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC473C50u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC473C60u;
    static constexpr ::std::uintptr_t kRva_get_PortraitPath = 0xC473C70u;
    static constexpr int kSlot_get_PortraitPath = 5;
    static constexpr ::std::uintptr_t kRva_set_PortraitPath = 0xC473C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLFLPIFLDAB_TypeDefinitionIndex = 84432u;
#pragma pack(push, 1)
class KLFLPIFLDAB : public ::Il2CppObject {
public:
    using FBJFMDDDMDH = ::KLFLPIFLDAB__FBJFMDDDMDH;
    ::System::String* m_PortraitPath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC473C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFLPIFLDAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFLPIFLDAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC473C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFLPIFLDAB_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFLPIFLDAB_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC473C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFLPIFLDAB_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFLPIFLDAB_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PortraitPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PortraitPath { static constexpr ::std::uintptr_t rva = 0xC473C70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PortraitPath"; using Fn = Fn_get_PortraitPath; };
    ::System::String* get_PortraitPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFLPIFLDAB_GET_PORTRAITPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFLPIFLDAB_GET_PORTRAITPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PortraitPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_PortraitPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PortraitPath { static constexpr ::std::uintptr_t rva = 0xC473C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PortraitPath"; using Fn = Fn_set_PortraitPath; };
    ::System::Void set_PortraitPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLFLPIFLDAB_SET_PORTRAITPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLFLPIFLDAB_SET_PORTRAITPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLFLPIFLDAB) == 0x28, "KLFLPIFLDAB size mismatch");
static_assert(offsetof(KLFLPIFLDAB, m_PortraitPath_k_u_BackingField) == 0x10, "KLFLPIFLDAB.m_PortraitPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KLFLPIFLDAB, m_Name_k_u_BackingField) == 0x18, "KLFLPIFLDAB.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
