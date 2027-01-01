#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleViewModeDarkInitData__TabType.h"

#define RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA74770)
#define RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA748A0)
#define RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA746F0)
#define RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xDA74780)
#define RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_GET_INITTABTYPE_OFFSET UNITYSDK_OFFSET(0xDA74880)
#define RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_SET_INITTABTYPE_OFFSET UNITYSDK_OFFSET(0xDA74890)

namespace RPG::Client {
namespace offsets {
struct BattleViewModeDarkInitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75337u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitTabType_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic_DefaultTabType = 0x15350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA74770u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDA748A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA746F0u;
    static constexpr ::std::uintptr_t kRva_CreateDefault = 0xDA74780u;
    static constexpr ::std::uintptr_t kRva_get_InitTabType = 0xDA74880u;
    static constexpr ::std::uintptr_t kRva_set_InitTabType = 0xDA74890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleViewModeDarkInitData_TypeDefinitionIndex = 75337u;
#pragma pack(push, 1)
class BattleViewModeDarkInitData : public ::Il2CppObject {
public:
    using TabType = ::RPG::Client::BattleViewModeDarkInitData__TabType;
    ::RPG::Client::BattleViewModeDarkInitData__TabType m_InitTabType_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::BattleViewModeDarkInitData__TabType* StaticGet_DefaultTabType() noexcept {
        return reinterpret_cast<::RPG::Client::BattleViewModeDarkInitData__TabType*>(::Il2CppClass::GetStaticFieldFromIndex(BattleViewModeDarkInitData_TypeDefinitionIndex, 0x15350u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA74770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDA748A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleViewModeDarkInitData* (*)(::RPG::Client::BattleViewModeDarkInitData__TabType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA746F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleViewModeDarkInitData* Create(::RPG::Client::BattleViewModeDarkInitData__TabType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeDarkInitData* (*)(::RPG::Client::BattleViewModeDarkInitData__TabType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDefault = ::RPG::Client::BattleViewModeDarkInitData* (*)(const ::MethodInfo*);
    struct Hook_CreateDefault { static constexpr ::std::uintptr_t rva = 0xDA74780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefault"; using Fn = Fn_CreateDefault; };
    static ::RPG::Client::BattleViewModeDarkInitData* CreateDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_CREATEDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeDarkInitData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_CREATEDEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_InitTabType = ::RPG::Client::BattleViewModeDarkInitData__TabType (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitTabType { static constexpr ::std::uintptr_t rva = 0xDA74880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitTabType"; using Fn = Fn_get_InitTabType; };
    ::RPG::Client::BattleViewModeDarkInitData__TabType get_InitTabType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_GET_INITTABTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeDarkInitData__TabType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_GET_INITTABTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitTabType = ::System::Void (*)(void*, ::RPG::Client::BattleViewModeDarkInitData__TabType, const ::MethodInfo*);
    struct Hook_set_InitTabType { static constexpr ::std::uintptr_t rva = 0xDA74890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitTabType"; using Fn = Fn_set_InitTabType; };
    ::System::Void set_InitTabType(::RPG::Client::BattleViewModeDarkInitData__TabType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_SET_INITTABTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleViewModeDarkInitData__TabType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEDARKINITDATA_SET_INITTABTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleViewModeDarkInitData) == 0x18, "BattleViewModeDarkInitData size mismatch");
static_assert(offsetof(BattleViewModeDarkInitData, m_InitTabType_k_u_BackingField) == 0x10, "BattleViewModeDarkInitData.m_InitTabType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
