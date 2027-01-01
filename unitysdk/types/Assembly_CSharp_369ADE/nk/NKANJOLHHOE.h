#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NKANJOLHHOE_CTOR_OFFSET UNITYSDK_OFFSET(0xCCBF560)
#define NKANJOLHHOE_FFFOKHFCLBI_OFFSET UNITYSDK_OFFSET(0xCCBF6A0)
#define NKANJOLHHOE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCBF950)
#define NKANJOLHHOE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCCBFB30)
#define NKANJOLHHOE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCCBFD50)
#define NKANJOLHHOE_TICK_OFFSET UNITYSDK_OFFSET(0xCCBFDC0)
#define NKANJOLHHOE_PGAIJGLFIFI_OFFSET UNITYSDK_OFFSET(0xCCC01A0)
#define NKANJOLHHOE_KGFCAODCNMB_OFFSET UNITYSDK_OFFSET(0xCCC01F0)
#define NKANJOLHHOE_GMCLFNKAHIM_OFFSET UNITYSDK_OFFSET(0xCCC0480)
#define NKANJOLHHOE_PFGJGJIMKDO_OFFSET UNITYSDK_OFFSET(0xCCBFBF0)
#define NKANJOLHHOE_LDDLBMMAHIJ_OFFSET UNITYSDK_OFFSET(0xCCBFCA0)
#define NKANJOLHHOE_NLDABELPNNP_OFFSET UNITYSDK_OFFSET(0xCCC02A0)
#define NKANJOLHHOE_HIFNLJEHCLB_OFFSET UNITYSDK_OFFSET(0xCCC0120)

