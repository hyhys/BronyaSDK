#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIPCGCCODKC_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A52F0)
#define MIPCGCCODKC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9A5510)
#define MIPCGCCODKC_DLBJHPMCKLJ_OFFSET UNITYSDK_OFFSET(0xC9A56F0)
#define MIPCGCCODKC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9A5770)
#define MIPCGCCODKC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC9A6200)
#define MIPCGCCODKC_TICK_OFFSET UNITYSDK_OFFSET(0xC9A6680)
#define MIPCGCCODKC_DHEKKIOOGCA_OFFSET UNITYSDK_OFFSET(0xC9A5B70)
#define MIPCGCCODKC_IIPAPGAAHGB_OFFSET UNITYSDK_OFFSET(0xC9A5900)
#define MIPCGCCODKC_PKHKDIDNBHD_OFFSET UNITYSDK_OFFSET(0xC9A5F60)
#define MIPCGCCODKC_IFIGDELILBA_OFFSET UNITYSDK_OFFSET(0xC9A6520)
#define MIPCGCCODKC_FKHHFEENKGB_OFFSET UNITYSDK_OFFSET(0xC9A6760)
#define MIPCGCCODKC_ACGKJAEDPMA_OFFSET UNITYSDK_OFFSET(0xC9A60C0)
#define MIPCGCCODKC_PPJPJNMHINL_OFFSET UNITYSDK_OFFSET(0xC9A67B0)

namespace offsets {
struct MIPCGCCODKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54346u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFMDBDJCCCI = 0x40u;
    static constexpr ::std::size_t kField_NCDEGDCPCHN = 0x48u;
    static constexpr ::std::size_t kField_OMHBEGLDMAM = 0x4Cu;
    static constexpr ::std::size_t kField_POFNNELPPLA = 0x4Du;
    static constexpr ::std::size_t kField_HGEHNAOPPNO = 0x4Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A52F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9A5510u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_DLBJHPMCKLJ = 0xC9A56F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9A5770u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC9A6200u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC9A6680u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DHEKKIOOGCA = 0xC9A5B70u;
    static constexpr ::std::uintptr_t kRva_IIPAPGAAHGB = 0xC9A5900u;
    static constexpr ::std::uintptr_t kRva_PKHKDIDNBHD = 0xC9A5F60u;
    static constexpr ::std::uintptr_t kRva_IFIGDELILBA = 0xC9A6520u;
    static constexpr ::std::uintptr_t kRva_FKHHFEENKGB = 0xC9A6760u;
    static constexpr ::std::uintptr_t kRva_ACGKJAEDPMA = 0xC9A60C0u;
    static constexpr ::std::uintptr_t kRva_PPJPJNMHINL = 0xC9A67B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIPCGCCODKC_TypeDefinitionIndex = 54346u;
#pragma pack(push, 1)
class MIPCGCCODKC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::Il2CppList<::GELIALJDFBL*>* IFMDBDJCCCI; // 0x40
    ::System::Int32 NCDEGDCPCHN; // 0x48
    ::System::Boolean OMHBEGLDMAM; // 0x4C
    ::System::Boolean POFNNELPPLA; // 0x4D
    ::System::Boolean HGEHNAOPPNO; // 0x4E
    ::std::uint8_t _tail_pad_0x4F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SO_WeightedSelector*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SO_WeightedSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SO_WeightedSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9A5510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DLBJHPMCKLJ = ::GELIALJDFBL* (*)(void*, const ::MethodInfo*);
    struct Hook_DLBJHPMCKLJ { static constexpr ::std::uintptr_t rva = 0xC9A56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBJHPMCKLJ"; using Fn = Fn_DLBJHPMCKLJ; };
    ::GELIALJDFBL* DLBJHPMCKLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_DLBJHPMCKLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_DLBJHPMCKLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9A5770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC9A6200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC9A6680u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DHEKKIOOGCA = ::RPG::GameCore::TaskState (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DHEKKIOOGCA { static constexpr ::std::uintptr_t rva = 0xC9A5B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHEKKIOOGCA"; using Fn = Fn_DHEKKIOOGCA; };
    ::RPG::GameCore::TaskState DHEKKIOOGCA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_DHEKKIOOGCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_DHEKKIOOGCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIPAPGAAHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIPAPGAAHGB { static constexpr ::std::uintptr_t rva = 0xC9A5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIPAPGAAHGB"; using Fn = Fn_IIPAPGAAHGB; };
    ::System::Void IIPAPGAAHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_IIPAPGAAHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_IIPAPGAAHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKHKDIDNBHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKHKDIDNBHD { static constexpr ::std::uintptr_t rva = 0xC9A5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKHKDIDNBHD"; using Fn = Fn_PKHKDIDNBHD; };
    ::System::Void PKHKDIDNBHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_PKHKDIDNBHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_PKHKDIDNBHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFIGDELILBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFIGDELILBA { static constexpr ::std::uintptr_t rva = 0xC9A6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFIGDELILBA"; using Fn = Fn_IFIGDELILBA; };
    ::System::Void IFIGDELILBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_IFIGDELILBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_IFIGDELILBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKHHFEENKGB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FKHHFEENKGB { static constexpr ::std::uintptr_t rva = 0xC9A6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKHHFEENKGB"; using Fn = Fn_FKHHFEENKGB; };
    ::System::Void FKHHFEENKGB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_FKHHFEENKGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_FKHHFEENKGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACGKJAEDPMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACGKJAEDPMA { static constexpr ::std::uintptr_t rva = 0xC9A60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACGKJAEDPMA"; using Fn = Fn_ACGKJAEDPMA; };
    ::System::Void ACGKJAEDPMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_ACGKJAEDPMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_ACGKJAEDPMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPJPJNMHINL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PPJPJNMHINL { static constexpr ::std::uintptr_t rva = 0xC9A67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPJPJNMHINL"; using Fn = Fn_PPJPJNMHINL; };
    ::System::Int32 PPJPJNMHINL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPCGCCODKC_PPJPJNMHINL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPCGCCODKC_PPJPJNMHINL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIPCGCCODKC) == 0x50, "MIPCGCCODKC size mismatch");
static_assert(offsetof(MIPCGCCODKC, IFMDBDJCCCI) == 0x40, "MIPCGCCODKC.IFMDBDJCCCI offset mismatch");
static_assert(offsetof(MIPCGCCODKC, NCDEGDCPCHN) == 0x48, "MIPCGCCODKC.NCDEGDCPCHN offset mismatch");
static_assert(offsetof(MIPCGCCODKC, OMHBEGLDMAM) == 0x4C, "MIPCGCCODKC.OMHBEGLDMAM offset mismatch");
static_assert(offsetof(MIPCGCCODKC, POFNNELPPLA) == 0x4D, "MIPCGCCODKC.POFNNELPPLA offset mismatch");
static_assert(offsetof(MIPCGCCODKC, HGEHNAOPPNO) == 0x4E, "MIPCGCCODKC.HGEHNAOPPNO offset mismatch");
UNITYSDK_DIAG_POP
