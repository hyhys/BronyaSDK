#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KCOFICMBOMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC2B5190)
#define KCOFICMBOMM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2B5220)
#define KCOFICMBOMM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2B53D0)
#define KCOFICMBOMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2B5570)
#define KCOFICMBOMM_DLDEDBLJNAK_OFFSET UNITYSDK_OFFSET(0xC2B56A0)
#define KCOFICMBOMM_TICK_OFFSET UNITYSDK_OFFSET(0xC2B5910)

namespace offsets {
struct KCOFICMBOMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55035u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_OFGBCFDDPBE = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_HPPIMDBIDKA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2B5190u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2B5220u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC2B53D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2B5570u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_DLDEDBLJNAK = 0xC2B56A0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2B5910u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCOFICMBOMM_TypeDefinitionIndex = 55035u;
#pragma pack(push, 1)
class KCOFICMBOMM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::EntityInEraFlipperSpotAreaListener* IGHAHBNLIJA; // 0x18
    ::KFELGAIGHAP* OFGBCFDDPBE; // 0x20
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
    ::System::Boolean HPPIMDBIDKA; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EntityInEraFlipperSpotAreaListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2B5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::EntityInEraFlipperSpotAreaListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOFICMBOMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EntityInEraFlipperSpotAreaListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOFICMBOMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2B5220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOFICMBOMM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOFICMBOMM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC2B53D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOFICMBOMM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOFICMBOMM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2B5570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOFICMBOMM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOFICMBOMM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DLDEDBLJNAK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDEDBLJNAK { static constexpr ::std::uintptr_t rva = 0xC2B56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDEDBLJNAK"; using Fn = Fn_DLDEDBLJNAK; };
    ::System::Void DLDEDBLJNAK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOFICMBOMM_DLDEDBLJNAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOFICMBOMM_DLDEDBLJNAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2B5910u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOFICMBOMM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOFICMBOMM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCOFICMBOMM) == 0x38, "KCOFICMBOMM size mismatch");
static_assert(offsetof(KCOFICMBOMM, IGHAHBNLIJA) == 0x18, "KCOFICMBOMM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KCOFICMBOMM, OFGBCFDDPBE) == 0x20, "KCOFICMBOMM.OFGBCFDDPBE offset mismatch");
static_assert(offsetof(KCOFICMBOMM, EEFMDEHLLFI) == 0x28, "KCOFICMBOMM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KCOFICMBOMM, HPPIMDBIDKA) == 0x30, "KCOFICMBOMM.HPPIMDBIDKA offset mismatch");
UNITYSDK_DIAG_POP
