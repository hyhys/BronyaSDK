#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JBPIOKMAGFC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF8C8F0)
#define JBPIOKMAGFC_PNLLINHJDJF_OFFSET UNITYSDK_OFFSET(0xBF8C600)
#define JBPIOKMAGFC_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xBF8C690)
#define JBPIOKMAGFC_GET_ID_OFFSET UNITYSDK_OFFSET(0xBF8C6D0)
#define JBPIOKMAGFC_GET_TRAITEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xBF8C710)
#define JBPIOKMAGFC_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xBF8C750)
#define JBPIOKMAGFC_GET_ISRECOVER_OFFSET UNITYSDK_OFFSET(0xBF8C790)
#define JBPIOKMAGFC_SET_ISRECOVER_OFFSET UNITYSDK_OFFSET(0xBF8C7A0)
#define JBPIOKMAGFC_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xBF8C7B0)
#define JBPIOKMAGFC_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xBF8C800)
#define JBPIOKMAGFC_ONUPDATE_OFFSET_2 UNITYSDK_OFFSET(0xBF8C850)
#define JBPIOKMAGFC_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xBF8C8A0)

namespace offsets {
struct JBPIOKMAGFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68545u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsRecover_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF8C8F0u;
    static constexpr ::std::uintptr_t kRva_PNLLINHJDJF = 0xBF8C600u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xBF8C690u;
    static constexpr int kSlot_get_IsActive = 7;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xBF8C6D0u;
    static constexpr int kSlot_get_ID = 8;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectType = 0xBF8C710u;
    static constexpr int kSlot_get_TraitEffectType = 10;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xBF8C750u;
    static constexpr int kSlot_get_TraitID = 9;
    static constexpr ::std::uintptr_t kRva_get_IsRecover = 0xBF8C790u;
    static constexpr int kSlot_get_IsRecover = 12;
    static constexpr ::std::uintptr_t kRva_set_IsRecover = 0xBF8C7A0u;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xBF8C7B0u;
    static constexpr int kSlot_OnTraitChange = 6;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xBF8C800u;
    static constexpr int kSlot_OnUpdate = 4;
    static constexpr ::std::uintptr_t kRva_OnUpdate_2 = 0xBF8C850u;
    static constexpr int kSlot_OnUpdate_2 = 5;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xBF8C8A0u;
    static constexpr int kSlot_SetCollector = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBPIOKMAGFC_TypeDefinitionIndex = 68545u;
#pragma pack(push, 1)
class JBPIOKMAGFC : public ::Il2CppObject {
public:
    ::System::Boolean m_IsRecover_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF8C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPIOKMAGFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPIOKMAGFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNLLINHJDJF = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_PNLLINHJDJF { static constexpr ::std::uintptr_t rva = 0xBF8C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLLINHJDJF"; using Fn = Fn_PNLLINHJDJF; };
    ::RPG::Client::TextID PNLLINHJDJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPIOKMAGFC_PNLLINHJDJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPIOKMAGFC_PNLLINHJDJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xBF8C690u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPIOKMAGFC_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPIOKMAGFC_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xBF8C6D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPIOKMAGFC_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPIOKMAGFC_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TraitEffectType = ::RPG::GameCore::GridFightTraitEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectType { static constexpr ::std::uintptr_t rva = 0xBF8C710u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_TraitEffectType"; using Fn = Fn_get_TraitEffectType; };
    ::RPG::GameCore::GridFightTraitEffectType get_TraitEffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPIOKMAGFC_GET_TRAITEFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPIOKMAGFC_GET_TRAITEFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GridFightTraitEffectType CallVirtual_get_TraitEffectType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GridFightTraitEffectType>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xBF8C750u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPIOKMAGFC_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPIOKMAGFC_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsRecover = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecover { static constexpr ::std::uintptr_t rva = 0xBF8C790u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsRecover"; using Fn = Fn_get_IsRecover; };
    ::System::Boolean get_IsRecover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPIOKMAGFC_GET_ISRECOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPIOKMAGFC_GET_ISRECOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsRecover() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_IsRecover = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRecover { static constexpr ::std::uintptr_t rva = 0xBF8C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecover"; using Fn = Fn_set_IsRecover; };
    ::System::Void set_IsRecover(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPIOKMAGFC_SET_ISRECOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPIOKMAGFC_SET_ISRECOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xBF8C7B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPIOKMAGFC_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPIOKMAGFC_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xBF8C800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPIOKMAGFC_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPIOKMAGFC_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnUpdate_2 = ::System::Void (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*);
    struct Hook_OnUpdate_2 { static constexpr ::std::uintptr_t rva = 0xBF8C850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate_2; };
    ::System::Void OnUpdate_2(::JLKCBOIFJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPIOKMAGFC_ONUPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPIOKMAGFC_ONUPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate_2(::JLKCBOIFJKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xBF8C8A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPIOKMAGFC_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPIOKMAGFC_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCollector(::FBFODNFGMKG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBPIOKMAGFC) == 0x18, "JBPIOKMAGFC size mismatch");
static_assert(offsetof(JBPIOKMAGFC, m_IsRecover_k_u_BackingField) == 0x10, "JBPIOKMAGFC.m_IsRecover_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
