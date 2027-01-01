#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFBJODIICAK_CTOR_OFFSET UNITYSDK_OFFSET(0x162E0CB0)
#define EFBJODIICAK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x162E0CC0)
#define EFBJODIICAK_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x162E0EF0)
#define EFBJODIICAK_JGIKDMCLDII_OFFSET UNITYSDK_OFFSET(0x162E0F80)
#define EFBJODIICAK_FAIBDBLHIJK_OFFSET UNITYSDK_OFFSET(0x162E0F90)

namespace offsets {
struct EFBJODIICAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74360u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMHKMDDIMOB = 0x10u;
    static constexpr ::std::size_t kField_AFOFAJMJHBJ = 0x18u;
    static constexpr ::std::size_t kField_EMHAACACFOM = 0x20u;
    static constexpr ::std::size_t kField_AHIBJAAJJKI = 0x21u;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x6D8D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E0CB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x162E0CC0u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x162E0EF0u;
    static constexpr ::std::uintptr_t kRva_JGIKDMCLDII = 0x162E0F80u;
    static constexpr ::std::uintptr_t kRva_FAIBDBLHIJK = 0x162E0F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFBJODIICAK_TypeDefinitionIndex = 74360u;
#pragma pack(push, 1)
class EFBJODIICAK : public ::Il2CppObject {
public:
    ::NENHJNKHEKN* IMHKMDDIMOB; // 0x10
    ::NAOAHAKHFGN* AFOFAJMJHBJ; // 0x18
    ::System::Boolean EMHAACACFOM; // 0x20
    ::System::Boolean AHIBJAAJJKI; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EFBJODIICAK** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::EFBJODIICAK**>(::Il2CppClass::GetStaticFieldFromIndex(EFBJODIICAK_TypeDefinitionIndex, 0x6D8D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFBJODIICAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFBJODIICAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x162E0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFBJODIICAK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFBJODIICAK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::EFBJODIICAK* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x162E0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::EFBJODIICAK* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFBJODIICAK_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFBJODIICAK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFBJODIICAK_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JGIKDMCLDII = ::NENHJNKHEKN* (*)(void*, const ::MethodInfo*);
    struct Hook_JGIKDMCLDII { static constexpr ::std::uintptr_t rva = 0x162E0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGIKDMCLDII"; using Fn = Fn_JGIKDMCLDII; };
    ::NENHJNKHEKN* JGIKDMCLDII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFBJODIICAK_JGIKDMCLDII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NENHJNKHEKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFBJODIICAK_JGIKDMCLDII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAIBDBLHIJK = ::NAOAHAKHFGN* (*)(void*, const ::MethodInfo*);
    struct Hook_FAIBDBLHIJK { static constexpr ::std::uintptr_t rva = 0x162E0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAIBDBLHIJK"; using Fn = Fn_FAIBDBLHIJK; };
    ::NAOAHAKHFGN* FAIBDBLHIJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFBJODIICAK_FAIBDBLHIJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAOAHAKHFGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFBJODIICAK_FAIBDBLHIJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFBJODIICAK) == 0x28, "EFBJODIICAK size mismatch");
static_assert(offsetof(EFBJODIICAK, IMHKMDDIMOB) == 0x10, "EFBJODIICAK.IMHKMDDIMOB offset mismatch");
static_assert(offsetof(EFBJODIICAK, AFOFAJMJHBJ) == 0x18, "EFBJODIICAK.AFOFAJMJHBJ offset mismatch");
static_assert(offsetof(EFBJODIICAK, EMHAACACFOM) == 0x20, "EFBJODIICAK.EMHAACACFOM offset mismatch");
static_assert(offsetof(EFBJODIICAK, AHIBJAAJJKI) == 0x21, "EFBJODIICAK.AHIBJAAJJKI offset mismatch");
UNITYSDK_DIAG_POP
