#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNKOCENDDGH_CTOR_OFFSET UNITYSDK_OFFSET(0x17880860)
#define HNKOCENDDGH_CCTOR_OFFSET UNITYSDK_OFFSET(0x17880930)
#define HNKOCENDDGH_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x178807E0)
#define HNKOCENDDGH_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0x17880870)

namespace offsets {
struct HNKOCENDDGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78842u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x61D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17880860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17880930u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x178807E0u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0x17880870u;
    static constexpr int kSlot_MBABPIHGAJN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNKOCENDDGH_TypeDefinitionIndex = 78842u;
#pragma pack(push, 1)
class HNKOCENDDGH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HNKOCENDDGH** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::HNKOCENDDGH**>(::Il2CppClass::GetStaticFieldFromIndex(HNKOCENDDGH_TypeDefinitionIndex, 0x61D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17880860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKOCENDDGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKOCENDDGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17880930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKOCENDDGH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKOCENDDGH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::HNKOCENDDGH* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x178807E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::HNKOCENDDGH* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKOCENDDGH_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNKOCENDDGH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKOCENDDGH_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, ::NIMHLHECACH*, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0x17880870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(::NIMHLHECACH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKOCENDDGH_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIMHLHECACH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKOCENDDGH_MBABPIHGAJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MBABPIHGAJN(::NIMHLHECACH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNKOCENDDGH) == 0x10, "HNKOCENDDGH size mismatch");
UNITYSDK_DIAG_POP
