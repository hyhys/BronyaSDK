#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHDCPABIADO_CTOR_OFFSET UNITYSDK_OFFSET(0xBD83690)
#define IHDCPABIADO_FAHHAEMLJID_OFFSET UNITYSDK_OFFSET(0xBD83780)
#define IHDCPABIADO_HHKGHKIENHO_OFFSET UNITYSDK_OFFSET(0xBD84670)
#define IHDCPABIADO_MMGKPPAHGKO_OFFSET UNITYSDK_OFFSET(0xBD83860)
#define IHDCPABIADO_EDJJEGHFNCA_OFFSET UNITYSDK_OFFSET(0xBD83A50)
#define IHDCPABIADO_BBGIOHKMIPM_OFFSET UNITYSDK_OFFSET(0xBD84030)

namespace offsets {
struct IHDCPABIADO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87535u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD83690u;
    static constexpr ::std::uintptr_t kRva_FAHHAEMLJID = 0xBD83780u;
    static constexpr int kSlot_FAHHAEMLJID = 4;
    static constexpr ::std::uintptr_t kRva_HHKGHKIENHO = 0xBD84670u;
    static constexpr int kSlot_HHKGHKIENHO = 5;
    static constexpr ::std::uintptr_t kRva_MMGKPPAHGKO = 0xBD83860u;
    static constexpr ::std::uintptr_t kRva_EDJJEGHFNCA = 0xBD83A50u;
    static constexpr ::std::uintptr_t kRva_BBGIOHKMIPM = 0xBD84030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHDCPABIADO_TypeDefinitionIndex = 87535u;
#pragma pack(push, 1)
class IHDCPABIADO : public ::Il2CppObject {
public:
    ::FHNIKPHKIOH* FPNMIGDJBIE; // 0x10
    ::MINAKLCBJMO* JDGBDKHIEGG; // 0x18
    ::OHOAGMMCAAC* MPFFGNPIDOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MINAKLCBJMO*, ::FHNIKPHKIOH*, ::OHOAGMMCAAC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD83690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MINAKLCBJMO* a1, ::FHNIKPHKIOH* a2, ::OHOAGMMCAAC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDCPABIADO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MINAKLCBJMO*, ::FHNIKPHKIOH*, ::OHOAGMMCAAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDCPABIADO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FAHHAEMLJID = ::RPG::Client::UIController* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FAHHAEMLJID { static constexpr ::std::uintptr_t rva = 0xBD83780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FAHHAEMLJID"; using Fn = Fn_FAHHAEMLJID; };
    ::RPG::Client::UIController* FAHHAEMLJID(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDCPABIADO_FAHHAEMLJID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDCPABIADO_FAHHAEMLJID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::UIController* CallVirtual_FAHHAEMLJID(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::UIController*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HHKGHKIENHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHKGHKIENHO { static constexpr ::std::uintptr_t rva = 0xBD84670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HHKGHKIENHO"; using Fn = Fn_HHKGHKIENHO; };
    ::System::Void HHKGHKIENHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDCPABIADO_HHKGHKIENHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDCPABIADO_HHKGHKIENHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HHKGHKIENHO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MMGKPPAHGKO = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_MMGKPPAHGKO { static constexpr ::std::uintptr_t rva = 0xBD83860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMGKPPAHGKO"; using Fn = Fn_MMGKPPAHGKO; };
    static ::System::UInt32 MMGKPPAHGKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDCPABIADO_MMGKPPAHGKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDCPABIADO_MMGKPPAHGKO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EDJJEGHFNCA = ::MGFFCMONLJG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EDJJEGHFNCA { static constexpr ::std::uintptr_t rva = 0xBD83A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDJJEGHFNCA"; using Fn = Fn_EDJJEGHFNCA; };
    ::MGFFCMONLJG* EDJJEGHFNCA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDCPABIADO_EDJJEGHFNCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGFFCMONLJG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDCPABIADO_EDJJEGHFNCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBGIOHKMIPM = ::NDPFAOKFLLJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BBGIOHKMIPM { static constexpr ::std::uintptr_t rva = 0xBD84030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBGIOHKMIPM"; using Fn = Fn_BBGIOHKMIPM; };
    ::NDPFAOKFLLJ* BBGIOHKMIPM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDCPABIADO_BBGIOHKMIPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDPFAOKFLLJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDCPABIADO_BBGIOHKMIPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHDCPABIADO) == 0x28, "IHDCPABIADO size mismatch");
static_assert(offsetof(IHDCPABIADO, FPNMIGDJBIE) == 0x10, "IHDCPABIADO.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(IHDCPABIADO, JDGBDKHIEGG) == 0x18, "IHDCPABIADO.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(IHDCPABIADO, MPFFGNPIDOA) == 0x20, "IHDCPABIADO.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
