#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_CTOR_OFFSET UNITYSDK_OFFSET(0xDB28D60)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_RACCOONENTRY_OFFSET UNITYSDK_OFFSET(0xDB29530)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_CHROMARACCOONENTRY_OFFSET UNITYSDK_OFFSET(0xDB29540)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_CHIMERAENTRY_OFFSET UNITYSDK_OFFSET(0xDB29550)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_CHROMACHIMERAENTRY_OFFSET UNITYSDK_OFFSET(0xDB29560)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0xDB29570)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_CAROUSELPETS_OFFSET UNITYSDK_OFFSET(0xDB295B0)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct PoolContents460_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78502u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChromaRaccoonEntry_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CarouselPets = 0x18u;
    static constexpr ::std::size_t kField_m_ChromaChimeraEntry_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RaccoonEntry_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ChimeraEntry_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Entries = 0x38u;
    static constexpr ::std::size_t kField_m_CarouselPetsReadOnly = 0x40u;
    static constexpr ::std::size_t kField_m_EntriesReadOnly = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB28D60u;
    static constexpr ::std::uintptr_t kRva_get_RaccoonEntry = 0xDB29530u;
    static constexpr int kSlot_get_RaccoonEntry = 4;
    static constexpr ::std::uintptr_t kRva_get_ChromaRaccoonEntry = 0xDB29540u;
    static constexpr int kSlot_get_ChromaRaccoonEntry = 5;
    static constexpr ::std::uintptr_t kRva_get_ChimeraEntry = 0xDB29550u;
    static constexpr int kSlot_get_ChimeraEntry = 6;
    static constexpr ::std::uintptr_t kRva_get_ChromaChimeraEntry = 0xDB29560u;
    static constexpr int kSlot_get_ChromaChimeraEntry = 7;
    static constexpr ::std::uintptr_t kRva_get_Entries = 0xDB29570u;
    static constexpr int kSlot_get_Entries = 8;
    static constexpr ::std::uintptr_t kRva_get_CarouselPets = 0xDB295B0u;
    static constexpr int kSlot_get_CarouselPets = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PoolContents460_TypeDefinitionIndex = 78502u;
#pragma pack(push, 1)
class PoolContents460 : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::BlindBox::Pool::PoolContents460__u_u_c;
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* m_ChromaRaccoonEntry_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::Client::Pet::BlindBox::IBlindBoxPet*>* m_CarouselPets; // 0x18
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* m_ChromaChimeraEntry_k_u_BackingField; // 0x20
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* m_RaccoonEntry_k_u_BackingField; // 0x28
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* m_ChimeraEntry_k_u_BackingField; // 0x30
    ::Il2CppArray<::RPG::Client::BlindBox::Pool::IPoolContentEntry*>* m_Entries; // 0x38
    ::Il2CppObject* m_CarouselPetsReadOnly; // 0x40
    ::Il2CppObject* m_EntriesReadOnly; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460*, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460*, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460*, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460*, ::FKPOEEENELD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB28D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BlindBox::Pool::IPoolContentEntry460* a1, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* a2, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* a3, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* a4, ::FKPOEEENELD* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460*, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460*, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460*, ::RPG::Client::BlindBox::Pool::IPoolContentEntry460*, ::FKPOEEENELD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_RaccoonEntry = ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaccoonEntry { static constexpr ::std::uintptr_t rva = 0xDB29530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RaccoonEntry"; using Fn = Fn_get_RaccoonEntry; };
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* get_RaccoonEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_RACCOONENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::IPoolContentEntry460* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_RACCOONENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* CallVirtual_get_RaccoonEntry() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Pool::IPoolContentEntry460*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ChromaRaccoonEntry = ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChromaRaccoonEntry { static constexpr ::std::uintptr_t rva = 0xDB29540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ChromaRaccoonEntry"; using Fn = Fn_get_ChromaRaccoonEntry; };
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* get_ChromaRaccoonEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_CHROMARACCOONENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::IPoolContentEntry460* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_CHROMARACCOONENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* CallVirtual_get_ChromaRaccoonEntry() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Pool::IPoolContentEntry460*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ChimeraEntry = ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraEntry { static constexpr ::std::uintptr_t rva = 0xDB29550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ChimeraEntry"; using Fn = Fn_get_ChimeraEntry; };
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* get_ChimeraEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_CHIMERAENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::IPoolContentEntry460* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_CHIMERAENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* CallVirtual_get_ChimeraEntry() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Pool::IPoolContentEntry460*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ChromaChimeraEntry = ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChromaChimeraEntry { static constexpr ::std::uintptr_t rva = 0xDB29560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ChromaChimeraEntry"; using Fn = Fn_get_ChromaChimeraEntry; };
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* get_ChromaChimeraEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_CHROMACHIMERAENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::IPoolContentEntry460* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_CHROMACHIMERAENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry460* CallVirtual_get_ChromaChimeraEntry() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Pool::IPoolContentEntry460*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Entries = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entries { static constexpr ::std::uintptr_t rva = 0xDB29570u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Entries"; using Fn = Fn_get_Entries; };
    ::Il2CppObject* get_Entries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_ENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_ENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Entries() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CarouselPets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarouselPets { static constexpr ::std::uintptr_t rva = 0xDB295B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CarouselPets"; using Fn = Fn_get_CarouselPets; };
    ::Il2CppObject* get_CarouselPets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_CAROUSELPETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTS460_GET_CAROUSELPETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CarouselPets() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PoolContents460) == 0x50, "PoolContents460 size mismatch");
static_assert(offsetof(PoolContents460, m_ChromaRaccoonEntry_k_u_BackingField) == 0x10, "PoolContents460.m_ChromaRaccoonEntry_k_u_BackingField offset mismatch");
static_assert(offsetof(PoolContents460, m_CarouselPets) == 0x18, "PoolContents460.m_CarouselPets offset mismatch");
static_assert(offsetof(PoolContents460, m_ChromaChimeraEntry_k_u_BackingField) == 0x20, "PoolContents460.m_ChromaChimeraEntry_k_u_BackingField offset mismatch");
static_assert(offsetof(PoolContents460, m_RaccoonEntry_k_u_BackingField) == 0x28, "PoolContents460.m_RaccoonEntry_k_u_BackingField offset mismatch");
static_assert(offsetof(PoolContents460, m_ChimeraEntry_k_u_BackingField) == 0x30, "PoolContents460.m_ChimeraEntry_k_u_BackingField offset mismatch");
static_assert(offsetof(PoolContents460, m_Entries) == 0x38, "PoolContents460.m_Entries offset mismatch");
static_assert(offsetof(PoolContents460, m_CarouselPetsReadOnly) == 0x40, "PoolContents460.m_CarouselPetsReadOnly offset mismatch");
static_assert(offsetof(PoolContents460, m_EntriesReadOnly) == 0x48, "PoolContents460.m_EntriesReadOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
