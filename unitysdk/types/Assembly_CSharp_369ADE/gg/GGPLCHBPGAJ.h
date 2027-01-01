#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGPLCHBPGAJ_IBIHKDJNLFD_OFFSET UNITYSDK_OFFSET(0x1749FC20)
#define GGPLCHBPGAJ_AIEDNCJLBJM_OFFSET UNITYSDK_OFFSET(0x1749FEC0)
#define GGPLCHBPGAJ_DNOPCOBDNBO_OFFSET UNITYSDK_OFFSET(0x174A0160)
#define GGPLCHBPGAJ_IHLNIGFNCKH_OFFSET UNITYSDK_OFFSET(0x174A0240)

namespace offsets {
struct GGPLCHBPGAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79292u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IBIHKDJNLFD = 0x1749FC20u;
    static constexpr ::std::uintptr_t kRva_AIEDNCJLBJM = 0x1749FEC0u;
    static constexpr ::std::uintptr_t kRva_DNOPCOBDNBO = 0x174A0160u;
    static constexpr ::std::uintptr_t kRva_IHLNIGFNCKH = 0x174A0240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGPLCHBPGAJ_TypeDefinitionIndex = 79292u;
#pragma pack(push, 1)
class GGPLCHBPGAJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IBIHKDJNLFD = ::System::Void (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*);
    struct Hook_IBIHKDJNLFD { static constexpr ::std::uintptr_t rva = 0x1749FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBIHKDJNLFD"; using Fn = Fn_IBIHKDJNLFD; };
    static ::System::Void IBIHKDJNLFD(::RPG::Client::Pet::IPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPLCHBPGAJ_IBIHKDJNLFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPLCHBPGAJ_IBIHKDJNLFD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AIEDNCJLBJM = ::System::Void (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*);
    struct Hook_AIEDNCJLBJM { static constexpr ::std::uintptr_t rva = 0x1749FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEDNCJLBJM"; using Fn = Fn_AIEDNCJLBJM; };
    static ::System::Void AIEDNCJLBJM(::RPG::Client::Pet::IPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPLCHBPGAJ_AIEDNCJLBJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPLCHBPGAJ_AIEDNCJLBJM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DNOPCOBDNBO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DNOPCOBDNBO { static constexpr ::std::uintptr_t rva = 0x174A0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNOPCOBDNBO"; using Fn = Fn_DNOPCOBDNBO; };
    static ::System::Void DNOPCOBDNBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPLCHBPGAJ_DNOPCOBDNBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPLCHBPGAJ_DNOPCOBDNBO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IHLNIGFNCKH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IHLNIGFNCKH { static constexpr ::std::uintptr_t rva = 0x174A0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHLNIGFNCKH"; using Fn = Fn_IHLNIGFNCKH; };
    static ::System::Void IHLNIGFNCKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPLCHBPGAJ_IHLNIGFNCKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPLCHBPGAJ_IHLNIGFNCKH_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGPLCHBPGAJ) == 0x10, "GGPLCHBPGAJ size mismatch");
UNITYSDK_DIAG_POP
