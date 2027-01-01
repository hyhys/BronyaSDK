#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GACHADRAWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A50B0)
#define RPG_CLIENT_GACHADRAWDATA_SETTOKENPRICE_OFFSET UNITYSDK_OFFSET(0xE3A51E0)
#define RPG_CLIENT_GACHADRAWDATA_GETGOLDCOSTNUM_OFFSET UNITYSDK_OFFSET(0xE3A5240)
#define RPG_CLIENT_GACHADRAWDATA_GETTOKENCOSTNUM_OFFSET UNITYSDK_OFFSET(0xE3A52A0)
#define RPG_CLIENT_GACHADRAWDATA_HAVEDISCOUNT_OFFSET UNITYSDK_OFFSET(0xE3A52F0)

namespace RPG::Client {
namespace offsets {
struct GachaDrawData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66930u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GachaTokenData = 0x10u;
    static constexpr ::std::size_t kField_Active = 0x18u;
    static constexpr ::std::size_t kField_DrawTime = 0x1Cu;
    static constexpr ::std::size_t kField_TokenCostNumPerDraw = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A50B0u;
    static constexpr ::std::uintptr_t kRva_SetTokenPrice = 0xE3A51E0u;
    static constexpr ::std::uintptr_t kRva_GetGoldCostNum = 0xE3A5240u;
    static constexpr ::std::uintptr_t kRva_GetTokenCostNum = 0xE3A52A0u;
    static constexpr ::std::uintptr_t kRva_HaveDiscount = 0xE3A52F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaDrawData_TypeDefinitionIndex = 66930u;
#pragma pack(push, 1)
class GachaDrawData : public ::Il2CppObject {
public:
    ::RPG::Client::GachaTokenData* m_GachaTokenData; // 0x10
    ::System::Boolean Active; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 DrawTime; // 0x1C
    ::System::Single TokenCostNumPerDraw; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADRAWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADRAWDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTokenPrice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTokenPrice { static constexpr ::std::uintptr_t rva = 0xE3A51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTokenPrice"; using Fn = Fn_SetTokenPrice; };
    ::System::Void SetTokenPrice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADRAWDATA_SETTOKENPRICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADRAWDATA_SETTOKENPRICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGoldCostNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGoldCostNum { static constexpr ::std::uintptr_t rva = 0xE3A5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoldCostNum"; using Fn = Fn_GetGoldCostNum; };
    ::System::Int32 GetGoldCostNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADRAWDATA_GETGOLDCOSTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADRAWDATA_GETGOLDCOSTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTokenCostNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTokenCostNum { static constexpr ::std::uintptr_t rva = 0xE3A52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTokenCostNum"; using Fn = Fn_GetTokenCostNum; };
    ::System::Int32 GetTokenCostNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADRAWDATA_GETTOKENCOSTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADRAWDATA_GETTOKENCOSTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HaveDiscount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveDiscount { static constexpr ::std::uintptr_t rva = 0xE3A52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveDiscount"; using Fn = Fn_HaveDiscount; };
    ::System::Boolean HaveDiscount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADRAWDATA_HAVEDISCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADRAWDATA_HAVEDISCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaDrawData) == 0x28, "GachaDrawData size mismatch");
static_assert(offsetof(GachaDrawData, m_GachaTokenData) == 0x10, "GachaDrawData.m_GachaTokenData offset mismatch");
static_assert(offsetof(GachaDrawData, Active) == 0x18, "GachaDrawData.Active offset mismatch");
static_assert(offsetof(GachaDrawData, DrawTime) == 0x1C, "GachaDrawData.DrawTime offset mismatch");
static_assert(offsetof(GachaDrawData, TokenCostNumPerDraw) == 0x20, "GachaDrawData.TokenCostNumPerDraw offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
