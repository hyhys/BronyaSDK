#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ContributionOwner.h"

#define DIKBMJBFOBG_CTOR_OFFSET UNITYSDK_OFFSET(0x7471D0)
#define DIKBMJBFOBG_GET_BLOCKNAME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define DIKBMJBFOBG_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define DIKBMJBFOBG_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xEE60)
#define DIKBMJBFOBG_GET_SLOT_OFFSET UNITYSDK_OFFSET(0x3260)
#define DIKBMJBFOBG_EQUALS_OFFSET UNITYSDK_OFFSET(0x747200)
#define DIKBMJBFOBG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x7472B0)
#define DIKBMJBFOBG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7472C0)

namespace offsets {
struct DIKBMJBFOBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64747u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlockName_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_RegionId_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_Slot_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x7471D0u;
    static constexpr ::std::uintptr_t kRva_get_BlockName = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_RegionId = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_Slot = 0x3260u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x747200u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x7472B0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x7472C0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIKBMJBFOBG_TypeDefinitionIndex = 64747u;
#pragma pack(push, 1)
struct DIKBMJBFOBG {
    ::System::String* m_BlockName_k_u_BackingField; // 0x0
    ::System::Int32 m_RegionId_k_u_BackingField; // 0x8
    ::RPG::Client::ContributionOwner m_Owner_k_u_BackingField; // 0xC
    ::System::Int32 m_Slot_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::RPG::Client::ContributionOwner, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x7471D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::RPG::Client::ContributionOwner a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBMJBFOBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::RPG::Client::ContributionOwner, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBMJBFOBG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_BlockName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockName { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockName"; using Fn = Fn_get_BlockName; };
    ::System::String* get_BlockName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBMJBFOBG_GET_BLOCKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBMJBFOBG_GET_BLOCKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RegionId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionId { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionId"; using Fn = Fn_get_RegionId; };
    ::System::Int32 get_RegionId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBMJBFOBG_GET_REGIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBMJBFOBG_GET_REGIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::Client::ContributionOwner (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::Client::ContributionOwner get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBMJBFOBG_GET_OWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ContributionOwner (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBMJBFOBG_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slot = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slot { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slot"; using Fn = Fn_get_Slot; };
    ::System::Int32 get_Slot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBMJBFOBG_GET_SLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBMJBFOBG_GET_SLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::DIKBMJBFOBG, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x747200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::DIKBMJBFOBG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBMJBFOBG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DIKBMJBFOBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBMJBFOBG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::DIKBMJBFOBG a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x7472B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBMJBFOBG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBMJBFOBG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x7472C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBMJBFOBG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBMJBFOBG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIKBMJBFOBG) == 0x18, "DIKBMJBFOBG size mismatch");
static_assert(offsetof(DIKBMJBFOBG, m_BlockName_k_u_BackingField) == 0x0, "DIKBMJBFOBG.m_BlockName_k_u_BackingField offset mismatch");
static_assert(offsetof(DIKBMJBFOBG, m_RegionId_k_u_BackingField) == 0x8, "DIKBMJBFOBG.m_RegionId_k_u_BackingField offset mismatch");
static_assert(offsetof(DIKBMJBFOBG, m_Owner_k_u_BackingField) == 0xC, "DIKBMJBFOBG.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(DIKBMJBFOBG, m_Slot_k_u_BackingField) == 0x10, "DIKBMJBFOBG.m_Slot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
