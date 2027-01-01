#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHMBGNKOIJH_FPGFNHECIDB_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C5D70)
#define JHMBGNKOIJH_FPGFNHECIDB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC0C4D10)
#define JHMBGNKOIJH_FPGFNHECIDB_DHGDAFBFJIP_OFFSET UNITYSDK_OFFSET(0xC0C6E30)
#define JHMBGNKOIJH_FPGFNHECIDB_MEKECDKKFNB_OFFSET UNITYSDK_OFFSET(0xC0C6060)
#define JHMBGNKOIJH_FPGFNHECIDB_ECLKFCLHONK_OFFSET UNITYSDK_OFFSET(0xC0C5380)
#define JHMBGNKOIJH_FPGFNHECIDB_HHELNOPPCIB_OFFSET UNITYSDK_OFFSET(0xC0C77B0)
#define JHMBGNKOIJH_FPGFNHECIDB_HMKDEOHBINI_OFFSET UNITYSDK_OFFSET(0xC0C79C0)

namespace offsets {
struct JHMBGNKOIJH__FPGFNHECIDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58279u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x10u;
    static constexpr ::std::size_t kField_CKEKEEGGPAI = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::size_t kField_HNADFNOBMPG = 0x20u;
    static constexpr ::std::size_t kField_AJDCANKOGBK = 0x24u;
    static constexpr ::std::size_t kField_DBDGDNHEAEE = 0x25u;
    static constexpr ::std::size_t kField_IDKNFHCLJEB = 0x26u;
    static constexpr ::std::size_t kField_PJHJCKKAFGB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0C5D70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC0C4D10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DHGDAFBFJIP = 0xC0C6E30u;
    static constexpr ::std::uintptr_t kRva_MEKECDKKFNB = 0xC0C6060u;
    static constexpr ::std::uintptr_t kRva_ECLKFCLHONK = 0xC0C5380u;
    static constexpr ::std::uintptr_t kRva_HHELNOPPCIB = 0xC0C77B0u;
    static constexpr ::std::uintptr_t kRva_HMKDEOHBINI = 0xC0C79C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHMBGNKOIJH__FPGFNHECIDB_TypeDefinitionIndex = 58279u;
#pragma pack(push, 1)
class JHMBGNKOIJH__FPGFNHECIDB : public ::Il2CppObject {
public:
    ::CEBMNLPNKFL* CIKPBGDIABO; // 0x10
    ::System::Single CKEKEEGGPAI; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
    ::System::Single HNADFNOBMPG; // 0x20
    ::System::Boolean AJDCANKOGBK; // 0x24
    ::System::Boolean DBDGDNHEAEE; // 0x25
    ::System::Boolean IDKNFHCLJEB; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::System::Single PJHJCKKAFGB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0C5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMBGNKOIJH_FPGFNHECIDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMBGNKOIJH_FPGFNHECIDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC0C4D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMBGNKOIJH_FPGFNHECIDB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMBGNKOIJH_FPGFNHECIDB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHGDAFBFJIP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DHGDAFBFJIP { static constexpr ::std::uintptr_t rva = 0xC0C6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHGDAFBFJIP"; using Fn = Fn_DHGDAFBFJIP; };
    ::System::Single DHGDAFBFJIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMBGNKOIJH_FPGFNHECIDB_DHGDAFBFJIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMBGNKOIJH_FPGFNHECIDB_DHGDAFBFJIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEKECDKKFNB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MEKECDKKFNB { static constexpr ::std::uintptr_t rva = 0xC0C6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEKECDKKFNB"; using Fn = Fn_MEKECDKKFNB; };
    ::System::Void MEKECDKKFNB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMBGNKOIJH_FPGFNHECIDB_MEKECDKKFNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMBGNKOIJH_FPGFNHECIDB_MEKECDKKFNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECLKFCLHONK = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ECLKFCLHONK { static constexpr ::std::uintptr_t rva = 0xC0C5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECLKFCLHONK"; using Fn = Fn_ECLKFCLHONK; };
    ::System::Boolean ECLKFCLHONK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMBGNKOIJH_FPGFNHECIDB_ECLKFCLHONK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMBGNKOIJH_FPGFNHECIDB_ECLKFCLHONK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHELNOPPCIB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HHELNOPPCIB { static constexpr ::std::uintptr_t rva = 0xC0C77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHELNOPPCIB"; using Fn = Fn_HHELNOPPCIB; };
    ::System::Boolean HHELNOPPCIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMBGNKOIJH_FPGFNHECIDB_HHELNOPPCIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMBGNKOIJH_FPGFNHECIDB_HHELNOPPCIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMKDEOHBINI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HMKDEOHBINI { static constexpr ::std::uintptr_t rva = 0xC0C79C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMKDEOHBINI"; using Fn = Fn_HMKDEOHBINI; };
    ::System::UInt32 HMKDEOHBINI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMBGNKOIJH_FPGFNHECIDB_HMKDEOHBINI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMBGNKOIJH_FPGFNHECIDB_HMKDEOHBINI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHMBGNKOIJH__FPGFNHECIDB) == 0x30, "JHMBGNKOIJH__FPGFNHECIDB size mismatch");
static_assert(offsetof(JHMBGNKOIJH__FPGFNHECIDB, CIKPBGDIABO) == 0x10, "JHMBGNKOIJH__FPGFNHECIDB.CIKPBGDIABO offset mismatch");
static_assert(offsetof(JHMBGNKOIJH__FPGFNHECIDB, CKEKEEGGPAI) == 0x18, "JHMBGNKOIJH__FPGFNHECIDB.CKEKEEGGPAI offset mismatch");
static_assert(offsetof(JHMBGNKOIJH__FPGFNHECIDB, PHFMCACHFIJ) == 0x1C, "JHMBGNKOIJH__FPGFNHECIDB.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(JHMBGNKOIJH__FPGFNHECIDB, HNADFNOBMPG) == 0x20, "JHMBGNKOIJH__FPGFNHECIDB.HNADFNOBMPG offset mismatch");
static_assert(offsetof(JHMBGNKOIJH__FPGFNHECIDB, AJDCANKOGBK) == 0x24, "JHMBGNKOIJH__FPGFNHECIDB.AJDCANKOGBK offset mismatch");
static_assert(offsetof(JHMBGNKOIJH__FPGFNHECIDB, DBDGDNHEAEE) == 0x25, "JHMBGNKOIJH__FPGFNHECIDB.DBDGDNHEAEE offset mismatch");
static_assert(offsetof(JHMBGNKOIJH__FPGFNHECIDB, IDKNFHCLJEB) == 0x26, "JHMBGNKOIJH__FPGFNHECIDB.IDKNFHCLJEB offset mismatch");
static_assert(offsetof(JHMBGNKOIJH__FPGFNHECIDB, PJHJCKKAFGB) == 0x28, "JHMBGNKOIJH__FPGFNHECIDB.PJHJCKKAFGB offset mismatch");
UNITYSDK_DIAG_POP
