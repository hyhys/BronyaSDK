#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRole__GridFightRoleBuilder.h"

#define DFBCDLJPNLA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE0E6C0)
#define DFBCDLJPNLA_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xFE0E0B0)
#define DFBCDLJPNLA_CLEAR_OFFSET UNITYSDK_OFFSET(0xFE0E130)
#define DFBCDLJPNLA_CREATEPROPERTYPROVIDER_OFFSET UNITYSDK_OFFSET(0xFE0E1C0)
#define DFBCDLJPNLA_CREATETRAITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFE0E3E0)
#define DFBCDLJPNLA_CREATEEQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFE0E470)
#define DFBCDLJPNLA_CREATEEQUIPITEMS_OFFSET UNITYSDK_OFFSET(0xFE0E570)
#define DFBCDLJPNLA_CREATETRAITS_OFFSET UNITYSDK_OFFSET(0xFE0E600)

namespace offsets {
struct DFBCDLJPNLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67985u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BABBJILOOAL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE0E6C0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xFE0E0B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFE0E130u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_CreatePropertyProvider = 0xFE0E1C0u;
    static constexpr int kSlot_CreatePropertyProvider = 6;
    static constexpr ::std::uintptr_t kRva_CreateTraitComponent = 0xFE0E3E0u;
    static constexpr int kSlot_CreateTraitComponent = 10;
    static constexpr ::std::uintptr_t kRva_CreateEquipComponent = 0xFE0E470u;
    static constexpr int kSlot_CreateEquipComponent = 11;
    static constexpr ::std::uintptr_t kRva_CreateEquipItems = 0xFE0E570u;
    static constexpr int kSlot_CreateEquipItems = 7;
    static constexpr ::std::uintptr_t kRva_CreateTraits = 0xFE0E600u;
    static constexpr int kSlot_CreateTraits = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFBCDLJPNLA_TypeDefinitionIndex = 67985u;
#pragma pack(push, 1)
class DFBCDLJPNLA : public ::RPG::Client::GridFightRole__GridFightRoleBuilder {
public:
    using m_CreateTraits_d_u_6 = ::DFBCDLJPNLA__m_CreateTraits_d_u_6;
    ::NDPFOOJIAIJ* BABBJILOOAL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE0E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBCDLJPNLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBCDLJPNLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::DFBCDLJPNLA* (*)(::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xFE0E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::DFBCDLJPNLA* ACMKLFOMPFC(::NDPFOOJIAIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBCDLJPNLA_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFBCDLJPNLA* (*)(::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBCDLJPNLA_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFE0E130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBCDLJPNLA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBCDLJPNLA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CreatePropertyProvider = ::ADLOAGJAOAN* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreatePropertyProvider { static constexpr ::std::uintptr_t rva = 0xFE0E1C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePropertyProvider"; using Fn = Fn_CreatePropertyProvider; };
    ::ADLOAGJAOAN* CreatePropertyProvider(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBCDLJPNLA_CREATEPROPERTYPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADLOAGJAOAN* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBCDLJPNLA_CREATEPROPERTYPROVIDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ADLOAGJAOAN* CallVirtual_CreatePropertyProvider(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::ADLOAGJAOAN*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CreateTraitComponent = ::RPG::Client::GridFightTraitComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateTraitComponent { static constexpr ::std::uintptr_t rva = 0xFE0E3E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CreateTraitComponent"; using Fn = Fn_CreateTraitComponent; };
    ::RPG::Client::GridFightTraitComponent* CreateTraitComponent(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBCDLJPNLA_CREATETRAITCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBCDLJPNLA_CREATETRAITCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitComponent* CallVirtual_CreateTraitComponent(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitComponent*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CreateEquipComponent = ::RPG::Client::GridFightEquipComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateEquipComponent { static constexpr ::std::uintptr_t rva = 0xFE0E470u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CreateEquipComponent"; using Fn = Fn_CreateEquipComponent; };
    ::RPG::Client::GridFightEquipComponent* CreateEquipComponent(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBCDLJPNLA_CREATEEQUIPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBCDLJPNLA_CREATEEQUIPCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipComponent* CallVirtual_CreateEquipComponent(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipComponent*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CreateEquipItems = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateEquipItems { static constexpr ::std::uintptr_t rva = 0xFE0E570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateEquipItems"; using Fn = Fn_CreateEquipItems; };
    ::Il2CppObject* CreateEquipItems(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBCDLJPNLA_CREATEEQUIPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBCDLJPNLA_CREATEEQUIPITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateEquipItems(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CreateTraits = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateTraits { static constexpr ::std::uintptr_t rva = 0xFE0E600u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateTraits"; using Fn = Fn_CreateTraits; };
    ::Il2CppObject* CreateTraits(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBCDLJPNLA_CREATETRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBCDLJPNLA_CREATETRAITS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateTraits(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFBCDLJPNLA) == 0x30, "DFBCDLJPNLA size mismatch");
static_assert(offsetof(DFBCDLJPNLA, BABBJILOOAL) == 0x28, "DFBCDLJPNLA.BABBJILOOAL offset mismatch");
UNITYSDK_DIAG_POP
