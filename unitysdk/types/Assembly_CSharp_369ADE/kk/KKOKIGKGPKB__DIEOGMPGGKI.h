#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKOKIGKGPKB_DIEOGMPGGKI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC424710)

namespace offsets {
struct KKOKIGKGPKB__DIEOGMPGGKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51087u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MADFKFAHLLC = 0x3D1A0u;
    static constexpr ::std::uint32_t kStatic_NIMGHBHCPHE = 0x3D1A8u;
    static constexpr ::std::uint32_t kStatic_DJKFCNAOILE = 0x3D1B0u;
    static constexpr ::std::uint32_t kStatic_LHLGGEIPINJ = 0x3D1B8u;
    static constexpr ::std::uint32_t kStatic_PMICCHCGDEE = 0x3D1C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC424710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKOKIGKGPKB__DIEOGMPGGKI_TypeDefinitionIndex = 51087u;
#pragma pack(push, 1)
class KKOKIGKGPKB__DIEOGMPGGKI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_MADFKFAHLLC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__DIEOGMPGGKI_TypeDefinitionIndex, 0x3D1A0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NIMGHBHCPHE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__DIEOGMPGGKI_TypeDefinitionIndex, 0x3D1A8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DJKFCNAOILE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__DIEOGMPGGKI_TypeDefinitionIndex, 0x3D1B0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LHLGGEIPINJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__DIEOGMPGGKI_TypeDefinitionIndex, 0x3D1B8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PMICCHCGDEE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__DIEOGMPGGKI_TypeDefinitionIndex, 0x3D1C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC424710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_DIEOGMPGGKI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_DIEOGMPGGKI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKOKIGKGPKB__DIEOGMPGGKI) == 0x10, "KKOKIGKGPKB__DIEOGMPGGKI size mismatch");
UNITYSDK_DIAG_POP
