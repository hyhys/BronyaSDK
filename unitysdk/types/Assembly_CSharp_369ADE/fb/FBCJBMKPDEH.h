#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAOKFLDEDBJ.h"

#define FBCJBMKPDEH_CTOR_OFFSET UNITYSDK_OFFSET(0x170C9BB0)
#define FBCJBMKPDEH_GINEEHJAGBB_OFFSET UNITYSDK_OFFSET(0x170C9C00)
#define FBCJBMKPDEH_KGKBLKFGIGF_OFFSET UNITYSDK_OFFSET(0x170C9C50)
#define FBCJBMKPDEH_DPMCKGFPGKO_OFFSET UNITYSDK_OFFSET(0x170C9D10)
#define FBCJBMKPDEH_KDONLCELGKG_OFFSET UNITYSDK_OFFSET(0x170C9DD0)
#define FBCJBMKPDEH_GNNDEKJDPIF_OFFSET UNITYSDK_OFFSET(0x170C9E40)
#define FBCJBMKPDEH_GET_MUTEXNAME_OFFSET UNITYSDK_OFFSET(0x170C9F50)
#define FBCJBMKPDEH_SET_MUTEXNAME_OFFSET UNITYSDK_OFFSET(0x170C9F60)

namespace offsets {
struct FBCJBMKPDEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57028u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MutexName_k_u_BackingField = 0x150u;
    static constexpr ::std::size_t kField_LPCKAJHPMMH = 0x158u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170C9BB0u;
    static constexpr ::std::uintptr_t kRva_GINEEHJAGBB = 0x170C9C00u;
    static constexpr ::std::uintptr_t kRva_KGKBLKFGIGF = 0x170C9C50u;
    static constexpr int kSlot_KGKBLKFGIGF = 7;
    static constexpr ::std::uintptr_t kRva_DPMCKGFPGKO = 0x170C9D10u;
    static constexpr int kSlot_DPMCKGFPGKO = 9;
    static constexpr ::std::uintptr_t kRva_KDONLCELGKG = 0x170C9DD0u;
    static constexpr int kSlot_KDONLCELGKG = 6;
    static constexpr ::std::uintptr_t kRva_GNNDEKJDPIF = 0x170C9E40u;
    static constexpr int kSlot_GNNDEKJDPIF = 10;
    static constexpr ::std::uintptr_t kRva_get_MutexName = 0x170C9F50u;
    static constexpr ::std::uintptr_t kRva_set_MutexName = 0x170C9F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBCJBMKPDEH_TypeDefinitionIndex = 57028u;
#pragma pack(push, 1)
class FBCJBMKPDEH : public ::NAOKFLDEDBJ {
public:
    ::System::String* m_MutexName_k_u_BackingField; // 0x150
    ::OJBONJNMGBC* LPCKAJHPMMH; // 0x158
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ProjectileData*, ::HPICNGFLLCA*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::NBHAKGBHPOE*, ::OHHPOGMFPBF*, ::LACOFPCJAFI*, ::System::Boolean, ::RPG::GameCore::NewProjectileConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170C9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ProjectileData* a1, ::HPICNGFLLCA* a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::GameEntity* a4, ::NBHAKGBHPOE* a5, ::OHHPOGMFPBF* a6, ::LACOFPCJAFI* a7, ::System::Boolean a8, ::RPG::GameCore::NewProjectileConfig* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCJBMKPDEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ProjectileData*, ::HPICNGFLLCA*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::NBHAKGBHPOE*, ::OHHPOGMFPBF*, ::LACOFPCJAFI*, ::System::Boolean, ::RPG::GameCore::NewProjectileConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCJBMKPDEH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GINEEHJAGBB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GINEEHJAGBB { static constexpr ::std::uintptr_t rva = 0x170C9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GINEEHJAGBB"; using Fn = Fn_GINEEHJAGBB; };
    ::System::Void GINEEHJAGBB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCJBMKPDEH_GINEEHJAGBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCJBMKPDEH_GINEEHJAGBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGKBLKFGIGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGKBLKFGIGF { static constexpr ::std::uintptr_t rva = 0x170C9C50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KGKBLKFGIGF"; using Fn = Fn_KGKBLKFGIGF; };
    ::System::Void KGKBLKFGIGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCJBMKPDEH_KGKBLKFGIGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCJBMKPDEH_KGKBLKFGIGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGKBLKFGIGF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DPMCKGFPGKO = ::UnityEngine::GameObject* (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_DPMCKGFPGKO { static constexpr ::std::uintptr_t rva = 0x170C9D10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DPMCKGFPGKO"; using Fn = Fn_DPMCKGFPGKO; };
    ::UnityEngine::GameObject* DPMCKGFPGKO(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCJBMKPDEH_DPMCKGFPGKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCJBMKPDEH_DPMCKGFPGKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_DPMCKGFPGKO(::RPG::Client::MonoEffect* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_KDONLCELGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDONLCELGKG { static constexpr ::std::uintptr_t rva = 0x170C9DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KDONLCELGKG"; using Fn = Fn_KDONLCELGKG; };
    ::System::Void KDONLCELGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCJBMKPDEH_KDONLCELGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCJBMKPDEH_KDONLCELGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KDONLCELGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GNNDEKJDPIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNNDEKJDPIF { static constexpr ::std::uintptr_t rva = 0x170C9E40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GNNDEKJDPIF"; using Fn = Fn_GNNDEKJDPIF; };
    ::System::Void GNNDEKJDPIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCJBMKPDEH_GNNDEKJDPIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCJBMKPDEH_GNNDEKJDPIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNNDEKJDPIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MutexName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MutexName { static constexpr ::std::uintptr_t rva = 0x170C9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MutexName"; using Fn = Fn_get_MutexName; };
    ::System::String* get_MutexName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCJBMKPDEH_GET_MUTEXNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCJBMKPDEH_GET_MUTEXNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MutexName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MutexName { static constexpr ::std::uintptr_t rva = 0x170C9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MutexName"; using Fn = Fn_set_MutexName; };
    ::System::Void set_MutexName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCJBMKPDEH_SET_MUTEXNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCJBMKPDEH_SET_MUTEXNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBCJBMKPDEH) == 0x160, "FBCJBMKPDEH size mismatch");
static_assert(offsetof(FBCJBMKPDEH, m_MutexName_k_u_BackingField) == 0x150, "FBCJBMKPDEH.m_MutexName_k_u_BackingField offset mismatch");
static_assert(offsetof(FBCJBMKPDEH, LPCKAJHPMMH) == 0x158, "FBCJBMKPDEH.LPCKAJHPMMH offset mismatch");
UNITYSDK_DIAG_POP