namespace offsets {
struct NKANJOLHHOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61272u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INPJEFACPOH = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_LALNHIHMFAK = 0x30u;
    static constexpr ::std::size_t kField_HLMNPOPCCAG = 0x38u;
    static constexpr ::std::size_t kField_LFOALCFJHMC = 0x40u;
    static constexpr ::std::size_t kField_NBMLBDAFCBM = 0x44u;
    static constexpr ::std::size_t kField_OJNIIIELJGE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCBF560u;
    static constexpr ::std::uintptr_t kRva_FFFOKHFCLBI = 0xCCBF6A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCBF950u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCCBFB30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCCBFD50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCCBFDC0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PGAIJGLFIFI = 0xCCC01A0u;
    static constexpr ::std::uintptr_t kRva_KGFCAODCNMB = 0xCCC01F0u;
    static constexpr ::std::uintptr_t kRva_GMCLFNKAHIM = 0xCCC0480u;
    static constexpr ::std::uintptr_t kRva_PFGJGJIMKDO = 0xCCBFBF0u;
    static constexpr ::std::uintptr_t kRva_LDDLBMMAHIJ = 0xCCBFCA0u;
    static constexpr ::std::uintptr_t kRva_NLDABELPNNP = 0xCCC02A0u;
    static constexpr ::std::uintptr_t kRva_HIFNLJEHCLB = 0xCCC0120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKANJOLHHOE_TypeDefinitionIndex = 61272u;
#pragma pack(push, 1)
class NKANJOLHHOE : public ::GELIALJDFBL {
public:
    ::Il2CppList<::CNCLNAFILDC*>* INPJEFACPOH; // 0x18
    ::RPG::GameCore::WaitBatch* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::KFELGAIGHAP* LALNHIHMFAK; // 0x30
    ::Il2CppList<::CNCLNAFILDC*>* HLMNPOPCCAG; // 0x38
    ::System::Int32 LFOALCFJHMC; // 0x40
    ::System::Boolean NBMLBDAFCBM; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Int32 OJNIIIELJGE; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitBatch*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCBF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitBatch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitBatch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FFFOKHFCLBI = ::System::Void (*)(void*, ::RPG::GameCore::WaitBatchItem*, const ::MethodInfo*);
    struct Hook_FFFOKHFCLBI { static constexpr ::std::uintptr_t rva = 0xCCBF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFFOKHFCLBI"; using Fn = Fn_FFFOKHFCLBI; };
    ::System::Void FFFOKHFCLBI(::RPG::GameCore::WaitBatchItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_FFFOKHFCLBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::WaitBatchItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_FFFOKHFCLBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCBF950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCCBFB30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCCBFD50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCCBFDC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PGAIJGLFIFI = ::System::Void (*)(void*, ::CNCLNAFILDC*, const ::MethodInfo*);
    struct Hook_PGAIJGLFIFI { static constexpr ::std::uintptr_t rva = 0xCCC01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGAIJGLFIFI"; using Fn = Fn_PGAIJGLFIFI; };
    ::System::Void PGAIJGLFIFI(::CNCLNAFILDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_PGAIJGLFIFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNCLNAFILDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_PGAIJGLFIFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGFCAODCNMB = ::System::Void (*)(void*, ::CNCLNAFILDC*, const ::MethodInfo*);
    struct Hook_KGFCAODCNMB { static constexpr ::std::uintptr_t rva = 0xCCC01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGFCAODCNMB"; using Fn = Fn_KGFCAODCNMB; };
    ::System::Void KGFCAODCNMB(::CNCLNAFILDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_KGFCAODCNMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNCLNAFILDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_KGFCAODCNMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMCLFNKAHIM = ::System::Boolean (*)(void*, ::CNCLNAFILDC*, const ::MethodInfo*);
    struct Hook_GMCLFNKAHIM { static constexpr ::std::uintptr_t rva = 0xCCC0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCLFNKAHIM"; using Fn = Fn_GMCLFNKAHIM; };
    ::System::Boolean GMCLFNKAHIM(::CNCLNAFILDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_GMCLFNKAHIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CNCLNAFILDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_GMCLFNKAHIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFGJGJIMKDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFGJGJIMKDO { static constexpr ::std::uintptr_t rva = 0xCCBFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFGJGJIMKDO"; using Fn = Fn_PFGJGJIMKDO; };
    ::System::Void PFGJGJIMKDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_PFGJGJIMKDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_PFGJGJIMKDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDDLBMMAHIJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LDDLBMMAHIJ { static constexpr ::std::uintptr_t rva = 0xCCBFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDDLBMMAHIJ"; using Fn = Fn_LDDLBMMAHIJ; };
    ::System::Void LDDLBMMAHIJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_LDDLBMMAHIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_LDDLBMMAHIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLDABELPNNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLDABELPNNP { static constexpr ::std::uintptr_t rva = 0xCCC02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDABELPNNP"; using Fn = Fn_NLDABELPNNP; };
    ::System::Void NLDABELPNNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_NLDABELPNNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_NLDABELPNNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIFNLJEHCLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIFNLJEHCLB { static constexpr ::std::uintptr_t rva = 0xCCC0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIFNLJEHCLB"; using Fn = Fn_HIFNLJEHCLB; };
    ::System::Void HIFNLJEHCLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKANJOLHHOE_HIFNLJEHCLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKANJOLHHOE_HIFNLJEHCLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKANJOLHHOE) == 0x50, "NKANJOLHHOE size mismatch");
static_assert(offsetof(NKANJOLHHOE, INPJEFACPOH) == 0x18, "NKANJOLHHOE.INPJEFACPOH offset mismatch");
static_assert(offsetof(NKANJOLHHOE, OFKGLJOAMLD) == 0x20, "NKANJOLHHOE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NKANJOLHHOE, DDDNLILNMKA) == 0x28, "NKANJOLHHOE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NKANJOLHHOE, LALNHIHMFAK) == 0x30, "NKANJOLHHOE.LALNHIHMFAK offset mismatch");
static_assert(offsetof(NKANJOLHHOE, HLMNPOPCCAG) == 0x38, "NKANJOLHHOE.HLMNPOPCCAG offset mismatch");
static_assert(offsetof(NKANJOLHHOE, LFOALCFJHMC) == 0x40, "NKANJOLHHOE.LFOALCFJHMC offset mismatch");
static_assert(offsetof(NKANJOLHHOE, NBMLBDAFCBM) == 0x44, "NKANJOLHHOE.NBMLBDAFCBM offset mismatch");
static_assert(offsetof(NKANJOLHHOE, OJNIIIELJGE) == 0x48, "NKANJOLHHOE.OJNIIIELJGE offset mismatch");
UNITYSDK_DIAG_POP
