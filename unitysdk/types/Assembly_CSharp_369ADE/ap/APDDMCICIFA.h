#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define APDDMCICIFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1767BA40)
#define APDDMCICIFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1767BAD0)
#define APDDMCICIFA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1767BCD0)
#define APDDMCICIFA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1767C800)
#define APDDMCICIFA_TICK_OFFSET UNITYSDK_OFFSET(0x1767C850)
#define APDDMCICIFA_LHKAHDPDIAK_OFFSET UNITYSDK_OFFSET(0x1767BD20)
#define APDDMCICIFA_FJDKOFADIOF_OFFSET UNITYSDK_OFFSET(0x1767BBB0)
#define APDDMCICIFA_ONSPAWNASYNC_OFFSET UNITYSDK_OFFSET(0x1767C910)
#define APDDMCICIFA_ONCANCELSPAWN_OFFSET UNITYSDK_OFFSET(0x1767C9B0)
#define APDDMCICIFA_USELIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x1767CA10)

namespace offsets {
struct APDDMCICIFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57235u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MACKGFGJMLE = 0x18u;
    static constexpr ::std::size_t kField_CGBLGAHEEKJ = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_PEEGKDBDBNO = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767BA40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1767BAD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1767BCD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1767C800u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1767C850u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LHKAHDPDIAK = 0x1767BD20u;
    static constexpr ::std::uintptr_t kRva_FJDKOFADIOF = 0x1767BBB0u;
    static constexpr ::std::uintptr_t kRva_OnSpawnAsync = 0x1767C910u;
    static constexpr int kSlot_OnSpawnAsync = 10;
    static constexpr ::std::uintptr_t kRva_OnCancelSpawn = 0x1767C9B0u;
    static constexpr int kSlot_OnCancelSpawn = 11;
    static constexpr ::std::uintptr_t kRva_UseLightWeightDeactive = 0x1767CA10u;
    static constexpr int kSlot_UseLightWeightDeactive = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APDDMCICIFA_TypeDefinitionIndex = 57235u;
#pragma pack(push, 1)
class APDDMCICIFA : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* MACKGFGJMLE; // 0x18
    ::System::String* CGBLGAHEEKJ; // 0x20
    ::RPG::GameCore::CharacterChangeModel* OFKGLJOAMLD; // 0x28
    ::UnityEngine::GameObject* PEEGKDBDBNO; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CharacterChangeModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CharacterChangeModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDDMCICIFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CharacterChangeModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDDMCICIFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1767BAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDDMCICIFA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDDMCICIFA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1767BCD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDDMCICIFA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDDMCICIFA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1767C800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDDMCICIFA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDDMCICIFA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1767C850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDDMCICIFA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDDMCICIFA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LHKAHDPDIAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHKAHDPDIAK { static constexpr ::std::uintptr_t rva = 0x1767BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHKAHDPDIAK"; using Fn = Fn_LHKAHDPDIAK; };
    ::System::Void LHKAHDPDIAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDDMCICIFA_LHKAHDPDIAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDDMCICIFA_LHKAHDPDIAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJDKOFADIOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJDKOFADIOF { static constexpr ::std::uintptr_t rva = 0x1767BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJDKOFADIOF"; using Fn = Fn_FJDKOFADIOF; };
    ::System::Void FJDKOFADIOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDDMCICIFA_FJDKOFADIOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDDMCICIFA_FJDKOFADIOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSpawnAsync = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnSpawnAsync { static constexpr ::std::uintptr_t rva = 0x1767C910u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnSpawnAsync"; using Fn = Fn_OnSpawnAsync; };
    ::System::Void OnSpawnAsync(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDDMCICIFA_ONSPAWNASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDDMCICIFA_ONSPAWNASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpawnAsync(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnCancelSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCancelSpawn { static constexpr ::std::uintptr_t rva = 0x1767C9B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnCancelSpawn"; using Fn = Fn_OnCancelSpawn; };
    ::System::Void OnCancelSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDDMCICIFA_ONCANCELSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDDMCICIFA_ONCANCELSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancelSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_UseLightWeightDeactive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseLightWeightDeactive { static constexpr ::std::uintptr_t rva = 0x1767CA10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "UseLightWeightDeactive"; using Fn = Fn_UseLightWeightDeactive; };
    ::System::Boolean UseLightWeightDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDDMCICIFA_USELIGHTWEIGHTDEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDDMCICIFA_USELIGHTWEIGHTDEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseLightWeightDeactive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APDDMCICIFA) == 0x40, "APDDMCICIFA size mismatch");
static_assert(offsetof(APDDMCICIFA, MACKGFGJMLE) == 0x18, "APDDMCICIFA.MACKGFGJMLE offset mismatch");
static_assert(offsetof(APDDMCICIFA, CGBLGAHEEKJ) == 0x20, "APDDMCICIFA.CGBLGAHEEKJ offset mismatch");
static_assert(offsetof(APDDMCICIFA, OFKGLJOAMLD) == 0x28, "APDDMCICIFA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(APDDMCICIFA, PEEGKDBDBNO) == 0x30, "APDDMCICIFA.PEEGKDBDBNO offset mismatch");
static_assert(offsetof(APDDMCICIFA, DDDNLILNMKA) == 0x38, "APDDMCICIFA.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
