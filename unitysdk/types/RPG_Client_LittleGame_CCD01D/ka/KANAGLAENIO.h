#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fi/FiveDimEnterType.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fi/FiveDimExitType.h"

#define KANAGLAENIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8B3120)
#define KANAGLAENIO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1E8B25C0)
#define KANAGLAENIO_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E8B2B20)
#define KANAGLAENIO_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E8B2EF0)
#define KANAGLAENIO_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E8B30E0)

namespace offsets {
struct KANAGLAENIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45206u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCIKHPPHHOC = 0x10u;
    static constexpr ::std::size_t kField_HNOEILDODGC = 0x18u;
    static constexpr ::std::size_t kField_IMOFMAEHGPM = 0x20u;
    static constexpr ::std::size_t kField_LJKKLBCOHKO = 0x28u;
    static constexpr ::std::size_t kField_FOGPAKBNFLD = 0x30u;
    static constexpr ::std::size_t kField_HNOMGGONLEI = 0x38u;
    static constexpr ::std::size_t kField_OOLFNOGDCAB = 0x40u;
    static constexpr ::std::size_t kField_EDMKJDNECNE = 0x48u;
    static constexpr ::std::size_t kField_JCLIFKACIJD = 0x50u;
    static constexpr ::std::size_t kField_IKFKEDPGCOD = 0x58u;
    static constexpr ::std::size_t kField_PNKPNLMLHPD = 0x60u;
    static constexpr ::std::size_t kField_MOHHIEHPODI = 0x68u;
    static constexpr ::std::size_t kField_EEJAOGHGIOJ = 0x6Cu;
    static constexpr ::std::size_t kField_LIMLJNAHOKJ = 0x70u;
    static constexpr ::std::size_t kField_PEMECOHNJOD = 0x74u;
    static constexpr ::std::size_t kField_BIIHMECEPPO = 0x78u;
    static constexpr ::std::size_t kField_GFJHOJHILEK = 0x7Cu;
    static constexpr ::std::size_t kField_NGBAKIGBBHP = 0x80u;
    static constexpr ::std::size_t kField_FIBKKAIOABN = 0x84u;
    static constexpr ::std::size_t kField_ALMLPGLFABD = 0x88u;
    static constexpr ::std::size_t kField_BFPKIMNFGCP = 0x8Cu;
    static constexpr ::std::size_t kField_GFMHNEBPKAH = 0x90u;
    static constexpr ::std::size_t kField_CMNJHDMIGND = 0x94u;
    static constexpr ::std::size_t kField_KJNBNAKELOM = 0x98u;
    static constexpr ::std::size_t kField_LLBAPECJJLE = 0x9Cu;
    static constexpr ::std::size_t kField_GDLKFAIBDCJ = 0xA0u;
    static constexpr ::std::size_t kField_OKJPABKIAGI = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8B3120u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1E8B25C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E8B2B20u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E8B2EF0u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E8B30E0u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KANAGLAENIO_TypeDefinitionIndex = 45206u;
#pragma pack(push, 1)
class KANAGLAENIO : public ::Il2CppObject {
public:
    ::Il2CppObject* KCIKHPPHHOC; // 0x10
    ::Il2CppObject* HNOEILDODGC; // 0x18
    ::Il2CppObject* IMOFMAEHGPM; // 0x20
    ::System::String* LJKKLBCOHKO; // 0x28
    ::Il2CppObject* FOGPAKBNFLD; // 0x30
    ::Il2CppObject* HNOMGGONLEI; // 0x38
    ::Il2CppObject* OOLFNOGDCAB; // 0x40
    ::Il2CppObject* EDMKJDNECNE; // 0x48
    ::System::String* JCLIFKACIJD; // 0x50
    ::Il2CppObject* IKFKEDPGCOD; // 0x58
    ::System::String* PNKPNLMLHPD; // 0x60
    ::System::UInt32 MOHHIEHPODI; // 0x68
    ::RPG::Client::LittleGame::FiveDim::FiveDimEnterType EEJAOGHGIOJ; // 0x6C
    ::System::Single LIMLJNAHOKJ; // 0x70
    ::System::UInt32 PEMECOHNJOD; // 0x74
    ::RPG::Client::LittleGame::FiveDim::FiveDimExitType BIIHMECEPPO; // 0x78
    ::System::UInt32 GFJHOJHILEK; // 0x7C
    ::System::UInt32 NGBAKIGBBHP; // 0x80
    ::System::UInt32 FIBKKAIOABN; // 0x84
    ::System::UInt32 ALMLPGLFABD; // 0x88
    ::System::Single BFPKIMNFGCP; // 0x8C
    ::System::UInt32 GFMHNEBPKAH; // 0x90
    ::System::UInt32 CMNJHDMIGND; // 0x94
    ::System::UInt32 KJNBNAKELOM; // 0x98
    ::System::UInt32 LLBAPECJJLE; // 0x9C
    ::System::UInt32 GDLKFAIBDCJ; // 0xA0
    ::System::UInt32 OKJPABKIAGI; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8B3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANAGLAENIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANAGLAENIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1E8B25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANAGLAENIO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANAGLAENIO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E8B2B20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANAGLAENIO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANAGLAENIO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E8B2EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANAGLAENIO_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANAGLAENIO_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E8B30E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANAGLAENIO_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANAGLAENIO_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KANAGLAENIO) == 0xA8, "KANAGLAENIO size mismatch");
