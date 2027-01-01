#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMAKBNJNLIB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD17EA0)
#define NMAKBNJNLIB_GET_SERVANT_OFFSET UNITYSDK_OFFSET(0xCD17E10)
#define NMAKBNJNLIB_GET_SKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0xCD17E20)
#define NMAKBNJNLIB_SET_SKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0xCD17E30)
#define NMAKBNJNLIB_GET_PROPERTYPROVIDER_OFFSET UNITYSDK_OFFSET(0xCD17E40)
#define NMAKBNJNLIB_SET_PROPERTYPROVIDER_OFFSET UNITYSDK_OFFSET(0xCD17E50)
#define NMAKBNJNLIB_GET_SERVANTROWDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xCD17E60)
#define NMAKBNJNLIB_SET_SERVANTROWDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xCD17E70)
#define NMAKBNJNLIB_GET_SERVANTSKILLROWDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xCD17E80)
#define NMAKBNJNLIB_SET_SERVANTSKILLROWDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xCD17E90)
#define NMAKBNJNLIB_LMHNAJPLMFI_OFFSET UNITYSDK_OFFSET(0xCD17F30)

namespace offsets {
struct NMAKBNJNLIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54144u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Servant_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_MPKAFBADCAI = 0x18u;
    static constexpr ::std::size_t kField_m_PropertyProvider_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillLevelProvider_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ServantRowDataProvider_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ServantSkillRowDataProvider_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD17EA0u;
    static constexpr ::std::uintptr_t kRva_get_Servant = 0xCD17E10u;
    static constexpr int kSlot_get_Servant = 4;
    static constexpr ::std::uintptr_t kRva_get_SkillLevelProvider = 0xCD17E20u;
    static constexpr int kSlot_get_SkillLevelProvider = 5;
    static constexpr ::std::uintptr_t kRva_set_SkillLevelProvider = 0xCD17E30u;
    static constexpr ::std::uintptr_t kRva_get_PropertyProvider = 0xCD17E40u;
    static constexpr int kSlot_get_PropertyProvider = 6;
    static constexpr ::std::uintptr_t kRva_set_PropertyProvider = 0xCD17E50u;
    static constexpr ::std::uintptr_t kRva_get_ServantRowDataProvider = 0xCD17E60u;
    static constexpr int kSlot_get_ServantRowDataProvider = 7;
    static constexpr ::std::uintptr_t kRva_set_ServantRowDataProvider = 0xCD17E70u;
    static constexpr ::std::uintptr_t kRva_get_ServantSkillRowDataProvider = 0xCD17E80u;
    static constexpr int kSlot_get_ServantSkillRowDataProvider = 8;
    static constexpr ::std::uintptr_t kRva_set_ServantSkillRowDataProvider = 0xCD17E90u;
    static constexpr ::std::uintptr_t kRva_LMHNAJPLMFI = 0xCD17F30u;
    static constexpr int kSlot_LMHNAJPLMFI = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMAKBNJNLIB_TypeDefinitionIndex = 54144u;
#pragma pack(push, 1)
class NMAKBNJNLIB : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::AvatarServant* m_Servant_k_u_BackingField; // 0x10
    ::HBCBINEHHFI* MPKAFBADCAI; // 0x18
    ::DLIGFDOIAPM* m_PropertyProvider_k_u_BackingField; // 0x20
    ::BCGKEELAOEA* m_SkillLevelProvider_k_u_BackingField; // 0x28
    ::LFNJCGNABKA* m_ServantRowDataProvider_k_u_BackingField; // 0x30
    ::PAIFNKMCPGB* m_ServantSkillRowDataProvider_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarServant*, ::HBCBINEHHFI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD17EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::AvatarServant* a1, ::HBCBINEHHFI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAKBNJNLIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarServant*, ::HBCBINEHHFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAKBNJNLIB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Servant = ::RPG::AvatarSystem::AvatarServant* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Servant { static constexpr ::std::uintptr_t rva = 0xCD17E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Servant"; using Fn = Fn_get_Servant; };
    ::RPG::AvatarSystem::AvatarServant* get_Servant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAKBNJNLIB_GET_SERVANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarServant* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAKBNJNLIB_GET_SERVANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AvatarSystem::AvatarServant* CallVirtual_get_Servant() {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::AvatarServant*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SkillLevelProvider = ::BCGKEELAOEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillLevelProvider { static constexpr ::std::uintptr_t rva = 0xCD17E20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SkillLevelProvider"; using Fn = Fn_get_SkillLevelProvider; };
    ::BCGKEELAOEA* get_SkillLevelProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAKBNJNLIB_GET_SKILLLEVELPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCGKEELAOEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAKBNJNLIB_GET_SKILLLEVELPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BCGKEELAOEA* CallVirtual_get_SkillLevelProvider() {
        return ::unitysdk::invoke_virtual<::BCGKEELAOEA*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_SkillLevelProvider = ::System::Void (*)(void*, ::BCGKEELAOEA*, const ::MethodInfo*);
    struct Hook_set_SkillLevelProvider { static constexpr ::std::uintptr_t rva = 0xCD17E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillLevelProvider"; using Fn = Fn_set_SkillLevelProvider; };
    ::System::Void set_SkillLevelProvider(::BCGKEELAOEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAKBNJNLIB_SET_SKILLLEVELPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCGKEELAOEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAKBNJNLIB_SET_SKILLLEVELPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyProvider = ::DLIGFDOIAPM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyProvider { static constexpr ::std::uintptr_t rva = 0xCD17E40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PropertyProvider"; using Fn = Fn_get_PropertyProvider; };
    ::DLIGFDOIAPM* get_PropertyProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAKBNJNLIB_GET_PROPERTYPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLIGFDOIAPM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAKBNJNLIB_GET_PROPERTYPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DLIGFDOIAPM* CallVirtual_get_PropertyProvider() {
        return ::unitysdk::invoke_virtual<::DLIGFDOIAPM*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_PropertyProvider = ::System::Void (*)(void*, ::DLIGFDOIAPM*, const ::MethodInfo*);
    struct Hook_set_PropertyProvider { static constexpr ::std::uintptr_t rva = 0xCD17E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyProvider"; using Fn = Fn_set_PropertyProvider; };
    ::System::Void set_PropertyProvider(::DLIGFDOIAPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAKBNJNLIB_SET_PROPERTYPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLIGFDOIAPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAKBNJNLIB_SET_PROPERTYPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServantRowDataProvider = ::LFNJCGNABKA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantRowDataProvider { static constexpr ::std::uintptr_t rva = 0xCD17E60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ServantRowDataProvider"; using Fn = Fn_get_ServantRowDataProvider; };
    ::LFNJCGNABKA* get_ServantRowDataProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAKBNJNLIB_GET_SERVANTROWDATAPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFNJCGNABKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAKBNJNLIB_GET_SERVANTROWDATAPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LFNJCGNABKA* CallVirtual_get_ServantRowDataProvider() {
        return ::unitysdk::invoke_virtual<::LFNJCGNABKA*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_ServantRowDataProvider = ::System::Void (*)(void*, ::LFNJCGNABKA*, const ::MethodInfo*);
    struct Hook_set_ServantRowDataProvider { static constexpr ::std::uintptr_t rva = 0xCD17E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantRowDataProvider"; using Fn = Fn_set_ServantRowDataProvider; };
    ::System::Void set_ServantRowDataProvider(::LFNJCGNABKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAKBNJNLIB_SET_SERVANTROWDATAPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFNJCGNABKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAKBNJNLIB_SET_SERVANTROWDATAPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServantSkillRowDataProvider = ::PAIFNKMCPGB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantSkillRowDataProvider { static constexpr ::std::uintptr_t rva = 0xCD17E80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ServantSkillRowDataProvider"; using Fn = Fn_get_ServantSkillRowDataProvider; };
    ::PAIFNKMCPGB* get_ServantSkillRowDataProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAKBNJNLIB_GET_SERVANTSKILLROWDATAPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAIFNKMCPGB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAKBNJNLIB_GET_SERVANTSKILLROWDATAPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PAIFNKMCPGB* CallVirtual_get_ServantSkillRowDataProvider() {
        return ::unitysdk::invoke_virtual<::PAIFNKMCPGB*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_ServantSkillRowDataProvider = ::System::Void (*)(void*, ::PAIFNKMCPGB*, const ::MethodInfo*);
    struct Hook_set_ServantSkillRowDataProvider { static constexpr ::std::uintptr_t rva = 0xCD17E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantSkillRowDataProvider"; using Fn = Fn_set_ServantSkillRowDataProvider; };
    ::System::Void set_ServantSkillRowDataProvider(::PAIFNKMCPGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAKBNJNLIB_SET_SERVANTSKILLROWDATAPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAIFNKMCPGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAKBNJNLIB_SET_SERVANTSKILLROWDATAPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMHNAJPLMFI = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMHNAJPLMFI { static constexpr ::std::uintptr_t rva = 0xCD17F30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LMHNAJPLMFI"; using Fn = Fn_LMHNAJPLMFI; };
    ::System::Boolean LMHNAJPLMFI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAKBNJNLIB_LMHNAJPLMFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAKBNJNLIB_LMHNAJPLMFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LMHNAJPLMFI(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMAKBNJNLIB) == 0x40, "NMAKBNJNLIB size mismatch");
static_assert(offsetof(NMAKBNJNLIB, m_Servant_k_u_BackingField) == 0x10, "NMAKBNJNLIB.m_Servant_k_u_BackingField offset mismatch");
static_assert(offsetof(NMAKBNJNLIB, MPKAFBADCAI) == 0x18, "NMAKBNJNLIB.MPKAFBADCAI offset mismatch");
static_assert(offsetof(NMAKBNJNLIB, m_PropertyProvider_k_u_BackingField) == 0x20, "NMAKBNJNLIB.m_PropertyProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(NMAKBNJNLIB, m_SkillLevelProvider_k_u_BackingField) == 0x28, "NMAKBNJNLIB.m_SkillLevelProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(NMAKBNJNLIB, m_ServantRowDataProvider_k_u_BackingField) == 0x30, "NMAKBNJNLIB.m_ServantRowDataProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(NMAKBNJNLIB, m_ServantSkillRowDataProvider_k_u_BackingField) == 0x38, "NMAKBNJNLIB.m_ServantSkillRowDataProvider_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
