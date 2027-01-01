#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMPGEFGAGOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC18FD90)
#define JMPGEFGAGOL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC18FF00)
#define JMPGEFGAGOL_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xC18FD10)
#define JMPGEFGAGOL_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0xC18FDA0)

namespace offsets {
struct JMPGEFGAGOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78847u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0xF510u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC18FD90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC18FF00u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xC18FD10u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0xC18FDA0u;
    static constexpr int kSlot_MBABPIHGAJN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMPGEFGAGOL_TypeDefinitionIndex = 78847u;
#pragma pack(push, 1)
class JMPGEFGAGOL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JMPGEFGAGOL** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::JMPGEFGAGOL**>(::Il2CppClass::GetStaticFieldFromIndex(JMPGEFGAGOL_TypeDefinitionIndex, 0xF510u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC18FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPGEFGAGOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPGEFGAGOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC18FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPGEFGAGOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPGEFGAGOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::JMPGEFGAGOL* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xC18FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::JMPGEFGAGOL* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPGEFGAGOL_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JMPGEFGAGOL* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPGEFGAGOL_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, ::NIMHLHECACH*, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0xC18FDA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(::NIMHLHECACH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPGEFGAGOL_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIMHLHECACH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPGEFGAGOL_MBABPIHGAJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MBABPIHGAJN(::NIMHLHECACH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMPGEFGAGOL) == 0x10, "JMPGEFGAGOL size mismatch");
UNITYSDK_DIAG_POP
