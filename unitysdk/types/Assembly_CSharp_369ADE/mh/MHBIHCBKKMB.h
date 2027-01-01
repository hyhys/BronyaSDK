#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHBIHCBKKMB_CTOR_OFFSET UNITYSDK_OFFSET(0xC96B880)
#define MHBIHCBKKMB_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xC96B540)
#define MHBIHCBKKMB_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xC96B580)
#define MHBIHCBKKMB_KGBHLFICAFI_OFFSET UNITYSDK_OFFSET(0xC96B5C0)
#define MHBIHCBKKMB_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC96B840)

namespace offsets {
struct MHBIHCBKKMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77370u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC96B880u;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xC96B540u;
    static constexpr int kSlot_PCNAKDOLCCD = 6;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xC96B580u;
    static constexpr int kSlot_MFCDKJIHDEH = 7;
    static constexpr ::std::uintptr_t kRva_KGBHLFICAFI = 0xC96B5C0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xC96B840u;
    static constexpr int kSlot_ABKBOGIGAEH = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHBIHCBKKMB_TypeDefinitionIndex = 77370u;
#pragma pack(push, 1)
class MHBIHCBKKMB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC96B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHBIHCBKKMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHBIHCBKKMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xC96B540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHBIHCBKKMB_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHBIHCBKKMB_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xC96B580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHBIHCBKKMB_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHBIHCBKKMB_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KGBHLFICAFI = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_KGBHLFICAFI { static constexpr ::std::uintptr_t rva = 0xC96B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGBHLFICAFI"; using Fn = Fn_KGBHLFICAFI; };
    static ::System::Boolean KGBHLFICAFI(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHBIHCBKKMB_KGBHLFICAFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHBIHCBKKMB_KGBHLFICAFI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xC96B840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHBIHCBKKMB_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHBIHCBKKMB_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHBIHCBKKMB) == 0x10, "MHBIHCBKKMB size mismatch");
UNITYSDK_DIAG_POP
