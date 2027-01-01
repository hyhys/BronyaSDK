#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPMNKAECFCM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EA9C0)
#define JPMNKAECFCM_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xC1EA4B0)
#define JPMNKAECFCM_IDGNPDMICLA_OFFSET UNITYSDK_OFFSET(0xC1EA530)
#define JPMNKAECFCM_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC1EA5B0)

namespace offsets {
struct JPMNKAECFCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71848u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1EA9C0u;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xC1EA4B0u;
    static constexpr int kSlot_GGNBOEIMEPM = 7;
    static constexpr ::std::uintptr_t kRva_IDGNPDMICLA = 0xC1EA530u;
    static constexpr int kSlot_IDGNPDMICLA = 8;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC1EA5B0u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPMNKAECFCM_TypeDefinitionIndex = 71848u;
#pragma pack(push, 1)
class JPMNKAECFCM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1EA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMNKAECFCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMNKAECFCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xC1EA4B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMNKAECFCM_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMNKAECFCM_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IDGNPDMICLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDGNPDMICLA { static constexpr ::std::uintptr_t rva = 0xC1EA530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IDGNPDMICLA"; using Fn = Fn_IDGNPDMICLA; };
    ::System::Void IDGNPDMICLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMNKAECFCM_IDGNPDMICLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMNKAECFCM_IDGNPDMICLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IDGNPDMICLA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC1EA5B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMNKAECFCM_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMNKAECFCM_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
