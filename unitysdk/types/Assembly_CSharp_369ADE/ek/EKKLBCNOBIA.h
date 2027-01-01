#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKKLBCNOBIA_CTOR_OFFSET UNITYSDK_OFFSET(0x16F18510)
#define EKKLBCNOBIA_GINNCHCMANI_OFFSET UNITYSDK_OFFSET(0x16F18420)
#define EKKLBCNOBIA_DBOBDPMCMAC_OFFSET UNITYSDK_OFFSET(0x16F18470)
#define EKKLBCNOBIA_COAMKHIMHBP_OFFSET UNITYSDK_OFFSET(0x16F184C0)

namespace offsets {
struct EKKLBCNOBIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78480u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMHIMJNALNF = 0x10u;
    static constexpr ::std::size_t kField_NOBLGAFDCEL = 0x14u;
    static constexpr ::std::size_t kField_OKAMKANJLIO = 0x18u;
    static constexpr ::std::size_t kField_HKBAOEHDHIJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F18510u;
    static constexpr ::std::uintptr_t kRva_GINNCHCMANI = 0x16F18420u;
    static constexpr ::std::uintptr_t kRva_DBOBDPMCMAC = 0x16F18470u;
    static constexpr ::std::uintptr_t kRva_COAMKHIMHBP = 0x16F184C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKKLBCNOBIA_TypeDefinitionIndex = 78480u;
#pragma pack(push, 1)
class EKKLBCNOBIA : public ::Il2CppObject {
public:
    ::System::UInt32 EMHIMJNALNF; // 0x10
    ::System::Single NOBLGAFDCEL; // 0x14
    ::System::UInt32 OKAMKANJLIO; // 0x18
    ::System::Single HKBAOEHDHIJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F18510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKLBCNOBIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKLBCNOBIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GINNCHCMANI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GINNCHCMANI { static constexpr ::std::uintptr_t rva = 0x16F18420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GINNCHCMANI"; using Fn = Fn_GINNCHCMANI; };
    ::System::UInt32 GINNCHCMANI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKLBCNOBIA_GINNCHCMANI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKLBCNOBIA_GINNCHCMANI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBOBDPMCMAC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DBOBDPMCMAC { static constexpr ::std::uintptr_t rva = 0x16F18470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOBDPMCMAC"; using Fn = Fn_DBOBDPMCMAC; };
    ::System::UInt32 DBOBDPMCMAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKLBCNOBIA_DBOBDPMCMAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKLBCNOBIA_DBOBDPMCMAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COAMKHIMHBP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_COAMKHIMHBP { static constexpr ::std::uintptr_t rva = 0x16F184C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COAMKHIMHBP"; using Fn = Fn_COAMKHIMHBP; };
    ::System::UInt32 COAMKHIMHBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKLBCNOBIA_COAMKHIMHBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKLBCNOBIA_COAMKHIMHBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKKLBCNOBIA) == 0x20, "EKKLBCNOBIA size mismatch");
static_assert(offsetof(EKKLBCNOBIA, EMHIMJNALNF) == 0x10, "EKKLBCNOBIA.EMHIMJNALNF offset mismatch");
static_assert(offsetof(EKKLBCNOBIA, NOBLGAFDCEL) == 0x14, "EKKLBCNOBIA.NOBLGAFDCEL offset mismatch");
static_assert(offsetof(EKKLBCNOBIA, OKAMKANJLIO) == 0x18, "EKKLBCNOBIA.OKAMKANJLIO offset mismatch");
static_assert(offsetof(EKKLBCNOBIA, HKBAOEHDHIJ) == 0x1C, "EKKLBCNOBIA.HKBAOEHDHIJ offset mismatch");
UNITYSDK_DIAG_POP
