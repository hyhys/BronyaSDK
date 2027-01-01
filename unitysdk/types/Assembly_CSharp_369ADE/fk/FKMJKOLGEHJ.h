#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKMJKOLGEHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1726D540)
#define FKMJKOLGEHJ_GET_EQUIPINFOVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1726D550)
#define FKMJKOLGEHJ_SET_EQUIPINFOVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1726D560)

namespace offsets {
struct FKMJKOLGEHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83891u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipInfoViewModel_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1726D540u;
    static constexpr ::std::uintptr_t kRva_get_EquipInfoViewModel = 0x1726D550u;
    static constexpr ::std::uintptr_t kRva_set_EquipInfoViewModel = 0x1726D560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKMJKOLGEHJ_TypeDefinitionIndex = 83891u;
#pragma pack(push, 1)
class FKMJKOLGEHJ : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirEquipInfoViewModel* m_EquipInfoViewModel_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInfoViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1726D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PixAir::PixAirEquipInfoViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMJKOLGEHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInfoViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMJKOLGEHJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipInfoViewModel = ::RPG::Client::PixAir::PixAirEquipInfoViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipInfoViewModel { static constexpr ::std::uintptr_t rva = 0x1726D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipInfoViewModel"; using Fn = Fn_get_EquipInfoViewModel; };
    ::RPG::Client::PixAir::PixAirEquipInfoViewModel* get_EquipInfoViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMJKOLGEHJ_GET_EQUIPINFOVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInfoViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMJKOLGEHJ_GET_EQUIPINFOVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipInfoViewModel = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInfoViewModel*, const ::MethodInfo*);
    struct Hook_set_EquipInfoViewModel { static constexpr ::std::uintptr_t rva = 0x1726D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipInfoViewModel"; using Fn = Fn_set_EquipInfoViewModel; };
    ::System::Void set_EquipInfoViewModel(::RPG::Client::PixAir::PixAirEquipInfoViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMJKOLGEHJ_SET_EQUIPINFOVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInfoViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMJKOLGEHJ_SET_EQUIPINFOVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKMJKOLGEHJ) == 0x18, "FKMJKOLGEHJ size mismatch");
static_assert(offsetof(FKMJKOLGEHJ, m_EquipInfoViewModel_k_u_BackingField) == 0x10, "FKMJKOLGEHJ.m_EquipInfoViewModel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
