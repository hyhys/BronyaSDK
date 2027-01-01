#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GNHKDOPGHLH_CTOR_OFFSET UNITYSDK_OFFSET(0x175AB3E0)
#define GNHKDOPGHLH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x175AB5B0)
#define GNHKDOPGHLH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x175AB880)
#define GNHKDOPGHLH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175ABB20)
#define GNHKDOPGHLH_NFNLPAJPCLI_OFFSET UNITYSDK_OFFSET(0x175ABF20)
#define GNHKDOPGHLH_CBDNOOBEHBO_OFFSET UNITYSDK_OFFSET(0x175AC350)
#define GNHKDOPGHLH_TICK_OFFSET UNITYSDK_OFFSET(0x175AC780)

namespace offsets {
struct GNHKDOPGHLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55036u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_NPOIKFJCHJL = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_KFMEEBGHGMF = 0x30u;
    static constexpr ::std::size_t kField_FPNIMFDENKJ = 0x38u;
    static constexpr ::std::size_t kField_KPMOLCKCBHO = 0x40u;
    static constexpr ::std::size_t kField_HPPIMDBIDKA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175AB3E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x175AB5B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x175AB880u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175ABB20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NFNLPAJPCLI = 0x175ABF20u;
    static constexpr ::std::uintptr_t kRva_CBDNOOBEHBO = 0x175AC350u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x175AC780u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNHKDOPGHLH_TypeDefinitionIndex = 55036u;
#pragma pack(push, 1)
class GNHKDOPGHLH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::KFELGAIGHAP* NPOIKFJCHJL; // 0x20
    ::RPG::GameCore::EntityOnEraFlippedListener* IGHAHBNLIJA; // 0x28
    ::KFELGAIGHAP* KFMEEBGHGMF; // 0x30
    ::KFELGAIGHAP* FPNIMFDENKJ; // 0x38
    ::KFELGAIGHAP* KPMOLCKCBHO; // 0x40
    ::System::Boolean HPPIMDBIDKA; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EntityOnEraFlippedListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175AB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::EntityOnEraFlippedListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHKDOPGHLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EntityOnEraFlippedListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHKDOPGHLH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x175AB5B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHKDOPGHLH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHKDOPGHLH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x175AB880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHKDOPGHLH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHKDOPGHLH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175ABB20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHKDOPGHLH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHKDOPGHLH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NFNLPAJPCLI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_NFNLPAJPCLI { static constexpr ::std::uintptr_t rva = 0x175ABF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFNLPAJPCLI"; using Fn = Fn_NFNLPAJPCLI; };
    ::System::Void NFNLPAJPCLI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHKDOPGHLH_NFNLPAJPCLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHKDOPGHLH_NFNLPAJPCLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBDNOOBEHBO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_CBDNOOBEHBO { static constexpr ::std::uintptr_t rva = 0x175AC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDNOOBEHBO"; using Fn = Fn_CBDNOOBEHBO; };
    ::System::Void CBDNOOBEHBO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHKDOPGHLH_CBDNOOBEHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHKDOPGHLH_CBDNOOBEHBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x175AC780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHKDOPGHLH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHKDOPGHLH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNHKDOPGHLH) == 0x50, "GNHKDOPGHLH size mismatch");
static_assert(offsetof(GNHKDOPGHLH, EEFMDEHLLFI) == 0x18, "GNHKDOPGHLH.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GNHKDOPGHLH, NPOIKFJCHJL) == 0x20, "GNHKDOPGHLH.NPOIKFJCHJL offset mismatch");
static_assert(offsetof(GNHKDOPGHLH, IGHAHBNLIJA) == 0x28, "GNHKDOPGHLH.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GNHKDOPGHLH, KFMEEBGHGMF) == 0x30, "GNHKDOPGHLH.KFMEEBGHGMF offset mismatch");
static_assert(offsetof(GNHKDOPGHLH, FPNIMFDENKJ) == 0x38, "GNHKDOPGHLH.FPNIMFDENKJ offset mismatch");
static_assert(offsetof(GNHKDOPGHLH, KPMOLCKCBHO) == 0x40, "GNHKDOPGHLH.KPMOLCKCBHO offset mismatch");
static_assert(offsetof(GNHKDOPGHLH, HPPIMDBIDKA) == 0x48, "GNHKDOPGHLH.HPPIMDBIDKA offset mismatch");
UNITYSDK_DIAG_POP
