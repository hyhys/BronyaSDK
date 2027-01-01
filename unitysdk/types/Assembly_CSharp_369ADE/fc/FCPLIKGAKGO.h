#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCPLIKGAKGO_CTOR_OFFSET UNITYSDK_OFFSET(0x1710D380)
#define FCPLIKGAKGO_IHEFFDKFAOA_OFFSET UNITYSDK_OFFSET(0x1710D180)
#define FCPLIKGAKGO_OODJOHHNMAE_OFFSET UNITYSDK_OFFSET(0x1710D1C0)
#define FCPLIKGAKGO_PJGJOEEHFJI_OFFSET UNITYSDK_OFFSET(0x1710D200)
#define FCPLIKGAKGO_AKFEOCEIABJ_OFFSET UNITYSDK_OFFSET(0x1710D240)
#define FCPLIKGAKGO_OEDMDAMGKBK_OFFSET UNITYSDK_OFFSET(0x1710D280)
#define FCPLIKGAKGO_JDABNIDDIGD_OFFSET UNITYSDK_OFFSET(0x1710D2C0)
#define FCPLIKGAKGO_FEJKIPBHHHG_OFFSET UNITYSDK_OFFSET(0x1710D300)
#define FCPLIKGAKGO_NPOFFJBFGMA_OFFSET UNITYSDK_OFFSET(0x1710D340)
#define FCPLIKGAKGO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1710DC30)
#define FCPLIKGAKGO_OKMAEFDNKJL_OFFSET UNITYSDK_OFFSET(0x1710DEF0)
#define FCPLIKGAKGO_DEMDIHFEGLH_OFFSET UNITYSDK_OFFSET(0x1710DA90)
#define FCPLIKGAKGO_JLCGDPMCIGE_OFFSET UNITYSDK_OFFSET(0x1710DA40)
#define FCPLIKGAKGO_COPGACEDIEI_OFFSET UNITYSDK_OFFSET(0x1710DF40)

