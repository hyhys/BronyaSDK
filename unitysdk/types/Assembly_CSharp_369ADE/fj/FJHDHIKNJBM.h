#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FJHDHIKNJBM_CTOR_OFFSET UNITYSDK_OFFSET(0x1721C990)
#define FJHDHIKNJBM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1721CA80)
#define FJHDHIKNJBM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1721CF70)
#define FJHDHIKNJBM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1721D030)
#define FJHDHIKNJBM_LMIBNFNIKDC_OFFSET UNITYSDK_OFFSET(0x1721CD20)
#define FJHDHIKNJBM_TICK_OFFSET UNITYSDK_OFFSET(0x1721D1A0)

namespace offsets {
struct FJHDHIKNJBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55043u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_AGDJANGLELC = 0x20u;
    static constexpr ::std::size_t kField_CNDAFHGGFOE = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::size_t kField_HPPIMDBIDKA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1721C990u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1721CA80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1721CF70u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1721D030u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMIBNFNIKDC = 0x1721CD20u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1721D1A0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJHDHIKNJBM_TypeDefinitionIndex = 55043u;
#pragma pack(push, 1)
class FJHDHIKNJBM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::RegionEraStateChangeListener* IGHAHBNLIJA; // 0x18
    ::KFELGAIGHAP* AGDJANGLELC; // 0x20
    ::KFELGAIGHAP* CNDAFHGGFOE; // 0x28
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
    ::System::Boolean HPPIMDBIDKA; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RegionEraStateChangeListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1721C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RegionEraStateChangeListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJHDHIKNJBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RegionEraStateChangeListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJHDHIKNJBM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1721CA80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJHDHIKNJBM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJHDHIKNJBM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1721CF70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJHDHIKNJBM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJHDHIKNJBM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1721D030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJHDHIKNJBM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJHDHIKNJBM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMIBNFNIKDC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LMIBNFNIKDC { static constexpr ::std::uintptr_t rva = 0x1721CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMIBNFNIKDC"; using Fn = Fn_LMIBNFNIKDC; };
    ::System::Void LMIBNFNIKDC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJHDHIKNJBM_LMIBNFNIKDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJHDHIKNJBM_LMIBNFNIKDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1721D1A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJHDHIKNJBM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJHDHIKNJBM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJHDHIKNJBM) == 0x40, "FJHDHIKNJBM size mismatch");
static_assert(offsetof(FJHDHIKNJBM, IGHAHBNLIJA) == 0x18, "FJHDHIKNJBM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(FJHDHIKNJBM, AGDJANGLELC) == 0x20, "FJHDHIKNJBM.AGDJANGLELC offset mismatch");
static_assert(offsetof(FJHDHIKNJBM, CNDAFHGGFOE) == 0x28, "FJHDHIKNJBM.CNDAFHGGFOE offset mismatch");
static_assert(offsetof(FJHDHIKNJBM, EEFMDEHLLFI) == 0x30, "FJHDHIKNJBM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FJHDHIKNJBM, HPPIMDBIDKA) == 0x38, "FJHDHIKNJBM.HPPIMDBIDKA offset mismatch");
UNITYSDK_DIAG_POP
