#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FFNOCFGBKAF_CTOR_OFFSET UNITYSDK_OFFSET(0x17190C40)
#define FFNOCFGBKAF_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0x17190BE0)
#define FFNOCFGBKAF_SET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0x17190BF0)
#define FFNOCFGBKAF_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0x17190C00)
#define FFNOCFGBKAF_SET_TEXTID_OFFSET UNITYSDK_OFFSET(0x17190C10)
#define FFNOCFGBKAF_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17190C20)
#define FFNOCFGBKAF_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17190C30)

namespace offsets {
struct FFNOCFGBKAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59883u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TextID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17190C40u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0x17190BE0u;
    static constexpr int kSlot_get_RuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_set_RuntimeID = 0x17190BF0u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0x17190C00u;
    static constexpr int kSlot_get_TextID = 5;
    static constexpr ::std::uintptr_t kRva_set_TextID = 0x17190C10u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x17190C20u;
    static constexpr int kSlot_get_IconPath = 6;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x17190C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFNOCFGBKAF_TypeDefinitionIndex = 59883u;
#pragma pack(push, 1)
class FFNOCFGBKAF : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_TextID_k_u_BackingField; // 0x18
    ::System::UInt32 m_RuntimeID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17190C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFNOCFGBKAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFNOCFGBKAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0x17190BE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::UInt32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFNOCFGBKAF_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFNOCFGBKAF_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_RuntimeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RuntimeID { static constexpr ::std::uintptr_t rva = 0x17190BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RuntimeID"; using Fn = Fn_set_RuntimeID; };
    ::System::Void set_RuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFNOCFGBKAF_SET_RUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFNOCFGBKAF_SET_RUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0x17190C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFNOCFGBKAF_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFNOCFGBKAF_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_TextID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_TextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TextID { static constexpr ::std::uintptr_t rva = 0x17190C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextID"; using Fn = Fn_set_TextID; };
    ::System::Void set_TextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFNOCFGBKAF_SET_TEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFNOCFGBKAF_SET_TEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x17190C20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFNOCFGBKAF_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFNOCFGBKAF_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x17190C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFNOCFGBKAF_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFNOCFGBKAF_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFNOCFGBKAF) == 0x30, "FFNOCFGBKAF size mismatch");
static_assert(offsetof(FFNOCFGBKAF, m_IconPath_k_u_BackingField) == 0x10, "FFNOCFGBKAF.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FFNOCFGBKAF, m_TextID_k_u_BackingField) == 0x18, "FFNOCFGBKAF.m_TextID_k_u_BackingField offset mismatch");
static_assert(offsetof(FFNOCFGBKAF, m_RuntimeID_k_u_BackingField) == 0x28, "FFNOCFGBKAF.m_RuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
