#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BLMGKNOOOJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE5D00)
#define BLMGKNOOOJD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAE5F90)
#define BLMGKNOOOJD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCAE64C0)
#define BLMGKNOOOJD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCAE62E0)
#define BLMGKNOOOJD_TICK_OFFSET UNITYSDK_OFFSET(0xCAE6AE0)
#define BLMGKNOOOJD_DBPPKNEEMKC_OFFSET UNITYSDK_OFFSET(0xCAE6D10)
#define BLMGKNOOOJD_IEACEONEBNA_OFFSET UNITYSDK_OFFSET(0xCAE7370)
#define BLMGKNOOOJD_AIGDDGHMAKH_OFFSET UNITYSDK_OFFSET(0xCAE7540)
#define BLMGKNOOOJD_EIJLEONGMEM_OFFSET UNITYSDK_OFFSET(0xCAE69B0)
#define BLMGKNOOOJD_FENBJIJJJKF_OFFSET UNITYSDK_OFFSET(0xCAE75A0)
#define BLMGKNOOOJD_PAENJEBEHPP_OFFSET UNITYSDK_OFFSET(0xCAE76F0)
#define BLMGKNOOOJD_CMFAEMMPMNJ_OFFSET UNITYSDK_OFFSET(0xCAE6EE0)
#define BLMGKNOOOJD_LEMMPIEKFDK_OFFSET UNITYSDK_OFFSET(0xCAE7600)

