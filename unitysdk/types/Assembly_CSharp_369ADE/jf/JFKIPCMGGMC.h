#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFENAEKOKBI.h"

#define JFKIPCMGGMC_CTOR_OFFSET UNITYSDK_OFFSET(0xC07D5D0)
#define JFKIPCMGGMC_CMGEPNMKOIH_OFFSET UNITYSDK_OFFSET(0xC07D510)
#define JFKIPCMGGMC_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xC07D550)
#define JFKIPCMGGMC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC07D560)
#define JFKIPCMGGMC_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC07D5E0)
#define JFKIPCMGGMC_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC07D690)
#define JFKIPCMGGMC_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xC07D860)

namespace offsets {
struct JFKIPCMGGMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82344u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC07D5D0u;
    static constexpr ::std::uintptr_t kRva_CMGEPNMKOIH = 0xC07D510u;
    static constexpr int kSlot_CMGEPNMKOIH = 7;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xC07D550u;
    static constexpr int kSlot_JKOKFFCBJLJ = 8;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC07D560u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC07D5E0u;
    static constexpr int kSlot_CLJEBKODGHK = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC07D690u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xC07D860u;
    static constexpr int kSlot_AHEEAFKFALM = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFKIPCMGGMC_TypeDefinitionIndex = 82344u;
#pragma pack(push, 1)
class JFKIPCMGGMC : public ::EFENAEKOKBI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJDJIIKGLFD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC07D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJDJIIKGLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKIPCMGGMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJDJIIKGLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKIPCMGGMC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMGEPNMKOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CMGEPNMKOIH { static constexpr ::std::uintptr_t rva = 0xC07D510u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CMGEPNMKOIH"; using Fn = Fn_CMGEPNMKOIH; };
    ::System::Boolean CMGEPNMKOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKIPCMGGMC_CMGEPNMKOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKIPCMGGMC_CMGEPNMKOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CMGEPNMKOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xC07D550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKIPCMGGMC_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKIPCMGGMC_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BPLPBPMEODA = ::JFKIPCMGGMC* (*)(::AJDJIIKGLFD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC07D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JFKIPCMGGMC* BPLPBPMEODA(::AJDJIIKGLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKIPCMGGMC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFKIPCMGGMC* (*)(::AJDJIIKGLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKIPCMGGMC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC07D5E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKIPCMGGMC_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKIPCMGGMC_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC07D690u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKIPCMGGMC_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKIPCMGGMC_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xC07D860u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKIPCMGGMC_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKIPCMGGMC_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFKIPCMGGMC) == 0x28, "JFKIPCMGGMC size mismatch");
UNITYSDK_DIAG_POP
