#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBAHJMANGHN_CTOR_OFFSET UNITYSDK_OFFSET(0xC87EE50)
#define MBAHJMANGHN_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xC87E960)
#define MBAHJMANGHN_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0xC87E970)
#define MBAHJMANGHN_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xC87E980)
#define MBAHJMANGHN_SET_TARGET_OFFSET UNITYSDK_OFFSET(0xC87E990)
#define MBAHJMANGHN_GET_LEFT_OFFSET UNITYSDK_OFFSET(0xC87E9A0)
#define MBAHJMANGHN_SET_LEFT_OFFSET UNITYSDK_OFFSET(0xC87E9B0)
#define MBAHJMANGHN_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0xC87E9C0)
#define MBAHJMANGHN_SET_RIGHT_OFFSET UNITYSDK_OFFSET(0xC87E9D0)
#define MBAHJMANGHN_GET_EQUIPBAR_OFFSET UNITYSDK_OFFSET(0xC87E9E0)
#define MBAHJMANGHN_SET_EQUIPBAR_OFFSET UNITYSDK_OFFSET(0xC87E9F0)
#define MBAHJMANGHN_GET_BAG_OFFSET UNITYSDK_OFFSET(0xC87EA00)
#define MBAHJMANGHN_SET_BAG_OFFSET UNITYSDK_OFFSET(0xC87EA10)
#define MBAHJMANGHN_CIMCIEACGFP_OFFSET UNITYSDK_OFFSET(0xC87EA20)
#define MBAHJMANGHN_PJEMGKGLDOK_OFFSET UNITYSDK_OFFSET(0xC87EA90)
#define MBAHJMANGHN_CDCOEHOLPBH_OFFSET UNITYSDK_OFFSET(0xC87EB60)
#define MBAHJMANGHN_GPFABBGLGKC_OFFSET UNITYSDK_OFFSET(0xC87EC40)
#define MBAHJMANGHN_DELAGBBPDDE_OFFSET UNITYSDK_OFFSET(0xC87EC90)
#define MBAHJMANGHN_NCHHECCKLGA_OFFSET UNITYSDK_OFFSET(0xC87ECF0)
#define MBAHJMANGHN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC87ED80)
#define MBAHJMANGHN_COINIMNIMFB_OFFSET UNITYSDK_OFFSET(0xC87EE60)
#define MBAHJMANGHN_INHHBHEHPIJ_OFFSET UNITYSDK_OFFSET(0xC87F070)
#define MBAHJMANGHN_MJEPMBGIBNO_OFFSET UNITYSDK_OFFSET(0xC87F3D0)
#define MBAHJMANGHN_KCMBIGOIIOC_OFFSET UNITYSDK_OFFSET(0xC87F430)

