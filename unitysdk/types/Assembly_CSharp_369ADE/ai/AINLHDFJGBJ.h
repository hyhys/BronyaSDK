#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRole__GridFightRoleBuilder.h"

#define AINLHDFJGBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x12A41940)
#define AINLHDFJGBJ_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x12A41830)
#define AINLHDFJGBJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x12A418B0)
#define AINLHDFJGBJ_CREATEPROPERTYPROVIDER_OFFSET UNITYSDK_OFFSET(0x12A41950)
#define AINLHDFJGBJ_CREATETRAITCOMPONENT_OFFSET UNITYSDK_OFFSET(0x12A41B90)
#define AINLHDFJGBJ_CREATEEQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0x12A41C20)
#define AINLHDFJGBJ_CREATEVALUECOMPONENT_OFFSET UNITYSDK_OFFSET(0x12A41D20)
#define AINLHDFJGBJ_CREATEEQUIPITEMS_OFFSET UNITYSDK_OFFSET(0x12A41E20)
#define AINLHDFJGBJ_CREATETRAITS_OFFSET UNITYSDK_OFFSET(0x12A41EB0)

namespace offsets {
struct AINLHDFJGBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67983u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BABBJILOOAL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A41940u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x12A41830u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x12A418B0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_CreatePropertyProvider = 0x12A41950u;
    static constexpr int kSlot_CreatePropertyProvider = 6;
    static constexpr ::std::uintptr_t kRva_CreateTraitComponent = 0x12A41B90u;
    static constexpr int kSlot_CreateTraitComponent = 10;
    static constexpr ::std::uintptr_t kRva_CreateEquipComponent = 0x12A41C20u;
    static constexpr int kSlot_CreateEquipComponent = 11;
    static constexpr ::std::uintptr_t kRva_CreateValueComponent = 0x12A41D20u;
    static constexpr int kSlot_CreateValueComponent = 12;
    static constexpr ::std::uintptr_t kRva_CreateEquipItems = 0x12A41E20u;
    static constexpr int kSlot_CreateEquipItems = 7;
    static constexpr ::std::uintptr_t kRva_CreateTraits = 0x12A41EB0u;
    static constexpr int kSlot_CreateTraits = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AINLHDFJGBJ_TypeDefinitionIndex = 67983u;
#pragma pack(push, 1)
class AINLHDFJGBJ : public ::RPG::Client::GridFightRole__GridFightRoleBuilder {
public:
    using m_CreateTraits_d_u_8 = ::AINLHDFJGBJ__m_CreateTraits_d_u_8;
    ::NDPFOOJIAIJ* BABBJILOOAL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A41940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLHDFJGBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLHDFJGBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::AINLHDFJGBJ* (*)(::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x12A41830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::AINLHDFJGBJ* ACMKLFOMPFC(::NDPFOOJIAIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLHDFJGBJ_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AINLHDFJGBJ* (*)(::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLHDFJGBJ_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x12A418B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLHDFJGBJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLHDFJGBJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CreatePropertyProvider = ::ADLOAGJAOAN* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreatePropertyProvider { static constexpr ::std::uintptr_t rva = 0x12A41950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePropertyProvider"; using Fn = Fn_CreatePropertyProvider; };
    ::ADLOAGJAOAN* CreatePropertyProvider(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLHDFJGBJ_CREATEPROPERTYPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADLOAGJAOAN* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLHDFJGBJ_CREATEPROPERTYPROVIDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ADLOAGJAOAN* CallVirtual_CreatePropertyProvider(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::ADLOAGJAOAN*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CreateTraitComponent = ::RPG::Client::GridFightTraitComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateTraitComponent { static constexpr ::std::uintptr_t rva = 0x12A41B90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CreateTraitComponent"; using Fn = Fn_CreateTraitComponent; };
    ::RPG::Client::GridFightTraitComponent* CreateTraitComponent(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLHDFJGBJ_CREATETRAITCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLHDFJGBJ_CREATETRAITCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitComponent* CallVirtual_CreateTraitComponent(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitComponent*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CreateEquipComponent = ::RPG::Client::GridFightEquipComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateEquipComponent { static constexpr ::std::uintptr_t rva = 0x12A41C20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CreateEquipComponent"; using Fn = Fn_CreateEquipComponent; };
    ::RPG::Client::GridFightEquipComponent* CreateEquipComponent(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLHDFJGBJ_CREATEEQUIPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLHDFJGBJ_CREATEEQUIPCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipComponent* CallVirtual_CreateEquipComponent(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipComponent*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CreateValueComponent = ::RPG::Client::GridFightValueComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateValueComponent { static constexpr ::std::uintptr_t rva = 0x12A41D20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CreateValueComponent"; using Fn = Fn_CreateValueComponent; };
    ::RPG::Client::GridFightValueComponent* CreateValueComponent(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLHDFJGBJ_CREATEVALUECOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightValueComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLHDFJGBJ_CREATEVALUECOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightValueComponent* CallVirtual_CreateValueComponent(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightValueComponent*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CreateEquipItems = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateEquipItems { static constexpr ::std::uintptr_t rva = 0x12A41E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateEquipItems"; using Fn = Fn_CreateEquipItems; };
    ::Il2CppObject* CreateEquipItems(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLHDFJGBJ_CREATEEQUIPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLHDFJGBJ_CREATEEQUIPITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateEquipItems(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CreateTraits = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateTraits { static constexpr ::std::uintptr_t rva = 0x12A41EB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateTraits"; using Fn = Fn_CreateTraits; };
    ::Il2CppObject* CreateTraits(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLHDFJGBJ_CREATETRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLHDFJGBJ_CREATETRAITS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateTraits(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AINLHDFJGBJ) == 0x30, "AINLHDFJGBJ size mismatch");
static_assert(offsetof(AINLHDFJGBJ, BABBJILOOAL) == 0x28, "AINLHDFJGBJ.BABBJILOOAL offset mismatch");
UNITYSDK_DIAG_POP
