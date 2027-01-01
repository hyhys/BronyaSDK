#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KELONCAICPO_GFOJJIHMNDG_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F5B10)
#define KELONCAICPO_GFOJJIHMNDG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2F5870)
#define KELONCAICPO_GFOJJIHMNDG_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC2F5B20)
#define KELONCAICPO_GFOJJIHMNDG_SET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC2F5B30)
#define KELONCAICPO_GFOJJIHMNDG_GET_TEXTPATH_OFFSET UNITYSDK_OFFSET(0xC2F5B40)
#define KELONCAICPO_GFOJJIHMNDG_SET_TEXTPATH_OFFSET UNITYSDK_OFFSET(0xC2F5B50)

namespace offsets {
struct KELONCAICPO__GFOJJIHMNDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74897u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TextPath_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F5B10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2F5870u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xC2F5B20u;
    static constexpr int kSlot_get_PrefabPath = 4;
    static constexpr ::std::uintptr_t kRva_set_PrefabPath = 0xC2F5B30u;
    static constexpr ::std::uintptr_t kRva_get_TextPath = 0xC2F5B40u;
    static constexpr int kSlot_get_TextPath = 5;
    static constexpr ::std::uintptr_t kRva_set_TextPath = 0xC2F5B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KELONCAICPO__GFOJJIHMNDG_TypeDefinitionIndex = 74897u;
#pragma pack(push, 1)
class KELONCAICPO__GFOJJIHMNDG : public ::Il2CppObject {
public:
    ::System::String* m_PrefabPath_k_u_BackingField; // 0x10
    ::System::String* m_TextPath_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_GFOJJIHMNDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_GFOJJIHMNDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KELONCAICPO__GFOJJIHMNDG* (*)(::GOMPCGKKCJE*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2F5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KELONCAICPO__GFOJJIHMNDG* BPLPBPMEODA(::GOMPCGKKCJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_GFOJJIHMNDG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KELONCAICPO__GFOJJIHMNDG* (*)(::GOMPCGKKCJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_GFOJJIHMNDG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xC2F5B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_GFOJJIHMNDG_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_GFOJJIHMNDG_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_PrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PrefabPath { static constexpr ::std::uintptr_t rva = 0xC2F5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrefabPath"; using Fn = Fn_set_PrefabPath; };
    ::System::Void set_PrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_GFOJJIHMNDG_SET_PREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_GFOJJIHMNDG_SET_PREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextPath { static constexpr ::std::uintptr_t rva = 0xC2F5B40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TextPath"; using Fn = Fn_get_TextPath; };
    ::System::String* get_TextPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_GFOJJIHMNDG_GET_TEXTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_GFOJJIHMNDG_GET_TEXTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TextPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_TextPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TextPath { static constexpr ::std::uintptr_t rva = 0xC2F5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextPath"; using Fn = Fn_set_TextPath; };
    ::System::Void set_TextPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_GFOJJIHMNDG_SET_TEXTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_GFOJJIHMNDG_SET_TEXTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KELONCAICPO__GFOJJIHMNDG) == 0x20, "KELONCAICPO__GFOJJIHMNDG size mismatch");
static_assert(offsetof(KELONCAICPO__GFOJJIHMNDG, m_PrefabPath_k_u_BackingField) == 0x10, "KELONCAICPO__GFOJJIHMNDG.m_PrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KELONCAICPO__GFOJJIHMNDG, m_TextPath_k_u_BackingField) == 0x18, "KELONCAICPO__GFOJJIHMNDG.m_TextPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
