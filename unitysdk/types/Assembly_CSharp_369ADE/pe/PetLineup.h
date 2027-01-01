#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetLineupShape.h"

#define RPG_CLIENT_PET_PETLINEUP_CTOR_OFFSET UNITYSDK_OFFSET(0xEEC7130)
#define RPG_CLIENT_PET_PETLINEUP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xEEC7250)
#define RPG_CLIENT_PET_PETLINEUP_SET_OFFSET UNITYSDK_OFFSET(0xEEC72F0)
#define RPG_CLIENT_PET_PETLINEUP_CLONEMUTABLE_OFFSET UNITYSDK_OFFSET(0xEEC7370)
#define RPG_CLIENT_PET_PETLINEUP_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xEEC74F0)
#define RPG_CLIENT_PET_PETLINEUP_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xEEC7580)
#define RPG_CLIENT_PET_PETLINEUP_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xEEC7620)
#define RPG_CLIENT_PET_PETLINEUP_GET_SLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xEEC78A0)
#define RPG_CLIENT_PET_PETLINEUP_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0xEEC78F0)
#define RPG_CLIENT_PET_PETLINEUP_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0xEEC7900)

namespace RPG::Client::Pet {
namespace offsets {
struct PetLineup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79257u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RepositoryRef = 0x10u;
    static constexpr ::std::size_t kField_m_Slots = 0x18u;
    static constexpr ::std::size_t kField_m_Shape_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEC7130u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xEEC7250u;
    static constexpr ::std::uintptr_t kRva_Set = 0xEEC72F0u;
    static constexpr int kSlot_Set = 4;
    static constexpr ::std::uintptr_t kRva_CloneMutable = 0xEEC7370u;
    static constexpr int kSlot_CloneMutable = 10;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0xEEC74F0u;
    static constexpr int kSlot_GetEnumerator = 11;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xEEC7580u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 12;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xEEC7620u;
    static constexpr int kSlot_get_Item = 9;
    static constexpr ::std::uintptr_t kRva_get_SlotCount = 0xEEC78A0u;
    static constexpr int kSlot_get_SlotCount = 7;
    static constexpr ::std::uintptr_t kRva_get_Shape = 0xEEC78F0u;
    static constexpr int kSlot_get_Shape = 8;
    static constexpr ::std::uintptr_t kRva_set_Shape = 0xEEC7900u;
    static constexpr int kSlot_set_Shape = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetLineup_TypeDefinitionIndex = 79257u;
#pragma pack(push, 1)
class PetLineup : public ::Il2CppObject {
public:
    using m_GetEnumerator_d_u_4 = ::RPG::Client::Pet::PetLineup__m_GetEnumerator_d_u_4;
    ::Il2CppObject* m_RepositoryRef; // 0x10
    ::Il2CppArray<::RPG::Client::Pet::PetInstanceIdentifier>* m_Slots; // 0x18
    ::RPG::Client::Pet::PetLineupShape m_Shape_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEC7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::Pet::IPetInstanceRepository* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETLINEUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETLINEUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xEEC7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETLINEUP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETLINEUP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0xEEC72F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::UInt32 a1, ::RPG::Client::Pet::PetInstanceIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETLINEUP_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETLINEUP_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Set(::System::UInt32 a1, ::RPG::Client::Pet::PetInstanceIdentifier a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CloneMutable = ::RPG::Client::Pet::IMutablePetLineup* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneMutable { static constexpr ::std::uintptr_t rva = 0xEEC7370u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CloneMutable"; using Fn = Fn_CloneMutable; };
    ::RPG::Client::Pet::IMutablePetLineup* CloneMutable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETLINEUP_CLONEMUTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IMutablePetLineup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETLINEUP_CLONEMUTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::IMutablePetLineup* CallVirtual_CloneMutable() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IMutablePetLineup*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xEEC74F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETLINEUP_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETLINEUP_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xEEC7580u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETLINEUP_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETLINEUP_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Item = ::RPG::Client::Pet::IPetInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xEEC7620u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::Pet::IPetInstance* get_Item(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETLINEUP_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETLINEUP_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Pet::IPetInstance* CallVirtual_get_Item(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPetInstance*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_SlotCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotCount { static constexpr ::std::uintptr_t rva = 0xEEC78A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SlotCount"; using Fn = Fn_get_SlotCount; };
    ::System::UInt32 get_SlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETLINEUP_GET_SLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETLINEUP_GET_SLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SlotCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Shape = ::RPG::Client::Pet::PetLineupShape (*)(void*, const ::MethodInfo*);
    struct Hook_get_Shape { static constexpr ::std::uintptr_t rva = 0xEEC78F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Shape"; using Fn = Fn_get_Shape; };
    ::RPG::Client::Pet::PetLineupShape get_Shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETLINEUP_GET_SHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetLineupShape (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETLINEUP_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetLineupShape CallVirtual_get_Shape() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetLineupShape>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Shape = ::System::Void (*)(void*, ::RPG::Client::Pet::PetLineupShape, const ::MethodInfo*);
    struct Hook_set_Shape { static constexpr ::std::uintptr_t rva = 0xEEC7900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Shape"; using Fn = Fn_set_Shape; };
    ::System::Void set_Shape(::RPG::Client::Pet::PetLineupShape a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETLINEUP_SET_SHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::PetLineupShape, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETLINEUP_SET_SHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Shape(::RPG::Client::Pet::PetLineupShape a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetLineup) == 0x28, "PetLineup size mismatch");
static_assert(offsetof(PetLineup, m_RepositoryRef) == 0x10, "PetLineup.m_RepositoryRef offset mismatch");
static_assert(offsetof(PetLineup, m_Slots) == 0x18, "PetLineup.m_Slots offset mismatch");
static_assert(offsetof(PetLineup, m_Shape_k_u_BackingField) == 0x20, "PetLineup.m_Shape_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