namespace offsets {
struct BLMGKNOOOJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55667u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLDBKFBECPB = 0x18u;
    static constexpr ::std::size_t kField_IOMHPJIENKM = 0x20u;
    static constexpr ::std::size_t kField_JLGKECEAFIG = 0x28u;
    static constexpr ::std::size_t kField_EOMJAOMPAAH = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x40u;
    static constexpr ::std::size_t kField_BPKFMAOLAOC = 0x48u;
    static constexpr ::std::size_t kField_AIOEAPCKFBM = 0x50u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x58u;
    static constexpr ::std::size_t kField_DNNONPLHEOI = 0x60u;
    static constexpr ::std::size_t kField_BLFDNCLDLMP = 0x64u;
    static constexpr ::std::size_t kField_OHOGFBCFFFN = 0x68u;
    static constexpr ::std::size_t kField_GOPKPNHHLIN = 0x6Cu;
    static constexpr ::std::size_t kField_CDDGJKDCNMH = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE5D00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAE5F90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCAE64C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCAE62E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCAE6AE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DBPPKNEEMKC = 0xCAE6D10u;
    static constexpr ::std::uintptr_t kRva_IEACEONEBNA = 0xCAE7370u;
    static constexpr ::std::uintptr_t kRva_AIGDDGHMAKH = 0xCAE7540u;
    static constexpr ::std::uintptr_t kRva_EIJLEONGMEM = 0xCAE69B0u;
    static constexpr ::std::uintptr_t kRva_FENBJIJJJKF = 0xCAE75A0u;
    static constexpr ::std::uintptr_t kRva_PAENJEBEHPP = 0xCAE76F0u;
    static constexpr ::std::uintptr_t kRva_CMFAEMMPMNJ = 0xCAE6EE0u;
    static constexpr ::std::uintptr_t kRva_LEMMPIEKFDK = 0xCAE7600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLMGKNOOOJD_TypeDefinitionIndex = 55667u;
#pragma pack(push, 1)
class BLMGKNOOOJD : public ::GELIALJDFBL {
public:
    using NCBNBNMIAAL = ::BLMGKNOOOJD__NCBNBNMIAAL;
    ::BLMGKNOOOJD__NCBNBNMIAAL* MLDBKFBECPB; // 0x18
    ::KFELGAIGHAP* IOMHPJIENKM; // 0x20
    ::KFELGAIGHAP* JLGKECEAFIG; // 0x28
    ::BLMGKNOOOJD__NCBNBNMIAAL* EOMJAOMPAAH; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x40
    ::Il2CppArray<::KFELGAIGHAP*>* BPKFMAOLAOC; // 0x48
    ::Il2CppArray<::System::Boolean>* AIOEAPCKFBM; // 0x50
    ::RPG::GameCore::OpenTimeRewindRecreateWorldPage* OFKGLJOAMLD; // 0x58
    ::System::Single DNNONPLHEOI; // 0x60
    ::System::Single BLFDNCLDLMP; // 0x64
    ::System::Int32 OHOGFBCFFFN; // 0x68
    ::System::Int32 GOPKPNHHLIN; // 0x6C
    ::System::Single CDDGJKDCNMH; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenTimeRewindRecreateWorldPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OpenTimeRewindRecreateWorldPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenTimeRewindRecreateWorldPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAE5F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCAE64C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCAE62E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCAE6AE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DBPPKNEEMKC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DBPPKNEEMKC { static constexpr ::std::uintptr_t rva = 0xCAE6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBPPKNEEMKC"; using Fn = Fn_DBPPKNEEMKC; };
    ::System::Void DBPPKNEEMKC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_DBPPKNEEMKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_DBPPKNEEMKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEACEONEBNA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IEACEONEBNA { static constexpr ::std::uintptr_t rva = 0xCAE7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEACEONEBNA"; using Fn = Fn_IEACEONEBNA; };
    ::System::Void IEACEONEBNA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_IEACEONEBNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_IEACEONEBNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIGDDGHMAKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIGDDGHMAKH { static constexpr ::std::uintptr_t rva = 0xCAE7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIGDDGHMAKH"; using Fn = Fn_AIGDDGHMAKH; };
    ::System::Void AIGDDGHMAKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_AIGDDGHMAKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_AIGDDGHMAKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIJLEONGMEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIJLEONGMEM { static constexpr ::std::uintptr_t rva = 0xCAE69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIJLEONGMEM"; using Fn = Fn_EIJLEONGMEM; };
    ::System::Void EIJLEONGMEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_EIJLEONGMEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_EIJLEONGMEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FENBJIJJJKF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FENBJIJJJKF { static constexpr ::std::uintptr_t rva = 0xCAE75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FENBJIJJJKF"; using Fn = Fn_FENBJIJJJKF; };
    ::System::Single FENBJIJJJKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_FENBJIJJJKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_FENBJIJJJKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAENJEBEHPP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PAENJEBEHPP { static constexpr ::std::uintptr_t rva = 0xCAE76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAENJEBEHPP"; using Fn = Fn_PAENJEBEHPP; };
    ::System::Single PAENJEBEHPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_PAENJEBEHPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_PAENJEBEHPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMFAEMMPMNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMFAEMMPMNJ { static constexpr ::std::uintptr_t rva = 0xCAE6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFAEMMPMNJ"; using Fn = Fn_CMFAEMMPMNJ; };
    ::System::Void CMFAEMMPMNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_CMFAEMMPMNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_CMFAEMMPMNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEMMPIEKFDK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LEMMPIEKFDK { static constexpr ::std::uintptr_t rva = 0xCAE7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEMMPIEKFDK"; using Fn = Fn_LEMMPIEKFDK; };
    ::System::Single LEMMPIEKFDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMGKNOOOJD_LEMMPIEKFDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMGKNOOOJD_LEMMPIEKFDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLMGKNOOOJD) == 0x78, "BLMGKNOOOJD size mismatch");
static_assert(offsetof(BLMGKNOOOJD, MLDBKFBECPB) == 0x18, "BLMGKNOOOJD.MLDBKFBECPB offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, IOMHPJIENKM) == 0x20, "BLMGKNOOOJD.IOMHPJIENKM offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, JLGKECEAFIG) == 0x28, "BLMGKNOOOJD.JLGKECEAFIG offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, EOMJAOMPAAH) == 0x30, "BLMGKNOOOJD.EOMJAOMPAAH offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, DDDNLILNMKA) == 0x38, "BLMGKNOOOJD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, KCKEHDGBGGG) == 0x40, "BLMGKNOOOJD.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, BPKFMAOLAOC) == 0x48, "BLMGKNOOOJD.BPKFMAOLAOC offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, AIOEAPCKFBM) == 0x50, "BLMGKNOOOJD.AIOEAPCKFBM offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, OFKGLJOAMLD) == 0x58, "BLMGKNOOOJD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, DNNONPLHEOI) == 0x60, "BLMGKNOOOJD.DNNONPLHEOI offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, BLFDNCLDLMP) == 0x64, "BLMGKNOOOJD.BLFDNCLDLMP offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, OHOGFBCFFFN) == 0x68, "BLMGKNOOOJD.OHOGFBCFFFN offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, GOPKPNHHLIN) == 0x6C, "BLMGKNOOOJD.GOPKPNHHLIN offset mismatch");
static_assert(offsetof(BLMGKNOOOJD, CDDGJKDCNMH) == 0x70, "BLMGKNOOOJD.CDDGJKDCNMH offset mismatch");
UNITYSDK_DIAG_POP
