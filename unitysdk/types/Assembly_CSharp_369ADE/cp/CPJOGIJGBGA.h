#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRole__GridFightRoleBuilder.h"

#define CPJOGIJGBGA_CTOR_OFFSET UNITYSDK_OFFSET(0xF308550)
#define CPJOGIJGBGA_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xF308340)
#define CPJOGIJGBGA_ACMKLFOMPFC_OFFSET_2 UNITYSDK_OFFSET(0xF3083B0)
#define CPJOGIJGBGA_CLEAR_OFFSET UNITYSDK_OFFSET(0xF3084A0)
#define CPJOGIJGBGA_DDOPFCBNHGH_OFFSET UNITYSDK_OFFSET(0xF3085B0)
#define CPJOGIJGBGA_CREATEPROPERTYPROVIDER_OFFSET UNITYSDK_OFFSET(0xF308620)
#define CPJOGIJGBGA_CREATEEQUIPITEMS_OFFSET UNITYSDK_OFFSET(0xF308870)
#define CPJOGIJGBGA_CREATETRAITS_OFFSET UNITYSDK_OFFSET(0xF308AB0)

namespace offsets {
struct CPJOGIJGBGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67987u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKDGHBECDCI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF308550u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xF308340u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC_2 = 0xF3083B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF3084A0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_DDOPFCBNHGH = 0xF3085B0u;
    static constexpr ::std::uintptr_t kRva_CreatePropertyProvider = 0xF308620u;
    static constexpr int kSlot_CreatePropertyProvider = 6;
    static constexpr ::std::uintptr_t kRva_CreateEquipItems = 0xF308870u;
    static constexpr int kSlot_CreateEquipItems = 7;
    static constexpr ::std::uintptr_t kRva_CreateTraits = 0xF308AB0u;
    static constexpr int kSlot_CreateTraits = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPJOGIJGBGA_TypeDefinitionIndex = 67987u;
#pragma pack(push, 1)
class CPJOGIJGBGA : public ::RPG::Client::GridFightRole__GridFightRoleBuilder {
public:
    ::Il2CppList<::System::UInt32>* FKDGHBECDCI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF308550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJOGIJGBGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJOGIJGBGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::CPJOGIJGBGA* (*)(const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xF308340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::CPJOGIJGBGA* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJOGIJGBGA_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPJOGIJGBGA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJOGIJGBGA_ACMKLFOMPFC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC_2 = ::CPJOGIJGBGA* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC_2 { static constexpr ::std::uintptr_t rva = 0xF3083B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC_2; };
    static ::CPJOGIJGBGA* ACMKLFOMPFC_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJOGIJGBGA_ACMKLFOMPFC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPJOGIJGBGA* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJOGIJGBGA_ACMKLFOMPFC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF3084A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJOGIJGBGA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJOGIJGBGA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DDOPFCBNHGH = ::CPJOGIJGBGA* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DDOPFCBNHGH { static constexpr ::std::uintptr_t rva = 0xF3085B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDOPFCBNHGH"; using Fn = Fn_DDOPFCBNHGH; };
    ::CPJOGIJGBGA* DDOPFCBNHGH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJOGIJGBGA_DDOPFCBNHGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPJOGIJGBGA* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJOGIJGBGA_DDOPFCBNHGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePropertyProvider = ::ADLOAGJAOAN* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreatePropertyProvider { static constexpr ::std::uintptr_t rva = 0xF308620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePropertyProvider"; using Fn = Fn_CreatePropertyProvider; };
    ::ADLOAGJAOAN* CreatePropertyProvider(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJOGIJGBGA_CREATEPROPERTYPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADLOAGJAOAN* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJOGIJGBGA_CREATEPROPERTYPROVIDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ADLOAGJAOAN* CallVirtual_CreatePropertyProvider(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::ADLOAGJAOAN*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CreateEquipItems = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateEquipItems { static constexpr ::std::uintptr_t rva = 0xF308870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateEquipItems"; using Fn = Fn_CreateEquipItems; };
    ::Il2CppObject* CreateEquipItems(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJOGIJGBGA_CREATEEQUIPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJOGIJGBGA_CREATEEQUIPITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateEquipItems(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CreateTraits = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateTraits { static constexpr ::std::uintptr_t rva = 0xF308AB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateTraits"; using Fn = Fn_CreateTraits; };
    ::Il2CppObject* CreateTraits(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJOGIJGBGA_CREATETRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJOGIJGBGA_CREATETRAITS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateTraits(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPJOGIJGBGA) == 0x30, "CPJOGIJGBGA size mismatch");
static_assert(offsetof(CPJOGIJGBGA, FKDGHBECDCI) == 0x28, "CPJOGIJGBGA.FKDGHBECDCI offset mismatch");
UNITYSDK_DIAG_POP
