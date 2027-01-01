#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEOFDMJMGNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC9182F0)
#define MEOFDMJMGNA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC918700)
#define MEOFDMJMGNA_DLBJHPMCKLJ_OFFSET UNITYSDK_OFFSET(0xC9188E0)
#define MEOFDMJMGNA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC918960)
#define MEOFDMJMGNA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC919580)
#define MEOFDMJMGNA_TICK_OFFSET UNITYSDK_OFFSET(0xC919A00)
#define MEOFDMJMGNA_NALNPFBIDCL_OFFSET UNITYSDK_OFFSET(0xC918B10)
#define MEOFDMJMGNA_PKHKDIDNBHD_OFFSET UNITYSDK_OFFSET(0xC9192E0)
#define MEOFDMJMGNA_IFIGDELILBA_OFFSET UNITYSDK_OFFSET(0xC9198A0)
#define MEOFDMJMGNA_FKHHFEENKGB_OFFSET UNITYSDK_OFFSET(0xC919B10)
#define MEOFDMJMGNA_ACGKJAEDPMA_OFFSET UNITYSDK_OFFSET(0xC919440)
#define MEOFDMJMGNA_PPJPJNMHINL_OFFSET UNITYSDK_OFFSET(0xC919B60)

namespace offsets {
struct MEOFDMJMGNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54342u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFMDBDJCCCI = 0x40u;
    static constexpr ::std::size_t kField_POFNNELPPLA = 0x48u;
    static constexpr ::std::size_t kField_OMHBEGLDMAM = 0x49u;
    static constexpr ::std::size_t kField_HGEHNAOPPNO = 0x4Au;
    static constexpr ::std::size_t kField_NCDEGDCPCHN = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9182F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC918700u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_DLBJHPMCKLJ = 0xC9188E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC918960u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC919580u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC919A00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NALNPFBIDCL = 0xC918B10u;
    static constexpr ::std::uintptr_t kRva_PKHKDIDNBHD = 0xC9192E0u;
    static constexpr ::std::uintptr_t kRva_IFIGDELILBA = 0xC9198A0u;
    static constexpr ::std::uintptr_t kRva_FKHHFEENKGB = 0xC919B10u;
    static constexpr ::std::uintptr_t kRva_ACGKJAEDPMA = 0xC919440u;
    static constexpr ::std::uintptr_t kRva_PPJPJNMHINL = 0xC919B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEOFDMJMGNA_TypeDefinitionIndex = 54342u;
#pragma pack(push, 1)
class MEOFDMJMGNA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::Il2CppList<::GELIALJDFBL*>* IFMDBDJCCCI; // 0x40
    ::System::Boolean POFNNELPPLA; // 0x48
    ::System::Boolean OMHBEGLDMAM; // 0x49
    ::System::Boolean HGEHNAOPPNO; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::System::Int32 NCDEGDCPCHN; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SO_Sequence*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9182F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SO_Sequence* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEOFDMJMGNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SO_Sequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEOFDMJMGNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC918700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEOFDMJMGNA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEOFDMJMGNA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DLBJHPMCKLJ = ::GELIALJDFBL* (*)(void*, const ::MethodInfo*);
    struct Hook_DLBJHPMCKLJ { static constexpr ::std::uintptr_t rva = 0xC9188E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBJHPMCKLJ"; using Fn = Fn_DLBJHPMCKLJ; };
    ::GELIALJDFBL* DLBJHPMCKLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEOFDMJMGNA_DLBJHPMCKLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEOFDMJMGNA_DLBJHPMCKLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC918960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEOFDMJMGNA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEOFDMJMGNA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC919580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEOFDMJMGNA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEOFDMJMGNA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC919A00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEOFDMJMGNA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEOFDMJMGNA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NALNPFBIDCL = ::RPG::GameCore::TaskState (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NALNPFBIDCL { static constexpr ::std::uintptr_t rva = 0xC918B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NALNPFBIDCL"; using Fn = Fn_NALNPFBIDCL; };
    ::RPG::GameCore::TaskState NALNPFBIDCL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEOFDMJMGNA_NALNPFBIDCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEOFDMJMGNA_NALNPFBIDCL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKHKDIDNBHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKHKDIDNBHD { static constexpr ::std::uintptr_t rva = 0xC9192E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKHKDIDNBHD"; using Fn = Fn_PKHKDIDNBHD; };
    ::System::Void PKHKDIDNBHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEOFDMJMGNA_PKHKDIDNBHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEOFDMJMGNA_PKHKDIDNBHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFIGDELILBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFIGDELILBA { static constexpr ::std::uintptr_t rva = 0xC9198A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFIGDELILBA"; using Fn = Fn_IFIGDELILBA; };
    ::System::Void IFIGDELILBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEOFDMJMGNA_IFIGDELILBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEOFDMJMGNA_IFIGDELILBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKHHFEENKGB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FKHHFEENKGB { static constexpr ::std::uintptr_t rva = 0xC919B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKHHFEENKGB"; using Fn = Fn_FKHHFEENKGB; };
    ::System::Void FKHHFEENKGB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEOFDMJMGNA_FKHHFEENKGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEOFDMJMGNA_FKHHFEENKGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACGKJAEDPMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACGKJAEDPMA { static constexpr ::std::uintptr_t rva = 0xC919440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACGKJAEDPMA"; using Fn = Fn_ACGKJAEDPMA; };
    ::System::Void ACGKJAEDPMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEOFDMJMGNA_ACGKJAEDPMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEOFDMJMGNA_ACGKJAEDPMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPJPJNMHINL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PPJPJNMHINL { static constexpr ::std::uintptr_t rva = 0xC919B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPJPJNMHINL"; using Fn = Fn_PPJPJNMHINL; };
    ::System::Int32 PPJPJNMHINL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEOFDMJMGNA_PPJPJNMHINL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEOFDMJMGNA_PPJPJNMHINL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEOFDMJMGNA) == 0x50, "MEOFDMJMGNA size mismatch");
static_assert(offsetof(MEOFDMJMGNA, IFMDBDJCCCI) == 0x40, "MEOFDMJMGNA.IFMDBDJCCCI offset mismatch");
static_assert(offsetof(MEOFDMJMGNA, POFNNELPPLA) == 0x48, "MEOFDMJMGNA.POFNNELPPLA offset mismatch");
static_assert(offsetof(MEOFDMJMGNA, OMHBEGLDMAM) == 0x49, "MEOFDMJMGNA.OMHBEGLDMAM offset mismatch");
static_assert(offsetof(MEOFDMJMGNA, HGEHNAOPPNO) == 0x4A, "MEOFDMJMGNA.HGEHNAOPPNO offset mismatch");
static_assert(offsetof(MEOFDMJMGNA, NCDEGDCPCHN) == 0x4C, "MEOFDMJMGNA.NCDEGDCPCHN offset mismatch");
UNITYSDK_DIAG_POP
