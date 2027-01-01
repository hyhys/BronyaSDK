#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/am/AMEIKAGDIFC.h"

#define PHIJCHDILDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD38E0D0)
#define PHIJCHDILDJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD38E040)
#define PHIJCHDILDJ_UPDATE_OFFSET UNITYSDK_OFFSET(0xD38E1C0)
#define PHIJCHDILDJ_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0xD38E0E0)
#define PHIJCHDILDJ_GET_MODIFIERID_OFFSET UNITYSDK_OFFSET(0xD38E210)
#define PHIJCHDILDJ_SET_MODIFIERID_OFFSET UNITYSDK_OFFSET(0xD38E220)
#define PHIJCHDILDJ_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xD38E230)
#define PHIJCHDILDJ_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xD38E240)
#define PHIJCHDILDJ_GET_DOORSTATUS_OFFSET UNITYSDK_OFFSET(0xD38E250)
#define PHIJCHDILDJ_SET_DOORSTATUS_OFFSET UNITYSDK_OFFSET(0xD38E260)

namespace offsets {
struct PHIJCHDILDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70841u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DoorStatus_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SourceType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ModifierID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD38E0D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD38E040u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD38E1C0u;
    static constexpr int kSlot_Update = 5;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0xD38E0E0u;
    static constexpr ::std::uintptr_t kRva_get_ModifierID = 0xD38E210u;
    static constexpr int kSlot_get_ModifierID = 6;
    static constexpr ::std::uintptr_t kRva_set_ModifierID = 0xD38E220u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xD38E230u;
    static constexpr int kSlot_get_SourceType = 7;
    static constexpr ::std::uintptr_t kRva_set_SourceType = 0xD38E240u;
    static constexpr ::std::uintptr_t kRva_get_DoorStatus = 0xD38E250u;
    static constexpr int kSlot_get_DoorStatus = 4;
    static constexpr ::std::uintptr_t kRva_set_DoorStatus = 0xD38E260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHIJCHDILDJ_TypeDefinitionIndex = 70841u;
#pragma pack(push, 1)
class PHIJCHDILDJ : public ::Il2CppObject {
public:
    ::GKGJFFDKJNF* m_DoorStatus_k_u_BackingField; // 0x10
    ::AMEIKAGDIFC m_SourceType_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::UInt64 m_ModifierID_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD38E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIJCHDILDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIJCHDILDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PHIJCHDILDJ* (*)(::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD38E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PHIJCHDILDJ* BPLPBPMEODA(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIJCHDILDJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHIJCHDILDJ* (*)(::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIJCHDILDJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD38E1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIJCHDILDJ_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIJCHDILDJ_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::BMCNDLNONMO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0xD38E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIJCHDILDJ_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIJCHDILDJ_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierID { static constexpr ::std::uintptr_t rva = 0xD38E210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ModifierID"; using Fn = Fn_get_ModifierID; };
    ::System::UInt64 get_ModifierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIJCHDILDJ_GET_MODIFIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIJCHDILDJ_GET_MODIFIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_ModifierID() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ModifierID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_ModifierID { static constexpr ::std::uintptr_t rva = 0xD38E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierID"; using Fn = Fn_set_ModifierID; };
    ::System::Void set_ModifierID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIJCHDILDJ_SET_MODIFIERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIJCHDILDJ_SET_MODIFIERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceType = ::AMEIKAGDIFC (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xD38E230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::AMEIKAGDIFC get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIJCHDILDJ_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AMEIKAGDIFC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIJCHDILDJ_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AMEIKAGDIFC CallVirtual_get_SourceType() {
        return ::unitysdk::invoke_virtual<::AMEIKAGDIFC>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_SourceType = ::System::Void (*)(void*, ::AMEIKAGDIFC, const ::MethodInfo*);
    struct Hook_set_SourceType { static constexpr ::std::uintptr_t rva = 0xD38E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceType"; using Fn = Fn_set_SourceType; };
    ::System::Void set_SourceType(::AMEIKAGDIFC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIJCHDILDJ_SET_SOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMEIKAGDIFC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIJCHDILDJ_SET_SOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DoorStatus = ::GKGJFFDKJNF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoorStatus { static constexpr ::std::uintptr_t rva = 0xD38E250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DoorStatus"; using Fn = Fn_get_DoorStatus; };
    ::GKGJFFDKJNF* get_DoorStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIJCHDILDJ_GET_DOORSTATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKGJFFDKJNF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIJCHDILDJ_GET_DOORSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GKGJFFDKJNF* CallVirtual_get_DoorStatus() {
        return ::unitysdk::invoke_virtual<::GKGJFFDKJNF*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_DoorStatus = ::System::Void (*)(void*, ::GKGJFFDKJNF*, const ::MethodInfo*);
    struct Hook_set_DoorStatus { static constexpr ::std::uintptr_t rva = 0xD38E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoorStatus"; using Fn = Fn_set_DoorStatus; };
    ::System::Void set_DoorStatus(::GKGJFFDKJNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIJCHDILDJ_SET_DOORSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKGJFFDKJNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIJCHDILDJ_SET_DOORSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHIJCHDILDJ) == 0x28, "PHIJCHDILDJ size mismatch");
static_assert(offsetof(PHIJCHDILDJ, m_DoorStatus_k_u_BackingField) == 0x10, "PHIJCHDILDJ.m_DoorStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(PHIJCHDILDJ, m_SourceType_k_u_BackingField) == 0x18, "PHIJCHDILDJ.m_SourceType_k_u_BackingField offset mismatch");
static_assert(offsetof(PHIJCHDILDJ, m_ModifierID_k_u_BackingField) == 0x20, "PHIJCHDILDJ.m_ModifierID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
