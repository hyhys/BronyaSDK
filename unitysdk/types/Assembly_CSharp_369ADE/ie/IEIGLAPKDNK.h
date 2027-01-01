#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/INKMMBKPNMJ.h"

#define IEIGLAPKDNK_CTOR_OFFSET UNITYSDK_OFFSET(0x179F1670)
#define IEIGLAPKDNK_NFCMDHJCGBL_OFFSET UNITYSDK_OFFSET(0x179F14B0)
#define IEIGLAPKDNK_CLEAR_OFFSET UNITYSDK_OFFSET(0x179F1530)
#define IEIGLAPKDNK_KMPKIGLGIMK_OFFSET UNITYSDK_OFFSET(0x179F1580)
#define IEIGLAPKDNK_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x179F1630)
#define IEIGLAPKDNK_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x179F1640)
#define IEIGLAPKDNK_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x179F1650)
#define IEIGLAPKDNK_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x179F1660)

namespace offsets {
struct IEIGLAPKDNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59253u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_IDBEBIDMHME = 0x18u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179F1670u;
    static constexpr ::std::uintptr_t kRva_NFCMDHJCGBL = 0x179F14B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x179F1530u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KMPKIGLGIMK = 0x179F1580u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x179F1630u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x179F1640u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x179F1650u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0x179F1660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEIGLAPKDNK_TypeDefinitionIndex = 59253u;
#pragma pack(push, 1)
class IEIGLAPKDNK : public ::Il2CppObject {
public:
    ::RPG::GameCore::SpecialBpFeature* m_Config_k_u_BackingField; // 0x10
    ::System::Boolean IDBEBIDMHME; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 m_Priority_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179F1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIGLAPKDNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIGLAPKDNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFCMDHJCGBL = ::System::Void (*)(void*, ::RPG::GameCore::SpecialBpFeature*, const ::MethodInfo*);
    struct Hook_NFCMDHJCGBL { static constexpr ::std::uintptr_t rva = 0x179F14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFCMDHJCGBL"; using Fn = Fn_NFCMDHJCGBL; };
    ::System::Void NFCMDHJCGBL(::RPG::GameCore::SpecialBpFeature* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIGLAPKDNK_NFCMDHJCGBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SpecialBpFeature*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIGLAPKDNK_NFCMDHJCGBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x179F1530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIGLAPKDNK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIGLAPKDNK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KMPKIGLGIMK = ::INKMMBKPNMJ (*)(void*, const ::MethodInfo*);
    struct Hook_KMPKIGLGIMK { static constexpr ::std::uintptr_t rva = 0x179F1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMPKIGLGIMK"; using Fn = Fn_KMPKIGLGIMK; };
    ::INKMMBKPNMJ KMPKIGLGIMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIGLAPKDNK_KMPKIGLGIMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::INKMMBKPNMJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIGLAPKDNK_KMPKIGLGIMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::SpecialBpFeature* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x179F1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::SpecialBpFeature* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIGLAPKDNK_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialBpFeature* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIGLAPKDNK_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::SpecialBpFeature*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x179F1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::SpecialBpFeature* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIGLAPKDNK_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SpecialBpFeature*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIGLAPKDNK_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x179F1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIGLAPKDNK_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIGLAPKDNK_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0x179F1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIGLAPKDNK_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIGLAPKDNK_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEIGLAPKDNK) == 0x20, "IEIGLAPKDNK size mismatch");
static_assert(offsetof(IEIGLAPKDNK, m_Config_k_u_BackingField) == 0x10, "IEIGLAPKDNK.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(IEIGLAPKDNK, IDBEBIDMHME) == 0x18, "IEIGLAPKDNK.IDBEBIDMHME offset mismatch");
static_assert(offsetof(IEIGLAPKDNK, m_Priority_k_u_BackingField) == 0x1C, "IEIGLAPKDNK.m_Priority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