static_assert(offsetof(KANAGLAENIO, KCIKHPPHHOC) == 0x10, "KANAGLAENIO.KCIKHPPHHOC offset mismatch");
static_assert(offsetof(KANAGLAENIO, HNOEILDODGC) == 0x18, "KANAGLAENIO.HNOEILDODGC offset mismatch");
static_assert(offsetof(KANAGLAENIO, IMOFMAEHGPM) == 0x20, "KANAGLAENIO.IMOFMAEHGPM offset mismatch");
static_assert(offsetof(KANAGLAENIO, LJKKLBCOHKO) == 0x28, "KANAGLAENIO.LJKKLBCOHKO offset mismatch");
static_assert(offsetof(KANAGLAENIO, FOGPAKBNFLD) == 0x30, "KANAGLAENIO.FOGPAKBNFLD offset mismatch");
static_assert(offsetof(KANAGLAENIO, HNOMGGONLEI) == 0x38, "KANAGLAENIO.HNOMGGONLEI offset mismatch");
static_assert(offsetof(KANAGLAENIO, OOLFNOGDCAB) == 0x40, "KANAGLAENIO.OOLFNOGDCAB offset mismatch");
static_assert(offsetof(KANAGLAENIO, EDMKJDNECNE) == 0x48, "KANAGLAENIO.EDMKJDNECNE offset mismatch");
static_assert(offsetof(KANAGLAENIO, JCLIFKACIJD) == 0x50, "KANAGLAENIO.JCLIFKACIJD offset mismatch");
static_assert(offsetof(KANAGLAENIO, IKFKEDPGCOD) == 0x58, "KANAGLAENIO.IKFKEDPGCOD offset mismatch");
static_assert(offsetof(KANAGLAENIO, PNKPNLMLHPD) == 0x60, "KANAGLAENIO.PNKPNLMLHPD offset mismatch");
static_assert(offsetof(KANAGLAENIO, MOHHIEHPODI) == 0x68, "KANAGLAENIO.MOHHIEHPODI offset mismatch");
static_assert(offsetof(KANAGLAENIO, EEJAOGHGIOJ) == 0x6C, "KANAGLAENIO.EEJAOGHGIOJ offset mismatch");
static_assert(offsetof(KANAGLAENIO, LIMLJNAHOKJ) == 0x70, "KANAGLAENIO.LIMLJNAHOKJ offset mismatch");
static_assert(offsetof(KANAGLAENIO, PEMECOHNJOD) == 0x74, "KANAGLAENIO.PEMECOHNJOD offset mismatch");
static_assert(offsetof(KANAGLAENIO, BIIHMECEPPO) == 0x78, "KANAGLAENIO.BIIHMECEPPO offset mismatch");
static_assert(offsetof(KANAGLAENIO, GFJHOJHILEK) == 0x7C, "KANAGLAENIO.GFJHOJHILEK offset mismatch");
static_assert(offsetof(KANAGLAENIO, NGBAKIGBBHP) == 0x80, "KANAGLAENIO.NGBAKIGBBHP offset mismatch");
static_assert(offsetof(KANAGLAENIO, FIBKKAIOABN) == 0x84, "KANAGLAENIO.FIBKKAIOABN offset mismatch");
static_assert(offsetof(KANAGLAENIO, ALMLPGLFABD) == 0x88, "KANAGLAENIO.ALMLPGLFABD offset mismatch");
static_assert(offsetof(KANAGLAENIO, BFPKIMNFGCP) == 0x8C, "KANAGLAENIO.BFPKIMNFGCP offset mismatch");
static_assert(offsetof(KANAGLAENIO, GFMHNEBPKAH) == 0x90, "KANAGLAENIO.GFMHNEBPKAH offset mismatch");
static_assert(offsetof(KANAGLAENIO, CMNJHDMIGND) == 0x94, "KANAGLAENIO.CMNJHDMIGND offset mismatch");
static_assert(offsetof(KANAGLAENIO, KJNBNAKELOM) == 0x98, "KANAGLAENIO.KJNBNAKELOM offset mismatch");
static_assert(offsetof(KANAGLAENIO, LLBAPECJJLE) == 0x9C, "KANAGLAENIO.LLBAPECJJLE offset mismatch");
static_assert(offsetof(KANAGLAENIO, GDLKFAIBDCJ) == 0xA0, "KANAGLAENIO.GDLKFAIBDCJ offset mismatch");
static_assert(offsetof(KANAGLAENIO, OKJPABKIAGI) == 0xA4, "KANAGLAENIO.OKJPABKIAGI offset mismatch");
UNITYSDK_DIAG_POP
