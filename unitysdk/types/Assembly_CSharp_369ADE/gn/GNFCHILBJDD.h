#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNFCHILBJDD_CTOR_OFFSET UNITYSDK_OFFSET(0x175A1390)
#define GNFCHILBJDD_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x175A13A0)
#define GNFCHILBJDD_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x175A1530)

namespace offsets {
struct GNFCHILBJDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51138u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175A1390u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x175A13A0u;
    static constexpr int kSlot_ACMKLFOMPFC = 4;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x175A1530u;
    static constexpr int kSlot_ABKBOGIGAEH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNFCHILBJDD_TypeDefinitionIndex = 51138u;
#pragma pack(push, 1)
class GNFCHILBJDD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175A1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFCHILBJDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFCHILBJDD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::ODGPPIHLOFF* (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x175A13A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::ODGPPIHLOFF* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFCHILBJDD_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFCHILBJDD_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ODGPPIHLOFF* CallVirtual_ACMKLFOMPFC() {
        return ::unitysdk::invoke_virtual<::ODGPPIHLOFF*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::ODGPPIHLOFF*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x175A1530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::ODGPPIHLOFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFCHILBJDD_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODGPPIHLOFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFCHILBJDD_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH(::ODGPPIHLOFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
