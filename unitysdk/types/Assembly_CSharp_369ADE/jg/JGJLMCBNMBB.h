#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGJLMCBNMBB_CTOR_OFFSET UNITYSDK_OFFSET(0xC099AA0)
#define JGJLMCBNMBB_GET_ISPOWERCOST_OFFSET UNITYSDK_OFFSET(0xC099A00)
#define JGJLMCBNMBB_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC099A10)
#define JGJLMCBNMBB_GET_LABELTEXTID_OFFSET UNITYSDK_OFFSET(0xC099A20)
#define JGJLMCBNMBB_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xC099A30)
#define JGJLMCBNMBB_SET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xC099A40)
#define JGJLMCBNMBB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC099A50)

namespace offsets {
struct JGJLMCBNMBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87955u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PowerCost_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsPowerCost_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LabelTextID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC099AA0u;
    static constexpr ::std::uintptr_t kRva_get_IsPowerCost = 0xC099A00u;
    static constexpr int kSlot_get_IsPowerCost = 4;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xC099A10u;
    static constexpr int kSlot_get_IconPath = 6;
    static constexpr ::std::uintptr_t kRva_get_LabelTextID = 0xC099A20u;
    static constexpr int kSlot_get_LabelTextID = 5;
    static constexpr ::std::uintptr_t kRva_get_PowerCost = 0xC099A30u;
    static constexpr int kSlot_get_PowerCost = 7;
    static constexpr ::std::uintptr_t kRva_set_PowerCost = 0xC099A40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC099A50u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGJLMCBNMBB_TypeDefinitionIndex = 87955u;
#pragma pack(push, 1)
class JGJLMCBNMBB : public ::Il2CppObject {
public:
    ::Il2CppObject* m_PowerCost_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsPowerCost_k_u_BackingField; // 0x18
    ::Il2CppObject* m_LabelTextID_k_u_BackingField; // 0x20
    ::Il2CppObject* m_IconPath_k_u_BackingField; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC099AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJLMCBNMBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJLMCBNMBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPowerCost = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPowerCost { static constexpr ::std::uintptr_t rva = 0xC099A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsPowerCost"; using Fn = Fn_get_IsPowerCost; };
    ::Il2CppObject* get_IsPowerCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJLMCBNMBB_GET_ISPOWERCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJLMCBNMBB_GET_ISPOWERCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsPowerCost() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xC099A10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::Il2CppObject* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJLMCBNMBB_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJLMCBNMBB_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LabelTextID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LabelTextID { static constexpr ::std::uintptr_t rva = 0xC099A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_LabelTextID"; using Fn = Fn_get_LabelTextID; };
    ::Il2CppObject* get_LabelTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJLMCBNMBB_GET_LABELTEXTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJLMCBNMBB_GET_LABELTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_LabelTextID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_PowerCost = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerCost { static constexpr ::std::uintptr_t rva = 0xC099A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PowerCost"; using Fn = Fn_get_PowerCost; };
    ::Il2CppObject* get_PowerCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJLMCBNMBB_GET_POWERCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJLMCBNMBB_GET_POWERCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PowerCost() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_PowerCost = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PowerCost { static constexpr ::std::uintptr_t rva = 0xC099A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PowerCost"; using Fn = Fn_set_PowerCost; };
    ::System::Void set_PowerCost(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJLMCBNMBB_SET_POWERCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJLMCBNMBB_SET_POWERCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC099A50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJLMCBNMBB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJLMCBNMBB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGJLMCBNMBB) == 0x38, "JGJLMCBNMBB size mismatch");
static_assert(offsetof(JGJLMCBNMBB, m_PowerCost_k_u_BackingField) == 0x10, "JGJLMCBNMBB.m_PowerCost_k_u_BackingField offset mismatch");
static_assert(offsetof(JGJLMCBNMBB, m_IsPowerCost_k_u_BackingField) == 0x18, "JGJLMCBNMBB.m_IsPowerCost_k_u_BackingField offset mismatch");
static_assert(offsetof(JGJLMCBNMBB, m_LabelTextID_k_u_BackingField) == 0x20, "JGJLMCBNMBB.m_LabelTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(JGJLMCBNMBB, m_IconPath_k_u_BackingField) == 0x28, "JGJLMCBNMBB.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(JGJLMCBNMBB, GFAMGLFOMGI) == 0x30, "JGJLMCBNMBB.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