namespace offsets {
struct FCPLIKGAKGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83830u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDIBOGDPJDP = 0x10u;
    static constexpr ::std::size_t kField_DOHKKAAKNMC = 0x18u;
    static constexpr ::std::size_t kField_ACDDBICKOEF = 0x20u;
    static constexpr ::std::size_t kField_FADILKPGCEM = 0x28u;
    static constexpr ::std::size_t kField_GMFEDAIACMM = 0x30u;
    static constexpr ::std::size_t kField_IDCHGLAFHFD = 0x38u;
    static constexpr ::std::size_t kField_EHPIOONINEC = 0x40u;
    static constexpr ::std::size_t kField_GKELCEIPBPB = 0x48u;
    static constexpr ::std::size_t kField_PILFEGOFPKC = 0x50u;
    static constexpr ::std::size_t kField_IDMKFFMGJJJ = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1710D380u;
    static constexpr ::std::uintptr_t kRva_IHEFFDKFAOA = 0x1710D180u;
    static constexpr int kSlot_IHEFFDKFAOA = 4;
    static constexpr ::std::uintptr_t kRva_OODJOHHNMAE = 0x1710D1C0u;
    static constexpr int kSlot_OODJOHHNMAE = 5;
    static constexpr ::std::uintptr_t kRva_PJGJOEEHFJI = 0x1710D200u;
    static constexpr int kSlot_PJGJOEEHFJI = 6;
    static constexpr ::std::uintptr_t kRva_AKFEOCEIABJ = 0x1710D240u;
    static constexpr int kSlot_AKFEOCEIABJ = 7;
    static constexpr ::std::uintptr_t kRva_OEDMDAMGKBK = 0x1710D280u;
    static constexpr int kSlot_OEDMDAMGKBK = 8;
    static constexpr ::std::uintptr_t kRva_JDABNIDDIGD = 0x1710D2C0u;
    static constexpr int kSlot_JDABNIDDIGD = 9;
    static constexpr ::std::uintptr_t kRva_FEJKIPBHHHG = 0x1710D300u;
    static constexpr int kSlot_FEJKIPBHHHG = 10;
    static constexpr ::std::uintptr_t kRva_NPOFFJBFGMA = 0x1710D340u;
    static constexpr int kSlot_NPOFFJBFGMA = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1710DC30u;
    static constexpr int kSlot_Dispose = 12;
    static constexpr ::std::uintptr_t kRva_OKMAEFDNKJL = 0x1710DEF0u;
    static constexpr ::std::uintptr_t kRva_DEMDIHFEGLH = 0x1710DA90u;
    static constexpr ::std::uintptr_t kRva_JLCGDPMCIGE = 0x1710DA40u;
    static constexpr ::std::uintptr_t kRva_COPGACEDIEI = 0x1710DF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCPLIKGAKGO_TypeDefinitionIndex = 83830u;
#pragma pack(push, 1)
class FCPLIKGAKGO : public ::Il2CppObject {
public:
    ::Il2CppObject* IDIBOGDPJDP; // 0x10
    ::Il2CppObject* DOHKKAAKNMC; // 0x18
    ::Il2CppObject* ACDDBICKOEF; // 0x20
    ::Il2CppObject* FADILKPGCEM; // 0x28
    ::Il2CppObject* GMFEDAIACMM; // 0x30
    ::Il2CppObject* IDCHGLAFHFD; // 0x38
    ::Il2CppObject* EHPIOONINEC; // 0x40
    ::Il2CppObject* GKELCEIPBPB; // 0x48
    ::System::UInt32 PILFEGOFPKC; // 0x50
    ::System::UInt32 IDMKFFMGJJJ; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1710D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHEFFDKFAOA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IHEFFDKFAOA { static constexpr ::std::uintptr_t rva = 0x1710D180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IHEFFDKFAOA"; using Fn = Fn_IHEFFDKFAOA; };
    ::Il2CppObject* IHEFFDKFAOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_IHEFFDKFAOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_IHEFFDKFAOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IHEFFDKFAOA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OODJOHHNMAE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OODJOHHNMAE { static constexpr ::std::uintptr_t rva = 0x1710D1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OODJOHHNMAE"; using Fn = Fn_OODJOHHNMAE; };
    ::Il2CppObject* OODJOHHNMAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_OODJOHHNMAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_OODJOHHNMAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OODJOHHNMAE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PJGJOEEHFJI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PJGJOEEHFJI { static constexpr ::std::uintptr_t rva = 0x1710D200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PJGJOEEHFJI"; using Fn = Fn_PJGJOEEHFJI; };
    ::Il2CppObject* PJGJOEEHFJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_PJGJOEEHFJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_PJGJOEEHFJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PJGJOEEHFJI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AKFEOCEIABJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AKFEOCEIABJ { static constexpr ::std::uintptr_t rva = 0x1710D240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AKFEOCEIABJ"; using Fn = Fn_AKFEOCEIABJ; };
    ::Il2CppObject* AKFEOCEIABJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_AKFEOCEIABJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_AKFEOCEIABJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AKFEOCEIABJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OEDMDAMGKBK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OEDMDAMGKBK { static constexpr ::std::uintptr_t rva = 0x1710D280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OEDMDAMGKBK"; using Fn = Fn_OEDMDAMGKBK; };
    ::Il2CppObject* OEDMDAMGKBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_OEDMDAMGKBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_OEDMDAMGKBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OEDMDAMGKBK() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JDABNIDDIGD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JDABNIDDIGD { static constexpr ::std::uintptr_t rva = 0x1710D2C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JDABNIDDIGD"; using Fn = Fn_JDABNIDDIGD; };
    ::Il2CppObject* JDABNIDDIGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_JDABNIDDIGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_JDABNIDDIGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JDABNIDDIGD() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FEJKIPBHHHG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FEJKIPBHHHG { static constexpr ::std::uintptr_t rva = 0x1710D300u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FEJKIPBHHHG"; using Fn = Fn_FEJKIPBHHHG; };
    ::Il2CppObject* FEJKIPBHHHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_FEJKIPBHHHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_FEJKIPBHHHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FEJKIPBHHHG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NPOFFJBFGMA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NPOFFJBFGMA { static constexpr ::std::uintptr_t rva = 0x1710D340u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NPOFFJBFGMA"; using Fn = Fn_NPOFFJBFGMA; };
    ::Il2CppObject* NPOFFJBFGMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_NPOFFJBFGMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_NPOFFJBFGMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NPOFFJBFGMA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1710DC30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OKMAEFDNKJL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OKMAEFDNKJL { static constexpr ::std::uintptr_t rva = 0x1710DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKMAEFDNKJL"; using Fn = Fn_OKMAEFDNKJL; };
    ::System::Void OKMAEFDNKJL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_OKMAEFDNKJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_OKMAEFDNKJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEMDIHFEGLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEMDIHFEGLH { static constexpr ::std::uintptr_t rva = 0x1710DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEMDIHFEGLH"; using Fn = Fn_DEMDIHFEGLH; };
    ::System::Void DEMDIHFEGLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_DEMDIHFEGLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_DEMDIHFEGLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLCGDPMCIGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLCGDPMCIGE { static constexpr ::std::uintptr_t rva = 0x1710DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLCGDPMCIGE"; using Fn = Fn_JLCGDPMCIGE; };
    ::System::Boolean JLCGDPMCIGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_JLCGDPMCIGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_JLCGDPMCIGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COPGACEDIEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COPGACEDIEI { static constexpr ::std::uintptr_t rva = 0x1710DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPGACEDIEI"; using Fn = Fn_COPGACEDIEI; };
    ::System::Void COPGACEDIEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCPLIKGAKGO_COPGACEDIEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCPLIKGAKGO_COPGACEDIEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCPLIKGAKGO) == 0x58, "FCPLIKGAKGO size mismatch");
static_assert(offsetof(FCPLIKGAKGO, IDIBOGDPJDP) == 0x10, "FCPLIKGAKGO.IDIBOGDPJDP offset mismatch");
static_assert(offsetof(FCPLIKGAKGO, DOHKKAAKNMC) == 0x18, "FCPLIKGAKGO.DOHKKAAKNMC offset mismatch");
static_assert(offsetof(FCPLIKGAKGO, ACDDBICKOEF) == 0x20, "FCPLIKGAKGO.ACDDBICKOEF offset mismatch");
static_assert(offsetof(FCPLIKGAKGO, FADILKPGCEM) == 0x28, "FCPLIKGAKGO.FADILKPGCEM offset mismatch");
static_assert(offsetof(FCPLIKGAKGO, GMFEDAIACMM) == 0x30, "FCPLIKGAKGO.GMFEDAIACMM offset mismatch");
static_assert(offsetof(FCPLIKGAKGO, IDCHGLAFHFD) == 0x38, "FCPLIKGAKGO.IDCHGLAFHFD offset mismatch");
static_assert(offsetof(FCPLIKGAKGO, EHPIOONINEC) == 0x40, "FCPLIKGAKGO.EHPIOONINEC offset mismatch");
static_assert(offsetof(FCPLIKGAKGO, GKELCEIPBPB) == 0x48, "FCPLIKGAKGO.GKELCEIPBPB offset mismatch");
static_assert(offsetof(FCPLIKGAKGO, PILFEGOFPKC) == 0x50, "FCPLIKGAKGO.PILFEGOFPKC offset mismatch");
static_assert(offsetof(FCPLIKGAKGO, IDMKFFMGJJJ) == 0x54, "FCPLIKGAKGO.IDMKFFMGJJJ offset mismatch");
UNITYSDK_DIAG_POP
