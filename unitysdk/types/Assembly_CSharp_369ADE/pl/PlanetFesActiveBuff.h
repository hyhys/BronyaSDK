#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESACTIVEBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xEF84D60)
#define RPG_CLIENT_PLANETFESACTIVEBUFF_CREATE_OFFSET UNITYSDK_OFFSET(0xEF84BE0)
#define RPG_CLIENT_PLANETFESACTIVEBUFF_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xEF84E90)
#define RPG_CLIENT_PLANETFESACTIVEBUFF_UPDATEEXPIREDTIME_OFFSET UNITYSDK_OFFSET(0xEF84D70)
#define RPG_CLIENT_PLANETFESACTIVEBUFF_GET_UID_OFFSET UNITYSDK_OFFSET(0xEF84F10)
#define RPG_CLIENT_PLANETFESACTIVEBUFF_SET_UID_OFFSET UNITYSDK_OFFSET(0xEF84F20)
#define RPG_CLIENT_PLANETFESACTIVEBUFF_GET_EXPIREDTIME_OFFSET UNITYSDK_OFFSET(0xEF84F30)
#define RPG_CLIENT_PLANETFESACTIVEBUFF_SET_EXPIREDTIME_OFFSET UNITYSDK_OFFSET(0xEF84F40)
#define RPG_CLIENT_PLANETFESACTIVEBUFF_GET_BUFF_OFFSET UNITYSDK_OFFSET(0xEF84F50)
#define RPG_CLIENT_PLANETFESACTIVEBUFF_SET_BUFF_OFFSET UNITYSDK_OFFSET(0xEF84F60)
#define RPG_CLIENT_PLANETFESACTIVEBUFF_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xEF84F70)

namespace RPG::Client {
namespace offsets {
struct PlanetFesActiveBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69659u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Buff_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExpiredTime_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF84D60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF84BE0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xEF84E90u;
    static constexpr ::std::uintptr_t kRva_UpdateExpiredTime = 0xEF84D70u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xEF84F10u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xEF84F20u;
    static constexpr ::std::uintptr_t kRva_get_ExpiredTime = 0xEF84F30u;
    static constexpr ::std::uintptr_t kRva_set_ExpiredTime = 0xEF84F40u;
    static constexpr ::std::uintptr_t kRva_get_Buff = 0xEF84F50u;
    static constexpr ::std::uintptr_t kRva_set_Buff = 0xEF84F60u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xEF84F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesActiveBuff_TypeDefinitionIndex = 69659u;
#pragma pack(push, 1)
class PlanetFesActiveBuff : public ::Il2CppObject {
public:
    ::RPG::Client::IPlanetFesBuff* m_Buff_k_u_BackingField; // 0x10
    ::System::UInt64 m_UID_k_u_BackingField; // 0x18
    ::System::Int64 m_ExpiredTime_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF84D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESACTIVEBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESACTIVEBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesActiveBuff* (*)(::KICPDGKGGHO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF84BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesActiveBuff* Create(::KICPDGKGGHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESACTIVEBUFF_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesActiveBuff* (*)(::KICPDGKGGHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESACTIVEBUFF_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::PlanetFesActiveBuff* (*)(::RPG::Client::IPlanetFesBuff*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xEF84E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::PlanetFesActiveBuff* Create_2(::RPG::Client::IPlanetFesBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESACTIVEBUFF_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesActiveBuff* (*)(::RPG::Client::IPlanetFesBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESACTIVEBUFF_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateExpiredTime = ::System::Void (*)(void*, ::KICPDGKGGHO*, const ::MethodInfo*);
    struct Hook_UpdateExpiredTime { static constexpr ::std::uintptr_t rva = 0xEF84D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateExpiredTime"; using Fn = Fn_UpdateExpiredTime; };
    ::System::Void UpdateExpiredTime(::KICPDGKGGHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESACTIVEBUFF_UPDATEEXPIREDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KICPDGKGGHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESACTIVEBUFF_UPDATEEXPIREDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xEF84F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt64 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESACTIVEBUFF_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESACTIVEBUFF_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xEF84F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESACTIVEBUFF_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESACTIVEBUFF_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpiredTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpiredTime { static constexpr ::std::uintptr_t rva = 0xEF84F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpiredTime"; using Fn = Fn_get_ExpiredTime; };
    ::System::Int64 get_ExpiredTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESACTIVEBUFF_GET_EXPIREDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESACTIVEBUFF_GET_EXPIREDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpiredTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ExpiredTime { static constexpr ::std::uintptr_t rva = 0xEF84F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpiredTime"; using Fn = Fn_set_ExpiredTime; };
    ::System::Void set_ExpiredTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESACTIVEBUFF_SET_EXPIREDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESACTIVEBUFF_SET_EXPIREDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Buff = ::RPG::Client::IPlanetFesBuff* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buff { static constexpr ::std::uintptr_t rva = 0xEF84F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Buff"; using Fn = Fn_get_Buff; };
    ::RPG::Client::IPlanetFesBuff* get_Buff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESACTIVEBUFF_GET_BUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IPlanetFesBuff* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESACTIVEBUFF_GET_BUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Buff = ::System::Void (*)(void*, ::RPG::Client::IPlanetFesBuff*, const ::MethodInfo*);
    struct Hook_set_Buff { static constexpr ::std::uintptr_t rva = 0xEF84F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Buff"; using Fn = Fn_set_Buff; };
    ::System::Void set_Buff(::RPG::Client::IPlanetFesBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESACTIVEBUFF_SET_BUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IPlanetFesBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESACTIVEBUFF_SET_BUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xEF84F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESACTIVEBUFF_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESACTIVEBUFF_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesActiveBuff) == 0x28, "PlanetFesActiveBuff size mismatch");
static_assert(offsetof(PlanetFesActiveBuff, m_Buff_k_u_BackingField) == 0x10, "PlanetFesActiveBuff.m_Buff_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesActiveBuff, m_UID_k_u_BackingField) == 0x18, "PlanetFesActiveBuff.m_UID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesActiveBuff, m_ExpiredTime_k_u_BackingField) == 0x20, "PlanetFesActiveBuff.m_ExpiredTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
