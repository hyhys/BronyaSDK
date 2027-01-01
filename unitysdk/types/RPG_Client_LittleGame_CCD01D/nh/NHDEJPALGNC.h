#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/em/EMGBGGMLFED.h"

#define NHDEJPALGNC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E975640)
#define NHDEJPALGNC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E976960)
#define NHDEJPALGNC_IOBJFEJFLJP_OFFSET UNITYSDK_OFFSET(0x1E9756B0)
#define NHDEJPALGNC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1E976660)
#define NHDEJPALGNC_LCIBCBNNCNE_OFFSET UNITYSDK_OFFSET(0x1E975760)
#define NHDEJPALGNC_BAGPNDFPBCP_OFFSET UNITYSDK_OFFSET(0x1E976410)
#define NHDEJPALGNC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E976730)
#define NHDEJPALGNC_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0x1E976950)

namespace offsets {
struct NHDEJPALGNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44698u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x10u;
    static constexpr ::std::size_t kField_OBCHNKJCPCI = 0x18u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x20u;
    static constexpr ::std::size_t kField_OFBDNGGNLDJ = 0x21u;
    static constexpr ::std::size_t kField_AGDOLIPGNND = 0x24u;
    static constexpr ::std::size_t kField_ANEGAFDLPKM = 0x28u;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_OHLMEBFACLG = 0x8E80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E975640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E976960u;
    static constexpr ::std::uintptr_t kRva_IOBJFEJFLJP = 0x1E9756B0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1E976660u;
    static constexpr ::std::uintptr_t kRva_LCIBCBNNCNE = 0x1E975760u;
    static constexpr ::std::uintptr_t kRva_BAGPNDFPBCP = 0x1E976410u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E976730u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0x1E976950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHDEJPALGNC_TypeDefinitionIndex = 44698u;
#pragma pack(push, 1)
class NHDEJPALGNC : public ::Il2CppObject {
public:
    ::KHLDHMFKOCP* FLMODBLFAGD; // 0x10
    ::Il2CppList<::IKNAEDLKKKE*>* OBCHNKJCPCI; // 0x18
    ::System::Boolean FMNEEONAMNO; // 0x20
    ::System::Boolean OFBDNGGNLDJ; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 AGDOLIPGNND; // 0x24
    ::System::Int32 ANEGAFDLPKM; // 0x28
    ::EMGBGGMLFED GNOEGILFEMD; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_OHLMEBFACLG() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(NHDEJPALGNC_TypeDefinitionIndex, 0x8E80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::KHLDHMFKOCP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E975640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KHLDHMFKOCP* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDEJPALGNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHLDHMFKOCP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDEJPALGNC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E976960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDEJPALGNC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDEJPALGNC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IOBJFEJFLJP = ::System::Void (*)(void*, ::System::UInt32, ::EMGBGGMLFED, ::System::Single, const ::MethodInfo*);
    struct Hook_IOBJFEJFLJP { static constexpr ::std::uintptr_t rva = 0x1E9756B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBJFEJFLJP"; using Fn = Fn_IOBJFEJFLJP; };
    ::System::Void IOBJFEJFLJP(::System::UInt32 a1, ::EMGBGGMLFED a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDEJPALGNC_IOBJFEJFLJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::EMGBGGMLFED, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDEJPALGNC_IOBJFEJFLJP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1E976660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDEJPALGNC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDEJPALGNC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCIBCBNNCNE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LCIBCBNNCNE { static constexpr ::std::uintptr_t rva = 0x1E975760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCIBCBNNCNE"; using Fn = Fn_LCIBCBNNCNE; };
    ::System::Void LCIBCBNNCNE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDEJPALGNC_LCIBCBNNCNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDEJPALGNC_LCIBCBNNCNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAGPNDFPBCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAGPNDFPBCP { static constexpr ::std::uintptr_t rva = 0x1E976410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAGPNDFPBCP"; using Fn = Fn_BAGPNDFPBCP; };
    ::System::Void BAGPNDFPBCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDEJPALGNC_BAGPNDFPBCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDEJPALGNC_BAGPNDFPBCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E976730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDEJPALGNC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDEJPALGNC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0x1E976950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHDEJPALGNC_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHDEJPALGNC_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHDEJPALGNC) == 0x48, "NHDEJPALGNC size mismatch");
static_assert(offsetof(NHDEJPALGNC, FLMODBLFAGD) == 0x10, "NHDEJPALGNC.FLMODBLFAGD offset mismatch");
static_assert(offsetof(NHDEJPALGNC, OBCHNKJCPCI) == 0x18, "NHDEJPALGNC.OBCHNKJCPCI offset mismatch");
static_assert(offsetof(NHDEJPALGNC, FMNEEONAMNO) == 0x20, "NHDEJPALGNC.FMNEEONAMNO offset mismatch");
static_assert(offsetof(NHDEJPALGNC, OFBDNGGNLDJ) == 0x21, "NHDEJPALGNC.OFBDNGGNLDJ offset mismatch");
static_assert(offsetof(NHDEJPALGNC, AGDOLIPGNND) == 0x24, "NHDEJPALGNC.AGDOLIPGNND offset mismatch");
static_assert(offsetof(NHDEJPALGNC, ANEGAFDLPKM) == 0x28, "NHDEJPALGNC.ANEGAFDLPKM offset mismatch");
static_assert(offsetof(NHDEJPALGNC, GNOEGILFEMD) == 0x2C, "NHDEJPALGNC.GNOEGILFEMD offset mismatch");
UNITYSDK_DIAG_POP
