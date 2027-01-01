#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MFAFIHMAKEI_CTOR_OFFSET UNITYSDK_OFFSET(0xC91CF40)
#define MFAFIHMAKEI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC91D0A0)
#define MFAFIHMAKEI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC91D2B0)
#define MFAFIHMAKEI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC91D530)
#define MFAFIHMAKEI_TICK_OFFSET UNITYSDK_OFFSET(0xC91D670)
#define MFAFIHMAKEI_CHOOMNGLJHI_OFFSET UNITYSDK_OFFSET(0xC91D720)
#define MFAFIHMAKEI_LNMOCNDILJN_OFFSET UNITYSDK_OFFSET(0xC91D860)
#define MFAFIHMAKEI_HBLGHOCOHAL_OFFSET UNITYSDK_OFFSET(0xC91D9F0)

namespace offsets {
struct MFAFIHMAKEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61040u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJLJHFHKDCA = 0x18u;
    static constexpr ::std::size_t kField_GNHLFKDFLKO = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_IKNPCLDDCDI = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_CDDKIBEMBOM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC91CF40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC91D0A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC91D2B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC91D530u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC91D670u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CHOOMNGLJHI = 0xC91D720u;
    static constexpr ::std::uintptr_t kRva_LNMOCNDILJN = 0xC91D860u;
    static constexpr ::std::uintptr_t kRva_HBLGHOCOHAL = 0xC91D9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFAFIHMAKEI_TypeDefinitionIndex = 61040u;
#pragma pack(push, 1)
class MFAFIHMAKEI : public ::GELIALJDFBL {
public:
    using ReportResult = ::MFAFIHMAKEI__ReportResult;
    ::KFELGAIGHAP* BJLJHFHKDCA; // 0x18
    ::KFELGAIGHAP* GNHLFKDFLKO; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::KFELGAIGHAP* IKNPCLDDCDI; // 0x30
    ::RPG::GameCore::ShowEnterPasswordPage* OFKGLJOAMLD; // 0x38
    ::KFELGAIGHAP* CDDKIBEMBOM; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowEnterPasswordPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC91CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowEnterPasswordPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAFIHMAKEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowEnterPasswordPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAFIHMAKEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC91D0A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAFIHMAKEI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAFIHMAKEI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC91D2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAFIHMAKEI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAFIHMAKEI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC91D530u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAFIHMAKEI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAFIHMAKEI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC91D670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAFIHMAKEI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAFIHMAKEI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CHOOMNGLJHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHOOMNGLJHI { static constexpr ::std::uintptr_t rva = 0xC91D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHOOMNGLJHI"; using Fn = Fn_CHOOMNGLJHI; };
    ::System::Void CHOOMNGLJHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAFIHMAKEI_CHOOMNGLJHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAFIHMAKEI_CHOOMNGLJHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNMOCNDILJN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LNMOCNDILJN { static constexpr ::std::uintptr_t rva = 0xC91D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMOCNDILJN"; using Fn = Fn_LNMOCNDILJN; };
    ::System::Void LNMOCNDILJN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAFIHMAKEI_LNMOCNDILJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAFIHMAKEI_LNMOCNDILJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBLGHOCOHAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBLGHOCOHAL { static constexpr ::std::uintptr_t rva = 0xC91D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLGHOCOHAL"; using Fn = Fn_HBLGHOCOHAL; };
    ::System::Void HBLGHOCOHAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAFIHMAKEI_HBLGHOCOHAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAFIHMAKEI_HBLGHOCOHAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFAFIHMAKEI) == 0x48, "MFAFIHMAKEI size mismatch");
static_assert(offsetof(MFAFIHMAKEI, BJLJHFHKDCA) == 0x18, "MFAFIHMAKEI.BJLJHFHKDCA offset mismatch");
static_assert(offsetof(MFAFIHMAKEI, GNHLFKDFLKO) == 0x20, "MFAFIHMAKEI.GNHLFKDFLKO offset mismatch");
static_assert(offsetof(MFAFIHMAKEI, DDDNLILNMKA) == 0x28, "MFAFIHMAKEI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MFAFIHMAKEI, IKNPCLDDCDI) == 0x30, "MFAFIHMAKEI.IKNPCLDDCDI offset mismatch");
static_assert(offsetof(MFAFIHMAKEI, OFKGLJOAMLD) == 0x38, "MFAFIHMAKEI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MFAFIHMAKEI, CDDKIBEMBOM) == 0x40, "MFAFIHMAKEI.CDDKIBEMBOM offset mismatch");
UNITYSDK_DIAG_POP
