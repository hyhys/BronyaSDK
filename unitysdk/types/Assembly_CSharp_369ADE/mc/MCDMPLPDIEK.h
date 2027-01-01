#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCDMPLPDIEK_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A1BE0)
#define MCDMPLPDIEK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC8A1C90)

namespace offsets {
struct MCDMPLPDIEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78248u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMGMBCPMBBC = 0x10u;
    static constexpr ::std::size_t kField_KKHDIBEHPJA = 0x18u;
    static constexpr ::std::size_t kField_ADHGPMBAAFG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8A1BE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC8A1C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCDMPLPDIEK_TypeDefinitionIndex = 78248u;
#pragma pack(push, 1)
class MCDMPLPDIEK : public ::Il2CppObject {
public:
    ::LNJFHOIKPFK* JMGMBCPMBBC; // 0x10
    ::PBMPKABBHOO* KKHDIBEHPJA; // 0x18
    ::CHAAEPHBCLP* ADHGPMBAAFG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHAAEPHBCLP*, ::PBMPKABBHOO*, ::LNJFHOIKPFK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8A1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHAAEPHBCLP* a1, ::PBMPKABBHOO* a2, ::LNJFHOIKPFK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDMPLPDIEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHAAEPHBCLP*, ::PBMPKABBHOO*, ::LNJFHOIKPFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDMPLPDIEK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::Compliance::Ftc::DirectPurchase::FtcDirectPurchase* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC8A1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::Compliance::Ftc::DirectPurchase::FtcDirectPurchase* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDMPLPDIEK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DirectPurchase::FtcDirectPurchase* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDMPLPDIEK_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCDMPLPDIEK) == 0x28, "MCDMPLPDIEK size mismatch");
static_assert(offsetof(MCDMPLPDIEK, JMGMBCPMBBC) == 0x10, "MCDMPLPDIEK.JMGMBCPMBBC offset mismatch");
static_assert(offsetof(MCDMPLPDIEK, KKHDIBEHPJA) == 0x18, "MCDMPLPDIEK.KKHDIBEHPJA offset mismatch");
static_assert(offsetof(MCDMPLPDIEK, ADHGPMBAAFG) == 0x20, "MCDMPLPDIEK.ADHGPMBAAFG offset mismatch");
UNITYSDK_DIAG_POP
