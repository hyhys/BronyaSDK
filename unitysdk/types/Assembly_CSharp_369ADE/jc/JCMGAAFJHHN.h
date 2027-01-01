#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftConditionType.h"

#define JCMGAAFJHHN_CTOR_OFFSET UNITYSDK_OFFSET(0xBFC9270)
#define JCMGAAFJHHN_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xBFC9230)
#define JCMGAAFJHHN_GET_ID_OFFSET UNITYSDK_OFFSET(0xBFC9240)
#define JCMGAAFJHHN_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xBFC9250)
#define JCMGAAFJHHN_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xBFC9260)

namespace offsets {
struct JCMGAAFJHHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84781u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CacheKey_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFC9270u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xBFC9230u;
    static constexpr int kSlot_get_CacheKey = 7;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xBFC9240u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xBFC9250u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xBFC9260u;
    static constexpr int kSlot_get_ParamList = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCMGAAFJHHN_TypeDefinitionIndex = 84781u;
#pragma pack(push, 1)
class JCMGAAFJHHN : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ParamList_k_u_BackingField; // 0x10
    ::RPG::Client::MechCraft::MechCraftConditionType m_Type_k_u_BackingField; // 0x18
    ::System::Int32 m_CacheKey_k_u_BackingField; // 0x1C
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MBBPMEANHCL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFC9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MBBPMEANHCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCMGAAFJHHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBBPMEANHCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCMGAAFJHHN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xBFC9230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCMGAAFJHHN_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCMGAAFJHHN_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xBFC9240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCMGAAFJHHN_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCMGAAFJHHN_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Type = ::RPG::Client::MechCraft::MechCraftConditionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xBFC9250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MechCraft::MechCraftConditionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCMGAAFJHHN_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftConditionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCMGAAFJHHN_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftConditionType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftConditionType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ParamList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xBFC9260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppObject* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCMGAAFJHHN_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCMGAAFJHHN_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ParamList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCMGAAFJHHN) == 0x28, "JCMGAAFJHHN size mismatch");
static_assert(offsetof(JCMGAAFJHHN, m_ParamList_k_u_BackingField) == 0x10, "JCMGAAFJHHN.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(JCMGAAFJHHN, m_Type_k_u_BackingField) == 0x18, "JCMGAAFJHHN.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(JCMGAAFJHHN, m_CacheKey_k_u_BackingField) == 0x1C, "JCMGAAFJHHN.m_CacheKey_k_u_BackingField offset mismatch");
static_assert(offsetof(JCMGAAFJHHN, m_ID_k_u_BackingField) == 0x20, "JCMGAAFJHHN.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
