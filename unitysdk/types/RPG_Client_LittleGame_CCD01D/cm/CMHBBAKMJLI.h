#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMHBBAKMJLI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA42510)
#define CMHBBAKMJLI_FLHDPNHFEDN_OFFSET UNITYSDK_OFFSET(0x1EA42640)
#define CMHBBAKMJLI_BOECDHDBAIH_OFFSET UNITYSDK_OFFSET(0x1EA42AD0)
#define CMHBBAKMJLI_BDANGLNOIEL_OFFSET UNITYSDK_OFFSET(0x1EA42980)
#define CMHBBAKMJLI_HHKHFHDJLHM_OFFSET UNITYSDK_OFFSET(0x1EA42E40)
#define CMHBBAKMJLI_KJPIHBACEBN_OFFSET UNITYSDK_OFFSET(0x1EA438B0)
#define CMHBBAKMJLI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EA43920)
#define CMHBBAKMJLI_NOFLBEOODMK_OFFSET UNITYSDK_OFFSET(0x1EA43A70)
#define CMHBBAKMJLI_AAJNAFJEDHB_OFFSET UNITYSDK_OFFSET(0x1EA43AD0)
#define CMHBBAKMJLI_MCEOGMLOJFG_OFFSET UNITYSDK_OFFSET(0x1EA43210)
#define CMHBBAKMJLI_CPGFGELAJOO_OFFSET UNITYSDK_OFFSET(0x1EA43290)
#define CMHBBAKMJLI_DOJEFBDOEED_OFFSET UNITYSDK_OFFSET(0x1EA43800)
#define CMHBBAKMJLI_JFLDIKHAGJM_OFFSET UNITYSDK_OFFSET(0x1EA43FA0)
#define CMHBBAKMJLI_FCIHHHPKIEM_OFFSET UNITYSDK_OFFSET(0x1EA42C10)
#define CMHBBAKMJLI_BPEGPDOLDKK_OFFSET UNITYSDK_OFFSET(0x1EA428E0)

