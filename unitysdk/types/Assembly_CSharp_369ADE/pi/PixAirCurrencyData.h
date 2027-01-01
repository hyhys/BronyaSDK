#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF46020)
#define RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_GET_CURRENTAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF45F30)
#define RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_SET_CURRENTAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF45F40)
#define RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_GET_FIXAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF45F50)
#define RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_SET_FIXAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF45F60)
#define RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_GET_CHANGEAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF45F70)
#define RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_SET_CHANGEAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF45F80)
#define RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF45F90)
#define RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_UPDATEAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF46030)
#define RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_SETFIXAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF46080)
#define RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_CLEARCHANGE_OFFSET UNITYSDK_OFFSET(0xEF460D0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirCurrencyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84003u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FixAmount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentAmount_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ChangeAmount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF46020u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAmount = 0xEF45F30u;
    static constexpr ::std::uintptr_t kRva_set_CurrentAmount = 0xEF45F40u;
    static constexpr ::std::uintptr_t kRva_get_FixAmount = 0xEF45F50u;
    static constexpr ::std::uintptr_t kRva_set_FixAmount = 0xEF45F60u;
    static constexpr ::std::uintptr_t kRva_get_ChangeAmount = 0xEF45F70u;
    static constexpr ::std::uintptr_t kRva_set_ChangeAmount = 0xEF45F80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF45F90u;
    static constexpr ::std::uintptr_t kRva_UpdateAmount = 0xEF46030u;
    static constexpr ::std::uintptr_t kRva_SetFixAmount = 0xEF46080u;
    static constexpr ::std::uintptr_t kRva_ClearChange = 0xEF460D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirCurrencyData_TypeDefinitionIndex = 84003u;
#pragma pack(push, 1)
class PixAirCurrencyData : public ::Il2CppObject {
public:
    ::System::Int32 m_FixAmount_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurrentAmount_k_u_BackingField; // 0x14
    ::System::Int32 m_ChangeAmount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF46020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentAmount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAmount { static constexpr ::std::uintptr_t rva = 0xEF45F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAmount"; using Fn = Fn_get_CurrentAmount; };
    ::System::UInt32 get_CurrentAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_GET_CURRENTAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_GET_CURRENTAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentAmount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentAmount { static constexpr ::std::uintptr_t rva = 0xEF45F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentAmount"; using Fn = Fn_set_CurrentAmount; };
    ::System::Void set_CurrentAmount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_SET_CURRENTAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_SET_CURRENTAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FixAmount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FixAmount { static constexpr ::std::uintptr_t rva = 0xEF45F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixAmount"; using Fn = Fn_get_FixAmount; };
    ::System::Int32 get_FixAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_GET_FIXAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_GET_FIXAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FixAmount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FixAmount { static constexpr ::std::uintptr_t rva = 0xEF45F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FixAmount"; using Fn = Fn_set_FixAmount; };
    ::System::Void set_FixAmount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_SET_FIXAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_SET_FIXAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangeAmount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeAmount { static constexpr ::std::uintptr_t rva = 0xEF45F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeAmount"; using Fn = Fn_get_ChangeAmount; };
    ::System::Int32 get_ChangeAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_GET_CHANGEAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_GET_CHANGEAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangeAmount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ChangeAmount { static constexpr ::std::uintptr_t rva = 0xEF45F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeAmount"; using Fn = Fn_set_ChangeAmount; };
    ::System::Void set_ChangeAmount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_SET_CHANGEAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_SET_CHANGEAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirCurrencyData* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF45F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirCurrencyData* Create(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirCurrencyData* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateAmount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateAmount { static constexpr ::std::uintptr_t rva = 0xEF46030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAmount"; using Fn = Fn_UpdateAmount; };
    ::System::Void UpdateAmount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_UPDATEAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_UPDATEAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFixAmount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetFixAmount { static constexpr ::std::uintptr_t rva = 0xEF46080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFixAmount"; using Fn = Fn_SetFixAmount; };
    ::System::Void SetFixAmount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_SETFIXAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_SETFIXAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearChange { static constexpr ::std::uintptr_t rva = 0xEF460D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearChange"; using Fn = Fn_ClearChange; };
    ::System::Void ClearChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_CLEARCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCURRENCYDATA_CLEARCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirCurrencyData) == 0x20, "PixAirCurrencyData size mismatch");
static_assert(offsetof(PixAirCurrencyData, m_FixAmount_k_u_BackingField) == 0x10, "PixAirCurrencyData.m_FixAmount_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirCurrencyData, m_CurrentAmount_k_u_BackingField) == 0x14, "PixAirCurrencyData.m_CurrentAmount_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirCurrencyData, m_ChangeAmount_k_u_BackingField) == 0x18, "PixAirCurrencyData.m_ChangeAmount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
