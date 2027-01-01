#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFPBOHDPOEG_CTOR_OFFSET UNITYSDK_OFFSET(0xC9475D0)
#define MFPBOHDPOEG_OEGMIFOIMCI_OFFSET UNITYSDK_OFFSET(0xC947210)
#define MFPBOHDPOEG_GCDPKOICNLK_OFFSET UNITYSDK_OFFSET(0xC947260)
#define MFPBOHDPOEG_FIPDBFMPEKH_OFFSET UNITYSDK_OFFSET(0xC9472B0)
#define MFPBOHDPOEG_ACEJGJAAHDD_OFFSET UNITYSDK_OFFSET(0xC9473C0)

namespace offsets {
struct MFPBOHDPOEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58733u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x10u;
    static constexpr ::std::size_t kField_HLMNPOPCCAG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9475D0u;
    static constexpr ::std::uintptr_t kRva_OEGMIFOIMCI = 0xC947210u;
    static constexpr ::std::uintptr_t kRva_GCDPKOICNLK = 0xC947260u;
    static constexpr ::std::uintptr_t kRva_FIPDBFMPEKH = 0xC9472B0u;
    static constexpr ::std::uintptr_t kRva_ACEJGJAAHDD = 0xC9473C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFPBOHDPOEG_TypeDefinitionIndex = 58733u;
#pragma pack(push, 1)
class MFPBOHDPOEG : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x10
    ::Il2CppList<::INFBEJJNIJO*>* HLMNPOPCCAG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9475D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPBOHDPOEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPBOHDPOEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEGMIFOIMCI = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OEGMIFOIMCI { static constexpr ::std::uintptr_t rva = 0xC947210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEGMIFOIMCI"; using Fn = Fn_OEGMIFOIMCI; };
    ::System::Void OEGMIFOIMCI(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPBOHDPOEG_OEGMIFOIMCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPBOHDPOEG_OEGMIFOIMCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCDPKOICNLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCDPKOICNLK { static constexpr ::std::uintptr_t rva = 0xC947260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCDPKOICNLK"; using Fn = Fn_GCDPKOICNLK; };
    ::System::Void GCDPKOICNLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPBOHDPOEG_GCDPKOICNLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPBOHDPOEG_GCDPKOICNLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIPDBFMPEKH = ::System::Void (*)(void*, ::INFBEJJNIJO*, const ::MethodInfo*);
    struct Hook_FIPDBFMPEKH { static constexpr ::std::uintptr_t rva = 0xC9472B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPDBFMPEKH"; using Fn = Fn_FIPDBFMPEKH; };
    ::System::Void FIPDBFMPEKH(::INFBEJJNIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPBOHDPOEG_FIPDBFMPEKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INFBEJJNIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPBOHDPOEG_FIPDBFMPEKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACEJGJAAHDD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ACEJGJAAHDD { static constexpr ::std::uintptr_t rva = 0xC9473C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACEJGJAAHDD"; using Fn = Fn_ACEJGJAAHDD; };
    ::System::Boolean ACEJGJAAHDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPBOHDPOEG_ACEJGJAAHDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPBOHDPOEG_ACEJGJAAHDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFPBOHDPOEG) == 0x20, "MFPBOHDPOEG size mismatch");
static_assert(offsetof(MFPBOHDPOEG, IMMBMILPPFB) == 0x10, "MFPBOHDPOEG.IMMBMILPPFB offset mismatch");
static_assert(offsetof(MFPBOHDPOEG, HLMNPOPCCAG) == 0x18, "MFPBOHDPOEG.HLMNPOPCCAG offset mismatch");
UNITYSDK_DIAG_POP
