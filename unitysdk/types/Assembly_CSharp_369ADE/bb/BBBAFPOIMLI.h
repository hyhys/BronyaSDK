#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRole__GridFightRoleBuilder.h"

#define BBBAFPOIMLI_CTOR_OFFSET UNITYSDK_OFFSET(0x179633D0)
#define BBBAFPOIMLI_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x17962B80)
#define BBBAFPOIMLI_IPCMLHNOBOD_OFFSET UNITYSDK_OFFSET(0x17962D40)
#define BBBAFPOIMLI_CLEAR_OFFSET UNITYSDK_OFFSET(0x17962D90)
#define BBBAFPOIMLI_CREATEAVATARDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0x17962E20)
#define BBBAFPOIMLI_CREATEPROPERTYPROVIDER_OFFSET UNITYSDK_OFFSET(0x17962EA0)
#define BBBAFPOIMLI_CREATEEQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0x17962F40)
#define BBBAFPOIMLI_CREATETRAITCOMPONENT_OFFSET UNITYSDK_OFFSET(0x17963040)
#define BBBAFPOIMLI_CREATEVALUECOMPONENT_OFFSET UNITYSDK_OFFSET(0x179630D0)
#define BBBAFPOIMLI_CREATEEQUIPITEMS_OFFSET UNITYSDK_OFFSET(0x179631D0)
#define BBBAFPOIMLI_CREATETRAITS_OFFSET UNITYSDK_OFFSET(0x17963260)
#define BBBAFPOIMLI_CREATEVALUEMAP_OFFSET UNITYSDK_OFFSET(0x17963320)