namespace offsets {
struct MBAHJMANGHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84026u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Left_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Bag_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Right_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EquipBar_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC87EE50u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xC87E960u;
    static constexpr ::std::uintptr_t kRva_set_Source = 0xC87E970u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xC87E980u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0xC87E990u;
    static constexpr ::std::uintptr_t kRva_get_Left = 0xC87E9A0u;
    static constexpr ::std::uintptr_t kRva_set_Left = 0xC87E9B0u;
    static constexpr ::std::uintptr_t kRva_get_Right = 0xC87E9C0u;
    static constexpr ::std::uintptr_t kRva_set_Right = 0xC87E9D0u;
    static constexpr ::std::uintptr_t kRva_get_EquipBar = 0xC87E9E0u;
    static constexpr ::std::uintptr_t kRva_set_EquipBar = 0xC87E9F0u;
    static constexpr ::std::uintptr_t kRva_get_Bag = 0xC87EA00u;
    static constexpr ::std::uintptr_t kRva_set_Bag = 0xC87EA10u;
    static constexpr ::std::uintptr_t kRva_CIMCIEACGFP = 0xC87EA20u;
    static constexpr ::std::uintptr_t kRva_PJEMGKGLDOK = 0xC87EA90u;
    static constexpr ::std::uintptr_t kRva_CDCOEHOLPBH = 0xC87EB60u;
    static constexpr ::std::uintptr_t kRva_GPFABBGLGKC = 0xC87EC40u;
    static constexpr ::std::uintptr_t kRva_DELAGBBPDDE = 0xC87EC90u;
    static constexpr ::std::uintptr_t kRva_NCHHECCKLGA = 0xC87ECF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC87ED80u;
    static constexpr ::std::uintptr_t kRva_COINIMNIMFB = 0xC87EE60u;
    static constexpr ::std::uintptr_t kRva_INHHBHEHPIJ = 0xC87F070u;
    static constexpr ::std::uintptr_t kRva_MJEPMBGIBNO = 0xC87F3D0u;
    static constexpr ::std::uintptr_t kRva_KCMBIGOIIOC = 0xC87F430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBAHJMANGHN_TypeDefinitionIndex = 84026u;
#pragma pack(push, 1)
class MBAHJMANGHN : public ::Il2CppObject {
public:
    using u_u_c = ::MBAHJMANGHN__u_u_c;
    ::RPG::Client::PixAir::PixAirSlot* m_Left_k_u_BackingField; // 0x10
    ::RPG::Client::PixAir::PixAirBag* m_Bag_k_u_BackingField; // 0x18
    ::RPG::Client::PixAir::PixAirSlot* m_Source_k_u_BackingField; // 0x20
    ::RPG::Client::PixAir::PixAirSlot* m_Target_k_u_BackingField; // 0x28
    ::RPG::Client::PixAir::PixAirSlot* m_Right_k_u_BackingField; // 0x30
    ::RPG::Client::PixAir::PixAirEquipBar* m_EquipBar_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC87EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Source = ::RPG::Client::PixAir::PixAirSlot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xC87E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::RPG::Client::PixAir::PixAirSlot* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirSlot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Source = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*);
    struct Hook_set_Source { static constexpr ::std::uintptr_t rva = 0xC87E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Source"; using Fn = Fn_set_Source; };
    ::System::Void set_Source(::RPG::Client::PixAir::PixAirSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_SET_SOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_SET_SOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Target = ::RPG::Client::PixAir::PixAirSlot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xC87E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::RPG::Client::PixAir::PixAirSlot* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirSlot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0xC87E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::RPG::Client::PixAir::PixAirSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Left = ::RPG::Client::PixAir::PixAirSlot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Left { static constexpr ::std::uintptr_t rva = 0xC87E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Left"; using Fn = Fn_get_Left; };
    ::RPG::Client::PixAir::PixAirSlot* get_Left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_GET_LEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirSlot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_GET_LEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Left = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*);
    struct Hook_set_Left { static constexpr ::std::uintptr_t rva = 0xC87E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Left"; using Fn = Fn_set_Left; };
    ::System::Void set_Left(::RPG::Client::PixAir::PixAirSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_SET_LEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_SET_LEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Right = ::RPG::Client::PixAir::PixAirSlot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right { static constexpr ::std::uintptr_t rva = 0xC87E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right"; using Fn = Fn_get_Right; };
    ::RPG::Client::PixAir::PixAirSlot* get_Right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_GET_RIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirSlot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Right = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*);
    struct Hook_set_Right { static constexpr ::std::uintptr_t rva = 0xC87E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Right"; using Fn = Fn_set_Right; };
    ::System::Void set_Right(::RPG::Client::PixAir::PixAirSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_SET_RIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_SET_RIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipBar = ::RPG::Client::PixAir::PixAirEquipBar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipBar { static constexpr ::std::uintptr_t rva = 0xC87E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipBar"; using Fn = Fn_get_EquipBar; };
    ::RPG::Client::PixAir::PixAirEquipBar* get_EquipBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_GET_EQUIPBAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipBar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_GET_EQUIPBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipBar = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipBar*, const ::MethodInfo*);
    struct Hook_set_EquipBar { static constexpr ::std::uintptr_t rva = 0xC87E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipBar"; using Fn = Fn_set_EquipBar; };
    ::System::Void set_EquipBar(::RPG::Client::PixAir::PixAirEquipBar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_SET_EQUIPBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipBar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_SET_EQUIPBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bag = ::RPG::Client::PixAir::PixAirBag* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bag { static constexpr ::std::uintptr_t rva = 0xC87EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bag"; using Fn = Fn_get_Bag; };
    ::RPG::Client::PixAir::PixAirBag* get_Bag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_GET_BAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirBag* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_GET_BAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Bag = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirBag*, const ::MethodInfo*);
    struct Hook_set_Bag { static constexpr ::std::uintptr_t rva = 0xC87EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Bag"; using Fn = Fn_set_Bag; };
    ::System::Void set_Bag(::RPG::Client::PixAir::PixAirBag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_SET_BAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirBag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_SET_BAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIMCIEACGFP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CIMCIEACGFP { static constexpr ::std::uintptr_t rva = 0xC87EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIMCIEACGFP"; using Fn = Fn_CIMCIEACGFP; };
    ::System::Boolean CIMCIEACGFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_CIMCIEACGFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_CIMCIEACGFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJEMGKGLDOK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PJEMGKGLDOK { static constexpr ::std::uintptr_t rva = 0xC87EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJEMGKGLDOK"; using Fn = Fn_PJEMGKGLDOK; };
    ::System::Int32 PJEMGKGLDOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_PJEMGKGLDOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_PJEMGKGLDOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDCOEHOLPBH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CDCOEHOLPBH { static constexpr ::std::uintptr_t rva = 0xC87EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDCOEHOLPBH"; using Fn = Fn_CDCOEHOLPBH; };
    ::System::Int32 CDCOEHOLPBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_CDCOEHOLPBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_CDCOEHOLPBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPFABBGLGKC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GPFABBGLGKC { static constexpr ::std::uintptr_t rva = 0xC87EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFABBGLGKC"; using Fn = Fn_GPFABBGLGKC; };
    ::System::Int32 GPFABBGLGKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_GPFABBGLGKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_GPFABBGLGKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DELAGBBPDDE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DELAGBBPDDE { static constexpr ::std::uintptr_t rva = 0xC87EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DELAGBBPDDE"; using Fn = Fn_DELAGBBPDDE; };
    ::System::Boolean DELAGBBPDDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_DELAGBBPDDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_DELAGBBPDDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCHHECCKLGA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NCHHECCKLGA { static constexpr ::std::uintptr_t rva = 0xC87ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCHHECCKLGA"; using Fn = Fn_NCHHECCKLGA; };
    ::System::Boolean NCHHECCKLGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_NCHHECCKLGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_NCHHECCKLGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MBAHJMANGHN* (*)(::RPG::Client::PixAir::PixAirSlot*, ::RPG::Client::PixAir::PixAirSlot*, ::RPG::Client::PixAir::PixAirEquipBar*, ::RPG::Client::PixAir::PixAirBag*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC87ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MBAHJMANGHN* BPLPBPMEODA(::RPG::Client::PixAir::PixAirSlot* a1, ::RPG::Client::PixAir::PixAirSlot* a2, ::RPG::Client::PixAir::PixAirEquipBar* a3, ::RPG::Client::PixAir::PixAirBag* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBAHJMANGHN* (*)(::RPG::Client::PixAir::PixAirSlot*, ::RPG::Client::PixAir::PixAirSlot*, ::RPG::Client::PixAir::PixAirEquipBar*, ::RPG::Client::PixAir::PixAirBag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_COINIMNIMFB = ::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>* (*)(void*, ::RPG::Client::PixAir::PixAirContainerType, const ::MethodInfo*);
    struct Hook_COINIMNIMFB { static constexpr ::std::uintptr_t rva = 0xC87EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COINIMNIMFB"; using Fn = Fn_COINIMNIMFB; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>* COINIMNIMFB(::RPG::Client::PixAir::PixAirContainerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_COINIMNIMFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>* (*)(void*, ::RPG::Client::PixAir::PixAirContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_COINIMNIMFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INHHBHEHPIJ = ::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>* (*)(void*, ::RPG::Client::PixAir::PixAirContainerType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_INHHBHEHPIJ { static constexpr ::std::uintptr_t rva = 0xC87F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INHHBHEHPIJ"; using Fn = Fn_INHHBHEHPIJ; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>* INHHBHEHPIJ(::RPG::Client::PixAir::PixAirContainerType a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_INHHBHEHPIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>* (*)(void*, ::RPG::Client::PixAir::PixAirContainerType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_INHHBHEHPIJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MJEPMBGIBNO = ::System::Int32 (*)(void*, ::System::Int32, ::RPG::Client::PixAir::PixAirContainerType, const ::MethodInfo*);
    struct Hook_MJEPMBGIBNO { static constexpr ::std::uintptr_t rva = 0xC87F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEPMBGIBNO"; using Fn = Fn_MJEPMBGIBNO; };
    ::System::Int32 MJEPMBGIBNO(::System::Int32 a1, ::RPG::Client::PixAir::PixAirContainerType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_MJEPMBGIBNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::RPG::Client::PixAir::PixAirContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_MJEPMBGIBNO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KCMBIGOIIOC = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::PixAir::PixAirContainerType, const ::MethodInfo*);
    struct Hook_KCMBIGOIIOC { static constexpr ::std::uintptr_t rva = 0xC87F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCMBIGOIIOC"; using Fn = Fn_KCMBIGOIIOC; };
    ::System::Boolean KCMBIGOIIOC(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::PixAir::PixAirContainerType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHJMANGHN_KCMBIGOIIOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::PixAir::PixAirContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHJMANGHN_KCMBIGOIIOC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBAHJMANGHN) == 0x40, "MBAHJMANGHN size mismatch");
static_assert(offsetof(MBAHJMANGHN, m_Left_k_u_BackingField) == 0x10, "MBAHJMANGHN.m_Left_k_u_BackingField offset mismatch");
static_assert(offsetof(MBAHJMANGHN, m_Bag_k_u_BackingField) == 0x18, "MBAHJMANGHN.m_Bag_k_u_BackingField offset mismatch");
static_assert(offsetof(MBAHJMANGHN, m_Source_k_u_BackingField) == 0x20, "MBAHJMANGHN.m_Source_k_u_BackingField offset mismatch");
static_assert(offsetof(MBAHJMANGHN, m_Target_k_u_BackingField) == 0x28, "MBAHJMANGHN.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(MBAHJMANGHN, m_Right_k_u_BackingField) == 0x30, "MBAHJMANGHN.m_Right_k_u_BackingField offset mismatch");
static_assert(offsetof(MBAHJMANGHN, m_EquipBar_k_u_BackingField) == 0x38, "MBAHJMANGHN.m_EquipBar_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
