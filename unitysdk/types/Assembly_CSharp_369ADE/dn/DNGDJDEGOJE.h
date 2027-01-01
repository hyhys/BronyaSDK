#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DNGDJDEGOJE_CTOR_OFFSET UNITYSDK_OFFSET(0x137F25A0)
#define DNGDJDEGOJE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x137F25B0)
#define DNGDJDEGOJE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x137F2720)
#define DNGDJDEGOJE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x137F2C90)
#define DNGDJDEGOJE_TICK_OFFSET UNITYSDK_OFFSET(0x137F2E00)
#define DNGDJDEGOJE_NAIHGCPIPOA_OFFSET UNITYSDK_OFFSET(0x137F2AB0)
#define DNGDJDEGOJE_LHDNNCEKDKI_OFFSET UNITYSDK_OFFSET(0x137F2FB0)
#define DNGDJDEGOJE_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0x137F31E0)
#define DNGDJDEGOJE_DKNOCPGBHLB_OFFSET UNITYSDK_OFFSET(0x137F3360)
#define DNGDJDEGOJE_AKFMBGGEHGO_OFFSET UNITYSDK_OFFSET(0x137F28D0)
#define DNGDJDEGOJE_FIEINEFIICJ_OFFSET UNITYSDK_OFFSET(0x137F3620)

namespace offsets {
struct DNGDJDEGOJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61273u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_LFHBCLAILOB = 0x20u;
    static constexpr ::std::size_t kField_IFJMGDPKMNI = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_GLHFPIGMBLN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137F25A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x137F25B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x137F2720u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x137F2C90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x137F2E00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NAIHGCPIPOA = 0x137F2AB0u;
    static constexpr ::std::uintptr_t kRva_LHDNNCEKDKI = 0x137F2FB0u;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0x137F31E0u;
    static constexpr ::std::uintptr_t kRva_DKNOCPGBHLB = 0x137F3360u;
    static constexpr ::std::uintptr_t kRva_AKFMBGGEHGO = 0x137F28D0u;
    static constexpr ::std::uintptr_t kRva_FIEINEFIICJ = 0x137F3620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNGDJDEGOJE_TypeDefinitionIndex = 61273u;
#pragma pack(push, 1)
class DNGDJDEGOJE : public ::GELIALJDFBL {
public:
    using NKOGNGOEDEM = ::DNGDJDEGOJE__NKOGNGOEDEM;
    using FNLEKDAJNCO = ::DNGDJDEGOJE__FNLEKDAJNCO;
    using JEBDBBHPHGE = ::DNGDJDEGOJE__JEBDBBHPHGE;
    using PMOFDKGJFID = ::DNGDJDEGOJE__PMOFDKGJFID;
    using ALOOBJDODMA = ::DNGDJDEGOJE__ALOOBJDODMA;
    using MKJHHIBLGKM = ::DNGDJDEGOJE__MKJHHIBLGKM;
    using MJLGBIMNEIJ = ::DNGDJDEGOJE__MJLGBIMNEIJ;
    using OFGGHCEPLHC = ::DNGDJDEGOJE__OFGGHCEPLHC;
    ::RPG::GameCore::WaitBattleOperation* OFKGLJOAMLD; // 0x18
    ::DNGDJDEGOJE__NKOGNGOEDEM* LFHBCLAILOB; // 0x20
    ::NECBBLNKIII* IFJMGDPKMNI; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::System::Single GLHFPIGMBLN; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitBattleOperation*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137F25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitBattleOperation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitBattleOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x137F25B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x137F2720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x137F2C90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x137F2E00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NAIHGCPIPOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAIHGCPIPOA { static constexpr ::std::uintptr_t rva = 0x137F2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAIHGCPIPOA"; using Fn = Fn_NAIHGCPIPOA; };
    ::System::Void NAIHGCPIPOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_NAIHGCPIPOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_NAIHGCPIPOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHDNNCEKDKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHDNNCEKDKI { static constexpr ::std::uintptr_t rva = 0x137F2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHDNNCEKDKI"; using Fn = Fn_LHDNNCEKDKI; };
    ::System::Void LHDNNCEKDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_LHDNNCEKDKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_LHDNNCEKDKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0x137F31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKNOCPGBHLB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DKNOCPGBHLB { static constexpr ::std::uintptr_t rva = 0x137F3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKNOCPGBHLB"; using Fn = Fn_DKNOCPGBHLB; };
    ::System::Int32 DKNOCPGBHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_DKNOCPGBHLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_DKNOCPGBHLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKFMBGGEHGO = ::DNGDJDEGOJE__NKOGNGOEDEM* (*)(void*, const ::MethodInfo*);
    struct Hook_AKFMBGGEHGO { static constexpr ::std::uintptr_t rva = 0x137F28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKFMBGGEHGO"; using Fn = Fn_AKFMBGGEHGO; };
    ::DNGDJDEGOJE__NKOGNGOEDEM* AKFMBGGEHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_AKFMBGGEHGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DNGDJDEGOJE__NKOGNGOEDEM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_AKFMBGGEHGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIEINEFIICJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FIEINEFIICJ { static constexpr ::std::uintptr_t rva = 0x137F3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIEINEFIICJ"; using Fn = Fn_FIEINEFIICJ; };
    ::System::String* FIEINEFIICJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_FIEINEFIICJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_FIEINEFIICJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNGDJDEGOJE) == 0x40, "DNGDJDEGOJE size mismatch");
static_assert(offsetof(DNGDJDEGOJE, OFKGLJOAMLD) == 0x18, "DNGDJDEGOJE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DNGDJDEGOJE, LFHBCLAILOB) == 0x20, "DNGDJDEGOJE.LFHBCLAILOB offset mismatch");
static_assert(offsetof(DNGDJDEGOJE, IFJMGDPKMNI) == 0x28, "DNGDJDEGOJE.IFJMGDPKMNI offset mismatch");
static_assert(offsetof(DNGDJDEGOJE, DDDNLILNMKA) == 0x30, "DNGDJDEGOJE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DNGDJDEGOJE, GLHFPIGMBLN) == 0x38, "DNGDJDEGOJE.GLHFPIGMBLN offset mismatch");
UNITYSDK_DIAG_POP
