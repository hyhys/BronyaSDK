#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define HGCDFKINFPA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E62A7C0)
#define HGCDFKINFPA_OBIIJABDNPC_OFFSET UNITYSDK_OFFSET(0x3EC7030)
#define HGCDFKINFPA_BDBDBFJOIMF_OFFSET UNITYSDK_OFFSET(0x3EC7080)
#define HGCDFKINFPA_MOOENEIANFA_OFFSET UNITYSDK_OFFSET(0x3EC70D0)
#define HGCDFKINFPA_DHLFOMCKGGO_OFFSET UNITYSDK_OFFSET(0x1E62A410)
#define HGCDFKINFPA_HMFJIGOGKLJ_OFFSET UNITYSDK_OFFSET(0x1E62A760)

namespace offsets {
struct HGCDFKINFPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38144u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFNAJMADAHM = 0x0u;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x8u;
    static constexpr ::std::uint32_t kStatic_NCHDGCKDJCK = 0x10B30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E62A7C0u;
    static constexpr ::std::uintptr_t kRva_OBIIJABDNPC = 0x3EC7030u;
    static constexpr ::std::uintptr_t kRva_BDBDBFJOIMF = 0x3EC7080u;
    static constexpr ::std::uintptr_t kRva_MOOENEIANFA = 0x3EC70D0u;
    static constexpr ::std::uintptr_t kRva_DHLFOMCKGGO = 0x1E62A410u;
    static constexpr ::std::uintptr_t kRva_HMFJIGOGKLJ = 0x1E62A760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGCDFKINFPA_TypeDefinitionIndex = 38144u;
#pragma pack(push, 1)
struct HGCDFKINFPA {
    ::RPG::MVector2 EFNAJMADAHM; // 0x0
    ::RPG::MVector2 NKAACMGNNPK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HGCDFKINFPA* StaticGet_NCHDGCKDJCK() noexcept {
        return reinterpret_cast<::HGCDFKINFPA*>(::Il2CppClass::GetStaticFieldFromIndex(HGCDFKINFPA_TypeDefinitionIndex, 0x10B30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E62A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCDFKINFPA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCDFKINFPA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OBIIJABDNPC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OBIIJABDNPC { static constexpr ::std::uintptr_t rva = 0x3EC7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBIIJABDNPC"; using Fn = Fn_OBIIJABDNPC; };
    ::System::Single OBIIJABDNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCDFKINFPA_OBIIJABDNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCDFKINFPA_OBIIJABDNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDBDBFJOIMF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BDBDBFJOIMF { static constexpr ::std::uintptr_t rva = 0x3EC7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBDBFJOIMF"; using Fn = Fn_BDBDBFJOIMF; };
    ::System::Single BDBDBFJOIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCDFKINFPA_BDBDBFJOIMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCDFKINFPA_BDBDBFJOIMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOOENEIANFA = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_MOOENEIANFA { static constexpr ::std::uintptr_t rva = 0x3EC70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOENEIANFA"; using Fn = Fn_MOOENEIANFA; };
    ::RPG::MVector2 MOOENEIANFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCDFKINFPA_MOOENEIANFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCDFKINFPA_MOOENEIANFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHLFOMCKGGO = ::HGCDFKINFPA (*)(::HGCDFKINFPA, ::HGCDFKINFPA, const ::MethodInfo*);
    struct Hook_DHLFOMCKGGO { static constexpr ::std::uintptr_t rva = 0x1E62A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLFOMCKGGO"; using Fn = Fn_DHLFOMCKGGO; };
    static ::HGCDFKINFPA DHLFOMCKGGO(::HGCDFKINFPA a1, ::HGCDFKINFPA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCDFKINFPA_DHLFOMCKGGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HGCDFKINFPA (*)(::HGCDFKINFPA, ::HGCDFKINFPA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCDFKINFPA_DHLFOMCKGGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HMFJIGOGKLJ = ::HGCDFKINFPA (*)(const ::MethodInfo*);
    struct Hook_HMFJIGOGKLJ { static constexpr ::std::uintptr_t rva = 0x1E62A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMFJIGOGKLJ"; using Fn = Fn_HMFJIGOGKLJ; };
    static ::HGCDFKINFPA HMFJIGOGKLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCDFKINFPA_HMFJIGOGKLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HGCDFKINFPA (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCDFKINFPA_HMFJIGOGKLJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGCDFKINFPA) == 0x10, "HGCDFKINFPA size mismatch");
static_assert(offsetof(HGCDFKINFPA, EFNAJMADAHM) == 0x0, "HGCDFKINFPA.EFNAJMADAHM offset mismatch");
static_assert(offsetof(HGCDFKINFPA, NKAACMGNNPK) == 0x8, "HGCDFKINFPA.NKAACMGNNPK offset mismatch");
UNITYSDK_DIAG_POP