namespace offsets {
struct BBBAFPOIMLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67989u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INONCCKFAEH = 0x28u;
    static constexpr ::std::size_t kField_GDCKBJKFJEH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179633D0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x17962B80u;
    static constexpr ::std::uintptr_t kRva_IPCMLHNOBOD = 0x17962D40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17962D90u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_CreateAvatarDataProvider = 0x17962E20u;
    static constexpr int kSlot_CreateAvatarDataProvider = 13;
    static constexpr ::std::uintptr_t kRva_CreatePropertyProvider = 0x17962EA0u;
    static constexpr int kSlot_CreatePropertyProvider = 6;
    static constexpr ::std::uintptr_t kRva_CreateEquipComponent = 0x17962F40u;
    static constexpr int kSlot_CreateEquipComponent = 11;
    static constexpr ::std::uintptr_t kRva_CreateTraitComponent = 0x17963040u;
    static constexpr int kSlot_CreateTraitComponent = 10;
    static constexpr ::std::uintptr_t kRva_CreateValueComponent = 0x179630D0u;
    static constexpr int kSlot_CreateValueComponent = 12;
    static constexpr ::std::uintptr_t kRva_CreateEquipItems = 0x179631D0u;
    static constexpr int kSlot_CreateEquipItems = 7;
    static constexpr ::std::uintptr_t kRva_CreateTraits = 0x17963260u;
    static constexpr int kSlot_CreateTraits = 8;
    static constexpr ::std::uintptr_t kRva_CreateValueMap = 0x17963320u;
    static constexpr int kSlot_CreateValueMap = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBBAFPOIMLI_TypeDefinitionIndex = 67989u;
#pragma pack(push, 1)
class BBBAFPOIMLI : public ::RPG::Client::GridFightRole__GridFightRoleBuilder {
public:
    using m_CreateTraits_d_u_9 = ::BBBAFPOIMLI__m_CreateTraits_d_u_9;
    ::RPG::GameCore::BattleGridFightAvatarData* INONCCKFAEH; // 0x28
    ::RPG::Client::GridFightBattleGameContext* GDCKBJKFJEH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179633D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::BBBAFPOIMLI* (*)(::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x17962B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::BBBAFPOIMLI* ACMKLFOMPFC(::RPG::GameCore::BattleGridFightAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBBAFPOIMLI* (*)(::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IPCMLHNOBOD = ::System::Void (*)(void*, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*);
    struct Hook_IPCMLHNOBOD { static constexpr ::std::uintptr_t rva = 0x17962D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPCMLHNOBOD"; using Fn = Fn_IPCMLHNOBOD; };
    ::System::Void IPCMLHNOBOD(::RPG::Client::GridFightBattleGameContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_IPCMLHNOBOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_IPCMLHNOBOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17962D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CreateAvatarDataProvider = ::KJHOBKCJPMB* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateAvatarDataProvider { static constexpr ::std::uintptr_t rva = 0x17962E20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CreateAvatarDataProvider"; using Fn = Fn_CreateAvatarDataProvider; };
    ::KJHOBKCJPMB* CreateAvatarDataProvider(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_CREATEAVATARDATAPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJHOBKCJPMB* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_CREATEAVATARDATAPROVIDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KJHOBKCJPMB* CallVirtual_CreateAvatarDataProvider(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::KJHOBKCJPMB*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_CreatePropertyProvider = ::ADLOAGJAOAN* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreatePropertyProvider { static constexpr ::std::uintptr_t rva = 0x17962EA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePropertyProvider"; using Fn = Fn_CreatePropertyProvider; };
    ::ADLOAGJAOAN* CreatePropertyProvider(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_CREATEPROPERTYPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADLOAGJAOAN* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_CREATEPROPERTYPROVIDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ADLOAGJAOAN* CallVirtual_CreatePropertyProvider(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::ADLOAGJAOAN*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CreateEquipComponent = ::RPG::Client::GridFightEquipComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateEquipComponent { static constexpr ::std::uintptr_t rva = 0x17962F40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CreateEquipComponent"; using Fn = Fn_CreateEquipComponent; };
    ::RPG::Client::GridFightEquipComponent* CreateEquipComponent(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_CREATEEQUIPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_CREATEEQUIPCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipComponent* CallVirtual_CreateEquipComponent(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipComponent*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CreateTraitComponent = ::RPG::Client::GridFightTraitComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateTraitComponent { static constexpr ::std::uintptr_t rva = 0x17963040u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CreateTraitComponent"; using Fn = Fn_CreateTraitComponent; };
    ::RPG::Client::GridFightTraitComponent* CreateTraitComponent(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_CREATETRAITCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_CREATETRAITCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitComponent* CallVirtual_CreateTraitComponent(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitComponent*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CreateValueComponent = ::RPG::Client::GridFightValueComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateValueComponent { static constexpr ::std::uintptr_t rva = 0x179630D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CreateValueComponent"; using Fn = Fn_CreateValueComponent; };
    ::RPG::Client::GridFightValueComponent* CreateValueComponent(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_CREATEVALUECOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightValueComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_CREATEVALUECOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightValueComponent* CallVirtual_CreateValueComponent(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightValueComponent*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CreateEquipItems = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateEquipItems { static constexpr ::std::uintptr_t rva = 0x179631D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateEquipItems"; using Fn = Fn_CreateEquipItems; };
    ::Il2CppObject* CreateEquipItems(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_CREATEEQUIPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_CREATEEQUIPITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateEquipItems(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CreateTraits = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateTraits { static constexpr ::std::uintptr_t rva = 0x17963260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateTraits"; using Fn = Fn_CreateTraits; };
    ::Il2CppObject* CreateTraits(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_CREATETRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_CREATETRAITS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateTraits(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CreateValueMap = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateValueMap { static constexpr ::std::uintptr_t rva = 0x17963320u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CreateValueMap"; using Fn = Fn_CreateValueMap; };
    ::Il2CppObject* CreateValueMap(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBAFPOIMLI_CREATEVALUEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBAFPOIMLI_CREATEVALUEMAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateValueMap(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBBAFPOIMLI) == 0x38, "BBBAFPOIMLI size mismatch");
static_assert(offsetof(BBBAFPOIMLI, INONCCKFAEH) == 0x28, "BBBAFPOIMLI.INONCCKFAEH offset mismatch");
static_assert(offsetof(BBBAFPOIMLI, GDCKBJKFJEH) == 0x30, "BBBAFPOIMLI.GDCKBJKFJEH offset mismatch");
UNITYSDK_DIAG_POP