namespace offsets {
struct CMHBBAKMJLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45325u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAJBHAPJENP = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0x20u;
    static constexpr ::std::size_t kField_JFODGMDLJFA = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA42510u;
    static constexpr ::std::uintptr_t kRva_FLHDPNHFEDN = 0x1EA42640u;
    static constexpr ::std::uintptr_t kRva_BOECDHDBAIH = 0x1EA42AD0u;
    static constexpr ::std::uintptr_t kRva_BDANGLNOIEL = 0x1EA42980u;
    static constexpr ::std::uintptr_t kRva_HHKHFHDJLHM = 0x1EA42E40u;
    static constexpr ::std::uintptr_t kRva_KJPIHBACEBN = 0x1EA438B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EA43920u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NOFLBEOODMK = 0x1EA43A70u;
    static constexpr ::std::uintptr_t kRva_AAJNAFJEDHB = 0x1EA43AD0u;
    static constexpr ::std::uintptr_t kRva_MCEOGMLOJFG = 0x1EA43210u;
    static constexpr ::std::uintptr_t kRva_CPGFGELAJOO = 0x1EA43290u;
    static constexpr ::std::uintptr_t kRva_DOJEFBDOEED = 0x1EA43800u;
    static constexpr ::std::uintptr_t kRva_JFLDIKHAGJM = 0x1EA43FA0u;
    static constexpr ::std::uintptr_t kRva_FCIHHHPKIEM = 0x1EA42C10u;
    static constexpr ::std::uintptr_t kRva_BPEGPDOLDKK = 0x1EA428E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMHBBAKMJLI_TypeDefinitionIndex = 45325u;
#pragma pack(push, 1)
class CMHBBAKMJLI : public ::Il2CppObject {
public:
    ::OKIBCDEFAAM* GAJBHAPJENP; // 0x10
    ::IDIOHPHCEGC* EEFMDEHLLFI; // 0x18
    ::System::Boolean PPIGLCIEIIM; // 0x20
    ::System::Boolean JFODGMDLJFA; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IDIOHPHCEGC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA42510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IDIOHPHCEGC* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDIOHPHCEGC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FLHDPNHFEDN = ::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_FLHDPNHFEDN { static constexpr ::std::uintptr_t rva = 0x1EA42640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHDPNHFEDN"; using Fn = Fn_FLHDPNHFEDN; };
    ::System::Void FLHDPNHFEDN(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_FLHDPNHFEDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_FLHDPNHFEDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOECDHDBAIH = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_BOECDHDBAIH { static constexpr ::std::uintptr_t rva = 0x1EA42AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOECDHDBAIH"; using Fn = Fn_BOECDHDBAIH; };
    ::OKIBCDEFAAM* BOECDHDBAIH(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_BOECDHDBAIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_BOECDHDBAIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDANGLNOIEL = ::System::Void (*)(void*, ::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BDANGLNOIEL { static constexpr ::std::uintptr_t rva = 0x1EA42980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDANGLNOIEL"; using Fn = Fn_BDANGLNOIEL; };
    ::System::Void BDANGLNOIEL(::OKIBCDEFAAM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_BDANGLNOIEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_BDANGLNOIEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHKHFHDJLHM = ::System::Void (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_HHKHFHDJLHM { static constexpr ::std::uintptr_t rva = 0x1EA42E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHKHFHDJLHM"; using Fn = Fn_HHKHFHDJLHM; };
    ::System::Void HHKHFHDJLHM(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_HHKHFHDJLHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_HHKHFHDJLHM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJPIHBACEBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJPIHBACEBN { static constexpr ::std::uintptr_t rva = 0x1EA438B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJPIHBACEBN"; using Fn = Fn_KJPIHBACEBN; };
    ::System::Void KJPIHBACEBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_KJPIHBACEBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_KJPIHBACEBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EA43920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOFLBEOODMK = ::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*);
    struct Hook_NOFLBEOODMK { static constexpr ::std::uintptr_t rva = 0x1EA43A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFLBEOODMK"; using Fn = Fn_NOFLBEOODMK; };
    ::OKIBCDEFAAM* NOFLBEOODMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_NOFLBEOODMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_NOFLBEOODMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAJNAFJEDHB = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_AAJNAFJEDHB { static constexpr ::std::uintptr_t rva = 0x1EA43AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJNAFJEDHB"; using Fn = Fn_AAJNAFJEDHB; };
    ::System::Void AAJNAFJEDHB(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_AAJNAFJEDHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_AAJNAFJEDHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCEOGMLOJFG = ::System::Boolean (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_MCEOGMLOJFG { static constexpr ::std::uintptr_t rva = 0x1EA43210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCEOGMLOJFG"; using Fn = Fn_MCEOGMLOJFG; };
    ::System::Boolean MCEOGMLOJFG(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_MCEOGMLOJFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_MCEOGMLOJFG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPGFGELAJOO = ::System::Void (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_CPGFGELAJOO { static constexpr ::std::uintptr_t rva = 0x1EA43290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGFGELAJOO"; using Fn = Fn_CPGFGELAJOO; };
    ::System::Void CPGFGELAJOO(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_CPGFGELAJOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_CPGFGELAJOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOJEFBDOEED = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_DOJEFBDOEED { static constexpr ::std::uintptr_t rva = 0x1EA43800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOJEFBDOEED"; using Fn = Fn_DOJEFBDOEED; };
    ::OKIBCDEFAAM* DOJEFBDOEED(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_DOJEFBDOEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_DOJEFBDOEED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFLDIKHAGJM = ::OKIBCDEFAAM* (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_JFLDIKHAGJM { static constexpr ::std::uintptr_t rva = 0x1EA43FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFLDIKHAGJM"; using Fn = Fn_JFLDIKHAGJM; };
    ::OKIBCDEFAAM* JFLDIKHAGJM(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_JFLDIKHAGJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_JFLDIKHAGJM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCIHHHPKIEM = ::System::Void (*)(void*, ::OKIBCDEFAAM*, ::System::String*, const ::MethodInfo*);
    struct Hook_FCIHHHPKIEM { static constexpr ::std::uintptr_t rva = 0x1EA42C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCIHHHPKIEM"; using Fn = Fn_FCIHHHPKIEM; };
    ::System::Void FCIHHHPKIEM(::OKIBCDEFAAM* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_FCIHHHPKIEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_FCIHHHPKIEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPEGPDOLDKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPEGPDOLDKK { static constexpr ::std::uintptr_t rva = 0x1EA428E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPEGPDOLDKK"; using Fn = Fn_BPEGPDOLDKK; };
    ::System::Void BPEGPDOLDKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBBAKMJLI_BPEGPDOLDKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBBAKMJLI_BPEGPDOLDKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMHBBAKMJLI) == 0x28, "CMHBBAKMJLI size mismatch");
static_assert(offsetof(CMHBBAKMJLI, GAJBHAPJENP) == 0x10, "CMHBBAKMJLI.GAJBHAPJENP offset mismatch");
static_assert(offsetof(CMHBBAKMJLI, EEFMDEHLLFI) == 0x18, "CMHBBAKMJLI.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(CMHBBAKMJLI, PPIGLCIEIIM) == 0x20, "CMHBBAKMJLI.PPIGLCIEIIM offset mismatch");
static_assert(offsetof(CMHBBAKMJLI, JFODGMDLJFA) == 0x21, "CMHBBAKMJLI.JFODGMDLJFA offset mismatch");
UNITYSDK_DIAG_POP
