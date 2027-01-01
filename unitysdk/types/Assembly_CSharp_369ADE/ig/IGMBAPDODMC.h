#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBBCDNAHNMH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IGMBAPDODMC_CTOR_OFFSET UNITYSDK_OFFSET(0xBD71DD0)
#define IGMBAPDODMC_OLLKIHLLNOO_OFFSET UNITYSDK_OFFSET(0xBD71DC0)
#define IGMBAPDODMC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBD71DE0)
#define IGMBAPDODMC_IOBOGHECJNH_OFFSET UNITYSDK_OFFSET(0xBD71E20)
#define IGMBAPDODMC_GLLOLGNJBHO_OFFSET UNITYSDK_OFFSET(0xBD72280)
#define IGMBAPDODMC_JLFGPMDGLIM_OFFSET UNITYSDK_OFFSET(0xBD72400)
#define IGMBAPDODMC_EIKBOGJKELF_OFFSET UNITYSDK_OFFSET(0xBD71FD0)
#define IGMBAPDODMC_KDAIMCILPAM_OFFSET UNITYSDK_OFFSET(0xBD720F0)
#define IGMBAPDODMC_CKKJEPCPCKN_OFFSET UNITYSDK_OFFSET(0xBD71F40)

namespace offsets {
struct IGMBAPDODMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82398u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHOOPPKNFPA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD71DD0u;
    static constexpr ::std::uintptr_t kRva_OLLKIHLLNOO = 0xBD71DC0u;
    static constexpr int kSlot_OLLKIHLLNOO = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBD71DE0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_IOBOGHECJNH = 0xBD71E20u;
    static constexpr int kSlot_IOBOGHECJNH = 7;
    static constexpr ::std::uintptr_t kRva_GLLOLGNJBHO = 0xBD72280u;
    static constexpr int kSlot_GLLOLGNJBHO = 8;
    static constexpr ::std::uintptr_t kRva_JLFGPMDGLIM = 0xBD72400u;
    static constexpr int kSlot_JLFGPMDGLIM = 9;
    static constexpr ::std::uintptr_t kRva_EIKBOGJKELF = 0xBD71FD0u;
    static constexpr ::std::uintptr_t kRva_KDAIMCILPAM = 0xBD720F0u;
    static constexpr ::std::uintptr_t kRva_CKKJEPCPCKN = 0xBD71F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGMBAPDODMC_TypeDefinitionIndex = 82398u;
#pragma pack(push, 1)
class IGMBAPDODMC : public ::HBBCDNAHNMH {
public:
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* KHOOPPKNFPA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD71DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMBAPDODMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMBAPDODMC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLLKIHLLNOO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OLLKIHLLNOO { static constexpr ::std::uintptr_t rva = 0xBD71DC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OLLKIHLLNOO"; using Fn = Fn_OLLKIHLLNOO; };
    ::System::UInt32 OLLKIHLLNOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMBAPDODMC_OLLKIHLLNOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMBAPDODMC_OLLKIHLLNOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_OLLKIHLLNOO() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBD71DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMBAPDODMC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMBAPDODMC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IOBOGHECJNH = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IOBOGHECJNH { static constexpr ::std::uintptr_t rva = 0xBD71E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IOBOGHECJNH"; using Fn = Fn_IOBOGHECJNH; };
    ::System::Boolean IOBOGHECJNH(::UnityEngine::Vector2 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMBAPDODMC_IOBOGHECJNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMBAPDODMC_IOBOGHECJNH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IOBOGHECJNH(::UnityEngine::Vector2 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GLLOLGNJBHO = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GLLOLGNJBHO { static constexpr ::std::uintptr_t rva = 0xBD72280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GLLOLGNJBHO"; using Fn = Fn_GLLOLGNJBHO; };
    ::System::Boolean GLLOLGNJBHO(::UnityEngine::Vector2 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMBAPDODMC_GLLOLGNJBHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMBAPDODMC_GLLOLGNJBHO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GLLOLGNJBHO(::UnityEngine::Vector2 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_JLFGPMDGLIM = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JLFGPMDGLIM { static constexpr ::std::uintptr_t rva = 0xBD72400u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLFGPMDGLIM"; using Fn = Fn_JLFGPMDGLIM; };
    ::System::Void JLFGPMDGLIM(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMBAPDODMC_JLFGPMDGLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMBAPDODMC_JLFGPMDGLIM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_JLFGPMDGLIM(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_EIKBOGJKELF = ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIKBOGJKELF { static constexpr ::std::uintptr_t rva = 0xBD71FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIKBOGJKELF"; using Fn = Fn_EIKBOGJKELF; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* EIKBOGJKELF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMBAPDODMC_EIKBOGJKELF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMBAPDODMC_EIKBOGJKELF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDAIMCILPAM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, const ::MethodInfo*);
    struct Hook_KDAIMCILPAM { static constexpr ::std::uintptr_t rva = 0xBD720F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDAIMCILPAM"; using Fn = Fn_KDAIMCILPAM; };
    ::System::Void KDAIMCILPAM(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMBAPDODMC_KDAIMCILPAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMBAPDODMC_KDAIMCILPAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKKJEPCPCKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKKJEPCPCKN { static constexpr ::std::uintptr_t rva = 0xBD71F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKJEPCPCKN"; using Fn = Fn_CKKJEPCPCKN; };
    ::System::Void CKKJEPCPCKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGMBAPDODMC_CKKJEPCPCKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGMBAPDODMC_CKKJEPCPCKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGMBAPDODMC) == 0x20, "IGMBAPDODMC size mismatch");
static_assert(offsetof(IGMBAPDODMC, KHOOPPKNFPA) == 0x18, "IGMBAPDODMC.KHOOPPKNFPA offset mismatch");
UNITYSDK_DIAG_POP
