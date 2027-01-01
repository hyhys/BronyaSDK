#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LADMLBFFNGL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5A3380)
#define LADMLBFFNGL_DFJOEAIABMJ_OFFSET UNITYSDK_OFFSET(0xC5A30A0)
#define LADMLBFFNGL_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC5A3150)
#define LADMLBFFNGL_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC5A31D0)

namespace offsets {
struct LADMLBFFNGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51139u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x50E30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC5A3380u;
    static constexpr ::std::uintptr_t kRva_DFJOEAIABMJ = 0xC5A30A0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC5A3150u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xC5A31D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LADMLBFFNGL_TypeDefinitionIndex = 51139u;
#pragma pack(push, 1)
class LADMLBFFNGL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GNFCHILBJDD** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::GNFCHILBJDD**>(::Il2CppClass::GetStaticFieldFromIndex(LADMLBFFNGL_TypeDefinitionIndex, 0x50E30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC5A3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADMLBFFNGL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADMLBFFNGL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DFJOEAIABMJ = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_DFJOEAIABMJ { static constexpr ::std::uintptr_t rva = 0xC5A30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFJOEAIABMJ"; using Fn = Fn_DFJOEAIABMJ; };
    static ::System::Int32 DFJOEAIABMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADMLBFFNGL_DFJOEAIABMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADMLBFFNGL_DFJOEAIABMJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::ODGPPIHLOFF* (*)(const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC5A3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::ODGPPIHLOFF* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADMLBFFNGL_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADMLBFFNGL_ACMKLFOMPFC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(::BFNHLMGKJLC*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xC5A31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    static ::System::Void ABKBOGIGAEH(::BFNHLMGKJLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADMLBFFNGL_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BFNHLMGKJLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADMLBFFNGL_ABKBOGIGAEH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LADMLBFFNGL) == 0x10, "LADMLBFFNGL size mismatch");
UNITYSDK_DIAG_POP
