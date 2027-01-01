#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define CJIANKCKLKA_CTOR_OFFSET UNITYSDK_OFFSET(0xE586B10)
#define CJIANKCKLKA_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xE586420)
#define CJIANKCKLKA_ONSPAWNASYNC_OFFSET UNITYSDK_OFFSET(0xE586430)
#define CJIANKCKLKA_ONCANCELSPAWN_OFFSET UNITYSDK_OFFSET(0xE586870)
#define CJIANKCKLKA_USELIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0xE5868B0)
#define CJIANKCKLKA_CLEAR_OFFSET UNITYSDK_OFFSET(0xE5868F0)

namespace offsets {
struct CJIANKCKLKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71816u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PILMABHICEE = 0x10u;
    static constexpr ::std::size_t kField_FAEGPGKBBLI = 0x18u;
    static constexpr ::std::size_t kField_BHOMJHDIOMH = 0x20u;
    static constexpr ::std::size_t kField_BFDAADMGNFD = 0x28u;
    static constexpr ::std::size_t kField_KJHODFDPOCG = 0x30u;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x38u;
    static constexpr ::std::size_t kField_FLNOBMJMDNG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE586B10u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xE586420u;
    static constexpr int kSlot_get_Priority = 7;
    static constexpr ::std::uintptr_t kRva_OnSpawnAsync = 0xE586430u;
    static constexpr int kSlot_OnSpawnAsync = 4;
    static constexpr ::std::uintptr_t kRva_OnCancelSpawn = 0xE586870u;
    static constexpr int kSlot_OnCancelSpawn = 5;
    static constexpr ::std::uintptr_t kRva_UseLightWeightDeactive = 0xE5868B0u;
    static constexpr int kSlot_UseLightWeightDeactive = 6;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE5868F0u;
    static constexpr int kSlot_Clear = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJIANKCKLKA_TypeDefinitionIndex = 71816u;
#pragma pack(push, 1)
class CJIANKCKLKA : public ::Il2CppObject {
public:
    ::System::String* PILMABHICEE; // 0x10
    ::UnityEngine::GameObject* FAEGPGKBBLI; // 0x18
    ::UnityEngine::GameObject* BHOMJHDIOMH; // 0x20
    ::System::String* BFDAADMGNFD; // 0x28
    ::RPG::Client::ElfFarmCellData* KJHODFDPOCG; // 0x30
    ::UnityEngine::Transform* HFLDHJHJNCF; // 0x38
    ::UnityEngine::Quaternion FLNOBMJMDNG; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE586B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIANKCKLKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIANKCKLKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::RPG::Client::GameObjectSpawnPriority (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xE586420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::RPG::Client::GameObjectSpawnPriority get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIANKCKLKA_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GameObjectSpawnPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIANKCKLKA_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GameObjectSpawnPriority CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GameObjectSpawnPriority>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnSpawnAsync = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnSpawnAsync { static constexpr ::std::uintptr_t rva = 0xE586430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnSpawnAsync"; using Fn = Fn_OnSpawnAsync; };
    ::System::Void OnSpawnAsync(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIANKCKLKA_ONSPAWNASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIANKCKLKA_ONSPAWNASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpawnAsync(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnCancelSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCancelSpawn { static constexpr ::std::uintptr_t rva = 0xE586870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCancelSpawn"; using Fn = Fn_OnCancelSpawn; };
    ::System::Void OnCancelSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIANKCKLKA_ONCANCELSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIANKCKLKA_ONCANCELSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancelSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UseLightWeightDeactive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseLightWeightDeactive { static constexpr ::std::uintptr_t rva = 0xE5868B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UseLightWeightDeactive"; using Fn = Fn_UseLightWeightDeactive; };
    ::System::Boolean UseLightWeightDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIANKCKLKA_USELIGHTWEIGHTDEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIANKCKLKA_USELIGHTWEIGHTDEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseLightWeightDeactive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE5868F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIANKCKLKA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIANKCKLKA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJIANKCKLKA) == 0x50, "CJIANKCKLKA size mismatch");
static_assert(offsetof(CJIANKCKLKA, PILMABHICEE) == 0x10, "CJIANKCKLKA.PILMABHICEE offset mismatch");
static_assert(offsetof(CJIANKCKLKA, FAEGPGKBBLI) == 0x18, "CJIANKCKLKA.FAEGPGKBBLI offset mismatch");
static_assert(offsetof(CJIANKCKLKA, BHOMJHDIOMH) == 0x20, "CJIANKCKLKA.BHOMJHDIOMH offset mismatch");
static_assert(offsetof(CJIANKCKLKA, BFDAADMGNFD) == 0x28, "CJIANKCKLKA.BFDAADMGNFD offset mismatch");
static_assert(offsetof(CJIANKCKLKA, KJHODFDPOCG) == 0x30, "CJIANKCKLKA.KJHODFDPOCG offset mismatch");
static_assert(offsetof(CJIANKCKLKA, HFLDHJHJNCF) == 0x38, "CJIANKCKLKA.HFLDHJHJNCF offset mismatch");
static_assert(offsetof(CJIANKCKLKA, FLNOBMJMDNG) == 0x40, "CJIANKCKLKA.FLNOBMJMDNG offset mismatch");
UNITYSDK_DIAG_POP
