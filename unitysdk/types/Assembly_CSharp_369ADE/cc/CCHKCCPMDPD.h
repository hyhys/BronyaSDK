#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CCHKCCPMDPD_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E9A80)
#define CCHKCCPMDPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7E9BA0)
#define CCHKCCPMDPD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD7E9C70)
#define CCHKCCPMDPD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD7EA0E0)
#define CCHKCCPMDPD_TICK_OFFSET UNITYSDK_OFFSET(0xD7EA130)
#define CCHKCCPMDPD_MFLAEJDICJC_OFFSET UNITYSDK_OFFSET(0xD7E9E00)
#define CCHKCCPMDPD_EEKEIPKOEKN_OFFSET UNITYSDK_OFFSET(0xD7EA2D0)
#define CCHKCCPMDPD_INPHBLMECCB_OFFSET UNITYSDK_OFFSET(0xD7EA5A0)

namespace offsets {
struct CCHKCCPMDPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56204u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFOMKIPFGMP = 0x18u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_MMGFBHHLLOA = 0x38u;
    static constexpr ::std::size_t kField_EEGKNKIBLHB = 0x40u;
    static constexpr ::std::size_t kField_KKFCJOJLGCO = 0x48u;
    static constexpr ::std::size_t kField_BLMPGAGBHHK = 0x50u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E9A80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7E9BA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD7E9C70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD7EA0E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD7EA130u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MFLAEJDICJC = 0xD7E9E00u;
    static constexpr ::std::uintptr_t kRva_EEKEIPKOEKN = 0xD7EA2D0u;
    static constexpr int kSlot_EEKEIPKOEKN = 10;
    static constexpr ::std::uintptr_t kRva_INPHBLMECCB = 0xD7EA5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCHKCCPMDPD_TypeDefinitionIndex = 56204u;
#pragma pack(push, 1)
class CCHKCCPMDPD : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* IFOMKIPFGMP; // 0x18
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::EKBAMCGELAK* OFKGLJOAMLD; // 0x30
    ::Il2CppArray<::NAOKFLDEDBJ*>* MMGFBHHLLOA; // 0x38
    ::EBBBJDPGDFG* EEGKNKIBLHB; // 0x40
    ::RPG::GameCore::GameEntity* KKFCJOJLGCO; // 0x48
    ::System::Int32 BLMPGAGBHHK; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::GameCore::FixPoint KBDPMBDJIOF; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EKBAMCGELAK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EKBAMCGELAK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHKCCPMDPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EKBAMCGELAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHKCCPMDPD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7E9BA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHKCCPMDPD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHKCCPMDPD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD7E9C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHKCCPMDPD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHKCCPMDPD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD7EA0E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHKCCPMDPD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHKCCPMDPD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD7EA130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHKCCPMDPD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHKCCPMDPD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MFLAEJDICJC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MFLAEJDICJC { static constexpr ::std::uintptr_t rva = 0xD7E9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFLAEJDICJC"; using Fn = Fn_MFLAEJDICJC; };
    ::System::Void MFLAEJDICJC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHKCCPMDPD_MFLAEJDICJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHKCCPMDPD_MFLAEJDICJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEKEIPKOEKN = ::NAOKFLDEDBJ* (*)(void*, ::OHHPOGMFPBF*, const ::MethodInfo*);
    struct Hook_EEKEIPKOEKN { static constexpr ::std::uintptr_t rva = 0xD7EA2D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EEKEIPKOEKN"; using Fn = Fn_EEKEIPKOEKN; };
    ::NAOKFLDEDBJ* EEKEIPKOEKN(::OHHPOGMFPBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHKCCPMDPD_EEKEIPKOEKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAOKFLDEDBJ* (*)(void*, ::OHHPOGMFPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHKCCPMDPD_EEKEIPKOEKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NAOKFLDEDBJ* CallVirtual_EEKEIPKOEKN(::OHHPOGMFPBF* a1) {
        return ::unitysdk::invoke_virtual<::NAOKFLDEDBJ*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_INPHBLMECCB = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook_INPHBLMECCB { static constexpr ::std::uintptr_t rva = 0xD7EA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INPHBLMECCB"; using Fn = Fn_INPHBLMECCB; };
    ::System::Void INPHBLMECCB(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHKCCPMDPD_INPHBLMECCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHKCCPMDPD_INPHBLMECCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCHKCCPMDPD) == 0x60, "CCHKCCPMDPD size mismatch");
static_assert(offsetof(CCHKCCPMDPD, IFOMKIPFGMP) == 0x18, "CCHKCCPMDPD.IFOMKIPFGMP offset mismatch");
static_assert(offsetof(CCHKCCPMDPD, OJAHLJGABMJ) == 0x20, "CCHKCCPMDPD.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(CCHKCCPMDPD, DDDNLILNMKA) == 0x28, "CCHKCCPMDPD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CCHKCCPMDPD, OFKGLJOAMLD) == 0x30, "CCHKCCPMDPD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CCHKCCPMDPD, MMGFBHHLLOA) == 0x38, "CCHKCCPMDPD.MMGFBHHLLOA offset mismatch");
static_assert(offsetof(CCHKCCPMDPD, EEGKNKIBLHB) == 0x40, "CCHKCCPMDPD.EEGKNKIBLHB offset mismatch");
static_assert(offsetof(CCHKCCPMDPD, KKFCJOJLGCO) == 0x48, "CCHKCCPMDPD.KKFCJOJLGCO offset mismatch");
static_assert(offsetof(CCHKCCPMDPD, BLMPGAGBHHK) == 0x50, "CCHKCCPMDPD.BLMPGAGBHHK offset mismatch");
static_assert(offsetof(CCHKCCPMDPD, KBDPMBDJIOF) == 0x58, "CCHKCCPMDPD.KBDPMBDJIOF offset mismatch");
UNITYSDK_DIAG_POP
