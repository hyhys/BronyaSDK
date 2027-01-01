#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDBHFJLJHMK_CTOR_OFFSET UNITYSDK_OFFSET(0xC2B86B0)
#define KDBHFJLJHMK_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2B8780)
#define KDBHFJLJHMK_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xC2B8630)
#define KDBHFJLJHMK_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0xC2B86C0)

namespace offsets {
struct KDBHFJLJHMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78844u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x23F30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2B86B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC2B8780u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xC2B8630u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0xC2B86C0u;
    static constexpr int kSlot_MBABPIHGAJN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDBHFJLJHMK_TypeDefinitionIndex = 78844u;
#pragma pack(push, 1)
class KDBHFJLJHMK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KDBHFJLJHMK** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::KDBHFJLJHMK**>(::Il2CppClass::GetStaticFieldFromIndex(KDBHFJLJHMK_TypeDefinitionIndex, 0x23F30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2B86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDBHFJLJHMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDBHFJLJHMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC2B8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDBHFJLJHMK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDBHFJLJHMK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::KDBHFJLJHMK* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xC2B8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::KDBHFJLJHMK* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDBHFJLJHMK_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDBHFJLJHMK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDBHFJLJHMK_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, ::NIMHLHECACH*, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0xC2B86C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(::NIMHLHECACH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDBHFJLJHMK_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIMHLHECACH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDBHFJLJHMK_MBABPIHGAJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MBABPIHGAJN(::NIMHLHECACH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDBHFJLJHMK) == 0x10, "KDBHFJLJHMK size mismatch");
UNITYSDK_DIAG_POP
