#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKOKIGKGPKB_LCFLGBIEKFF_CCTOR_OFFSET UNITYSDK_OFFSET(0xC424790)

namespace offsets {
struct KKOKIGKGPKB__LCFLGBIEKFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51088u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KHAIPONOFNG = 0x3D1E0u;
    static constexpr ::std::uint32_t kStatic_BAIHGNIIMEC = 0x3D1E8u;
    static constexpr ::std::uint32_t kStatic_JDMJGECHEOJ = 0x3D1F0u;
    static constexpr ::std::uint32_t kStatic_PIDIIFOLMGM = 0x3D1F8u;
    static constexpr ::std::uint32_t kStatic_CDOLKOGGAMH = 0x3D200u;
    static constexpr ::std::uint32_t kStatic_OKDOJIPCHEC = 0x3D208u;
    static constexpr ::std::uint32_t kStatic_NIDMHBHEOMP = 0x3D210u;
    static constexpr ::std::uint32_t kStatic_PEDCPKMOBJJ = 0x3D218u;
    static constexpr ::std::uint32_t kStatic_FOAGBHBLFBB = 0x3D220u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC424790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKOKIGKGPKB__LCFLGBIEKFF_TypeDefinitionIndex = 51088u;
#pragma pack(push, 1)
class KKOKIGKGPKB__LCFLGBIEKFF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_KHAIPONOFNG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__LCFLGBIEKFF_TypeDefinitionIndex, 0x3D1E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BAIHGNIIMEC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__LCFLGBIEKFF_TypeDefinitionIndex, 0x3D1E8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JDMJGECHEOJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__LCFLGBIEKFF_TypeDefinitionIndex, 0x3D1F0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PIDIIFOLMGM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__LCFLGBIEKFF_TypeDefinitionIndex, 0x3D1F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CDOLKOGGAMH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__LCFLGBIEKFF_TypeDefinitionIndex, 0x3D200u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OKDOJIPCHEC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__LCFLGBIEKFF_TypeDefinitionIndex, 0x3D208u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NIDMHBHEOMP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__LCFLGBIEKFF_TypeDefinitionIndex, 0x3D210u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PEDCPKMOBJJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__LCFLGBIEKFF_TypeDefinitionIndex, 0x3D218u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FOAGBHBLFBB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KKOKIGKGPKB__LCFLGBIEKFF_TypeDefinitionIndex, 0x3D220u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC424790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOKIGKGPKB_LCFLGBIEKFF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOKIGKGPKB_LCFLGBIEKFF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKOKIGKGPKB__LCFLGBIEKFF) == 0x10, "KKOKIGKGPKB__LCFLGBIEKFF size mismatch");
UNITYSDK_DIAG_POP
