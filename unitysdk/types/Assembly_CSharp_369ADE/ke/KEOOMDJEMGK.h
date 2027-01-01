#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KEOOMDJEMGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F9380)
#define KEOOMDJEMGK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2F95A0)
#define KEOOMDJEMGK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2F96A0)
#define KEOOMDJEMGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2F96F0)
#define KEOOMDJEMGK_LINOOBJGCGJ_OFFSET UNITYSDK_OFFSET(0xC2F9A30)
#define KEOOMDJEMGK_TICK_OFFSET UNITYSDK_OFFSET(0xC2F9EF0)

namespace offsets {
struct KEOOMDJEMGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55296u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJLJAHMLKIO = 0x18u;
    static constexpr ::std::size_t kField_ENHDENNMJFB = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_JDCHGEBKOAL = 0x30u;
    static constexpr ::std::size_t kField_GHGOMDLAMKI = 0x38u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F9380u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2F95A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC2F96A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2F96F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LINOOBJGCGJ = 0xC2F9A30u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2F9EF0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEOOMDJEMGK_TypeDefinitionIndex = 55296u;
#pragma pack(push, 1)
class KEOOMDJEMGK : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* BJLJAHMLKIO; // 0x18
    ::KFELGAIGHAP* ENHDENNMJFB; // 0x20
    ::RPG::GameCore::MarbleEventListener* IGHAHBNLIJA; // 0x28
    ::KFELGAIGHAP* JDCHGEBKOAL; // 0x30
    ::KFELGAIGHAP* GHGOMDLAMKI; // 0x38
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MarbleEventListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::MarbleEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEOOMDJEMGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MarbleEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEOOMDJEMGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2F95A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEOOMDJEMGK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEOOMDJEMGK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC2F96A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEOOMDJEMGK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEOOMDJEMGK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2F96F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEOOMDJEMGK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEOOMDJEMGK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LINOOBJGCGJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_LINOOBJGCGJ { static constexpr ::std::uintptr_t rva = 0xC2F9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LINOOBJGCGJ"; using Fn = Fn_LINOOBJGCGJ; };
    ::System::Void LINOOBJGCGJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEOOMDJEMGK_LINOOBJGCGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEOOMDJEMGK_LINOOBJGCGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2F9EF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEOOMDJEMGK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEOOMDJEMGK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEOOMDJEMGK) == 0x48, "KEOOMDJEMGK size mismatch");
static_assert(offsetof(KEOOMDJEMGK, BJLJAHMLKIO) == 0x18, "KEOOMDJEMGK.BJLJAHMLKIO offset mismatch");
static_assert(offsetof(KEOOMDJEMGK, ENHDENNMJFB) == 0x20, "KEOOMDJEMGK.ENHDENNMJFB offset mismatch");
static_assert(offsetof(KEOOMDJEMGK, IGHAHBNLIJA) == 0x28, "KEOOMDJEMGK.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KEOOMDJEMGK, JDCHGEBKOAL) == 0x30, "KEOOMDJEMGK.JDCHGEBKOAL offset mismatch");
static_assert(offsetof(KEOOMDJEMGK, GHGOMDLAMKI) == 0x38, "KEOOMDJEMGK.GHGOMDLAMKI offset mismatch");
static_assert(offsetof(KEOOMDJEMGK, EEFMDEHLLFI) == 0x40, "KEOOMDJEMGK.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
