#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHOMABBDNPN_EBECIOHEOEC_CTOR_OFFSET UNITYSDK_OFFSET(0xBD9A990)
#define IHOMABBDNPN_EBECIOHEOEC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBD9C470)
#define IHOMABBDNPN_EBECIOHEOEC_HLEIDANOEIA_OFFSET UNITYSDK_OFFSET(0xBD9DBC0)
#define IHOMABBDNPN_EBECIOHEOEC_GIHKDLBOBMN_OFFSET UNITYSDK_OFFSET(0xBD9AA70)
#define IHOMABBDNPN_EBECIOHEOEC_KGBBDAONFGN_OFFSET UNITYSDK_OFFSET(0xBD9ADF0)
#define IHOMABBDNPN_EBECIOHEOEC_HHHOFGDCLJB_OFFSET UNITYSDK_OFFSET(0xBD9AF80)
#define IHOMABBDNPN_EBECIOHEOEC_LJBBDGNLMLB_OFFSET UNITYSDK_OFFSET(0xBDA0AF0)

namespace offsets {
struct IHOMABBDNPN__EBECIOHEOEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59686u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOGKPHFFOOB = 0x10u;
    static constexpr ::std::size_t kField_ONPHBBOOJMA = 0x18u;
    static constexpr ::std::size_t kField_IOIBFJENGJJ = 0x20u;
    static constexpr ::std::size_t kField_LHPONOAHOLC = 0x28u;
    static constexpr ::std::size_t kField_PHPKIPNNKLI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD9A990u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBD9C470u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HLEIDANOEIA = 0xBD9DBC0u;
    static constexpr ::std::uintptr_t kRva_GIHKDLBOBMN = 0xBD9AA70u;
    static constexpr ::std::uintptr_t kRva_KGBBDAONFGN = 0xBD9ADF0u;
    static constexpr ::std::uintptr_t kRva_HHHOFGDCLJB = 0xBD9AF80u;
    static constexpr ::std::uintptr_t kRva_LJBBDGNLMLB = 0xBDA0AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHOMABBDNPN__EBECIOHEOEC_TypeDefinitionIndex = 59686u;
#pragma pack(push, 1)
class IHOMABBDNPN__EBECIOHEOEC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::IHOMABBDNPN__EBECIOHEOEC__u_u_c_u_DisplayClass0_0;
    ::IHOMABBDNPN* OOGKPHFFOOB; // 0x10
    ::Il2CppObject* ONPHBBOOJMA; // 0x18
    ::Il2CppList<::MNLHJMMEHEI__LIMHJJIECHN*>* IOIBFJENGJJ; // 0x20
    ::System::Single LHPONOAHOLC; // 0x28
    ::System::Single PHPKIPNNKLI; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IHOMABBDNPN*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD9A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IHOMABBDNPN* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOMABBDNPN_EBECIOHEOEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHOMABBDNPN*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOMABBDNPN_EBECIOHEOEC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBD9C470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOMABBDNPN_EBECIOHEOEC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOMABBDNPN_EBECIOHEOEC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HLEIDANOEIA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HLEIDANOEIA { static constexpr ::std::uintptr_t rva = 0xBD9DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLEIDANOEIA"; using Fn = Fn_HLEIDANOEIA; };
    ::System::Void HLEIDANOEIA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOMABBDNPN_EBECIOHEOEC_HLEIDANOEIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOMABBDNPN_EBECIOHEOEC_HLEIDANOEIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIHKDLBOBMN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GIHKDLBOBMN { static constexpr ::std::uintptr_t rva = 0xBD9AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIHKDLBOBMN"; using Fn = Fn_GIHKDLBOBMN; };
    ::System::Void GIHKDLBOBMN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOMABBDNPN_EBECIOHEOEC_GIHKDLBOBMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOMABBDNPN_EBECIOHEOEC_GIHKDLBOBMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGBBDAONFGN = ::System::Void (*)(void*, ::MNLHJMMEHEI__LIMHJJIECHN*, const ::MethodInfo*);
    struct Hook_KGBBDAONFGN { static constexpr ::std::uintptr_t rva = 0xBD9ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGBBDAONFGN"; using Fn = Fn_KGBBDAONFGN; };
    ::System::Void KGBBDAONFGN(::MNLHJMMEHEI__LIMHJJIECHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOMABBDNPN_EBECIOHEOEC_KGBBDAONFGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNLHJMMEHEI__LIMHJJIECHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOMABBDNPN_EBECIOHEOEC_KGBBDAONFGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHHOFGDCLJB = ::System::Void (*)(void*, ::MNLHJMMEHEI__LIMHJJIECHN*, const ::MethodInfo*);
    struct Hook_HHHOFGDCLJB { static constexpr ::std::uintptr_t rva = 0xBD9AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHHOFGDCLJB"; using Fn = Fn_HHHOFGDCLJB; };
    ::System::Void HHHOFGDCLJB(::MNLHJMMEHEI__LIMHJJIECHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOMABBDNPN_EBECIOHEOEC_HHHOFGDCLJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNLHJMMEHEI__LIMHJJIECHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOMABBDNPN_EBECIOHEOEC_HHHOFGDCLJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBBDGNLMLB = ::System::UInt32 (*)(void*, ::MNLHJMMEHEI__LIMHJJIECHN*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJBBDGNLMLB { static constexpr ::std::uintptr_t rva = 0xBDA0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBBDGNLMLB"; using Fn = Fn_LJBBDGNLMLB; };
    ::System::UInt32 LJBBDGNLMLB(::MNLHJMMEHEI__LIMHJJIECHN* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOMABBDNPN_EBECIOHEOEC_LJBBDGNLMLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::MNLHJMMEHEI__LIMHJJIECHN*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOMABBDNPN_EBECIOHEOEC_LJBBDGNLMLB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHOMABBDNPN__EBECIOHEOEC) == 0x30, "IHOMABBDNPN__EBECIOHEOEC size mismatch");
static_assert(offsetof(IHOMABBDNPN__EBECIOHEOEC, OOGKPHFFOOB) == 0x10, "IHOMABBDNPN__EBECIOHEOEC.OOGKPHFFOOB offset mismatch");
static_assert(offsetof(IHOMABBDNPN__EBECIOHEOEC, ONPHBBOOJMA) == 0x18, "IHOMABBDNPN__EBECIOHEOEC.ONPHBBOOJMA offset mismatch");
static_assert(offsetof(IHOMABBDNPN__EBECIOHEOEC, IOIBFJENGJJ) == 0x20, "IHOMABBDNPN__EBECIOHEOEC.IOIBFJENGJJ offset mismatch");
static_assert(offsetof(IHOMABBDNPN__EBECIOHEOEC, LHPONOAHOLC) == 0x28, "IHOMABBDNPN__EBECIOHEOEC.LHPONOAHOLC offset mismatch");
static_assert(offsetof(IHOMABBDNPN__EBECIOHEOEC, PHPKIPNNKLI) == 0x2C, "IHOMABBDNPN__EBECIOHEOEC.PHPKIPNNKLI offset mismatch");
UNITYSDK_DIAG_POP
