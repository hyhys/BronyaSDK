#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LHPKENDELPD_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6B8BF0)
#define LHPKENDELPD_PELJACANAFH_OFFSET UNITYSDK_OFFSET(0xC6B8AB0)
#define LHPKENDELPD_AKPIFPBGDPG_OFFSET UNITYSDK_OFFSET(0xC6B8AF0)

namespace offsets {
struct LHPKENDELPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78495u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BFEKILADGJA = 0x15210u;
    static constexpr ::std::uint32_t kStatic_GBHONFAPABN = 0x15220u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC6B8BF0u;
    static constexpr ::std::uintptr_t kRva_PELJACANAFH = 0xC6B8AB0u;
    static constexpr ::std::uintptr_t kRva_AKPIFPBGDPG = 0xC6B8AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHPKENDELPD_TypeDefinitionIndex = 78495u;
#pragma pack(push, 1)
class LHPKENDELPD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_BFEKILADGJA() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(LHPKENDELPD_TypeDefinitionIndex, 0x15210u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_GBHONFAPABN() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(LHPKENDELPD_TypeDefinitionIndex, 0x15220u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC6B8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPKENDELPD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPKENDELPD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PELJACANAFH = ::System::Boolean (*)(::RPG::Client::BlindBox::Pool::PoolClosedReason, const ::MethodInfo*);
    struct Hook_PELJACANAFH { static constexpr ::std::uintptr_t rva = 0xC6B8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PELJACANAFH"; using Fn = Fn_PELJACANAFH; };
    static ::System::Boolean PELJACANAFH(::RPG::Client::BlindBox::Pool::PoolClosedReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPKENDELPD_PELJACANAFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Pool::PoolClosedReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPKENDELPD_PELJACANAFH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AKPIFPBGDPG = ::RPG::Client::TextID (*)(::RPG::Client::BlindBox::Pool::PoolClosedReason, const ::MethodInfo*);
    struct Hook_AKPIFPBGDPG { static constexpr ::std::uintptr_t rva = 0xC6B8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPIFPBGDPG"; using Fn = Fn_AKPIFPBGDPG; };
    static ::RPG::Client::TextID AKPIFPBGDPG(::RPG::Client::BlindBox::Pool::PoolClosedReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPKENDELPD_AKPIFPBGDPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::Client::BlindBox::Pool::PoolClosedReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPKENDELPD_AKPIFPBGDPG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHPKENDELPD) == 0x10, "LHPKENDELPD size mismatch");
UNITYSDK_DIAG_POP
