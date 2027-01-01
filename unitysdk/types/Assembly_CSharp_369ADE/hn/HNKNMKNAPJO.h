#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNKNMKNAPJO_CCTOR_OFFSET UNITYSDK_OFFSET(0x178807A0)
#define HNKNMKNAPJO_DFJOEAIABMJ_OFFSET UNITYSDK_OFFSET(0x17880510)
#define HNKNMKNAPJO_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x178805C0)
#define HNKNMKNAPJO_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x17880640)

namespace offsets {
struct HNKNMKNAPJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51135u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x61A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x178807A0u;
    static constexpr ::std::uintptr_t kRva_DFJOEAIABMJ = 0x17880510u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x178805C0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x17880640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNKNMKNAPJO_TypeDefinitionIndex = 51135u;
#pragma pack(push, 1)
class HNKNMKNAPJO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GNFCHILBJDD** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::GNFCHILBJDD**>(::Il2CppClass::GetStaticFieldFromIndex(HNKNMKNAPJO_TypeDefinitionIndex, 0x61A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x178807A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKNMKNAPJO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKNMKNAPJO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DFJOEAIABMJ = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_DFJOEAIABMJ { static constexpr ::std::uintptr_t rva = 0x17880510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFJOEAIABMJ"; using Fn = Fn_DFJOEAIABMJ; };
    static ::System::Int32 DFJOEAIABMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKNMKNAPJO_DFJOEAIABMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKNMKNAPJO_DFJOEAIABMJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::ODGPPIHLOFF* (*)(const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x178805C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::ODGPPIHLOFF* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKNMKNAPJO_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKNMKNAPJO_ACMKLFOMPFC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(::MEHINBDPFCF*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x17880640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    static ::System::Void ABKBOGIGAEH(::MEHINBDPFCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKNMKNAPJO_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MEHINBDPFCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKNMKNAPJO_ABKBOGIGAEH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNKNMKNAPJO) == 0x10, "HNKNMKNAPJO size mismatch");
UNITYSDK_DIAG_POP
