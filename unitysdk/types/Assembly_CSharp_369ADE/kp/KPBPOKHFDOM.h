#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mh/MHEEJBJHLOB.h"

#define KPBPOKHFDOM_CTOR_OFFSET UNITYSDK_OFFSET(0xC5197D0)
#define KPBPOKHFDOM_CCTOR_OFFSET UNITYSDK_OFFSET(0xC519800)
#define KPBPOKHFDOM_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC519620)
#define KPBPOKHFDOM_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0xC5196D0)
#define KPBPOKHFDOM_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC519740)

namespace offsets {
struct KPBPOKHFDOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51190u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x4CF70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5197D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC519800u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC519620u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0xC5196D0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xC519740u;
    static constexpr int kSlot_ABKBOGIGAEH = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPBPOKHFDOM_TypeDefinitionIndex = 51190u;
#pragma pack(push, 1)
class KPBPOKHFDOM : public ::MHEEJBJHLOB {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPBPOKHFDOM_TypeDefinitionIndex, 0x4CF70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5197D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPBPOKHFDOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPBPOKHFDOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC519800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPBPOKHFDOM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPBPOKHFDOM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::KPBPOKHFDOM* (*)(::Il2CppObject*, ::AGKHOGNMPMO*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC519620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::KPBPOKHFDOM* ACMKLFOMPFC(::Il2CppObject* a1, ::AGKHOGNMPMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPBPOKHFDOM_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPBPOKHFDOM* (*)(::Il2CppObject*, ::AGKHOGNMPMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPBPOKHFDOM_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0xC5196D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPBPOKHFDOM_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPBPOKHFDOM_MBABPIHGAJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xC519740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPBPOKHFDOM_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPBPOKHFDOM_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPBPOKHFDOM) == 0x10, "KPBPOKHFDOM size mismatch");
UNITYSDK_DIAG_POP
