#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANLGLFPLOBC_CTOR_OFFSET UNITYSDK_OFFSET(0x170C56B0)
#define ANLGLFPLOBC_GDCPKFEPPOE_OFFSET UNITYSDK_OFFSET(0x170C5620)
#define ANLGLFPLOBC_MIDAGNDGAJC_OFFSET UNITYSDK_OFFSET(0x170C56C0)
#define ANLGLFPLOBC_FKPDPBFFLBO_OFFSET UNITYSDK_OFFSET(0x170C5750)

namespace offsets {
struct ANLGLFPLOBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59612u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCCNIHLPDBF = 0x10u;
    static constexpr ::std::size_t kField_IJPHJEDPHGN = 0x11u;
    static constexpr ::std::size_t kField_HGJICDMMJAB = 0x12u;
    static constexpr ::std::size_t kField_NCPEFHFMBMB = 0x13u;
    static constexpr ::std::size_t kField_GEOPPFCKACN = 0x14u;
    static constexpr ::std::size_t kField_GEIEKOJPANB = 0x15u;
    static constexpr ::std::size_t kField_NKJCGHNCFFO = 0x16u;
    static constexpr ::std::size_t kField_HEIHBJEEGPB = 0x17u;
    static constexpr ::std::size_t kField_FNFMMNGIGLJ = 0x18u;
    static constexpr ::std::uint32_t kStatic_LJFPJFOOLPK = 0x3A920u;
    static constexpr ::std::uint32_t kStatic_MNGIMAMHGNC = 0x3A928u;
    static constexpr ::std::uint32_t kStatic_OBNODJFJFEM = 0x3A930u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170C56B0u;
    static constexpr ::std::uintptr_t kRva_GDCPKFEPPOE = 0x170C5620u;
    static constexpr ::std::uintptr_t kRva_MIDAGNDGAJC = 0x170C56C0u;
    static constexpr ::std::uintptr_t kRva_FKPDPBFFLBO = 0x170C5750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANLGLFPLOBC_TypeDefinitionIndex = 59612u;
#pragma pack(push, 1)
class ANLGLFPLOBC : public ::Il2CppObject {
public:
    ::System::Boolean LCCNIHLPDBF; // 0x10
    ::System::Boolean IJPHJEDPHGN; // 0x11
    ::System::Boolean HGJICDMMJAB; // 0x12
    ::System::Boolean NCPEFHFMBMB; // 0x13
    ::System::Boolean GEOPPFCKACN; // 0x14
    ::System::Boolean GEIEKOJPANB; // 0x15
    ::System::Boolean NKJCGHNCFFO; // 0x16
    ::System::Boolean HEIHBJEEGPB; // 0x17
    ::System::Boolean FNFMMNGIGLJ; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ANLGLFPLOBC** StaticGet_LJFPJFOOLPK() noexcept {
        return reinterpret_cast<::ANLGLFPLOBC**>(::Il2CppClass::GetStaticFieldFromIndex(ANLGLFPLOBC_TypeDefinitionIndex, 0x3A920u));
    }
    [[nodiscard]] static ::ANLGLFPLOBC** StaticGet_MNGIMAMHGNC() noexcept {
        return reinterpret_cast<::ANLGLFPLOBC**>(::Il2CppClass::GetStaticFieldFromIndex(ANLGLFPLOBC_TypeDefinitionIndex, 0x3A928u));
    }
    [[nodiscard]] static ::ANLGLFPLOBC** StaticGet_OBNODJFJFEM() noexcept {
        return reinterpret_cast<::ANLGLFPLOBC**>(::Il2CppClass::GetStaticFieldFromIndex(ANLGLFPLOBC_TypeDefinitionIndex, 0x3A930u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170C56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGLFPLOBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGLFPLOBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDCPKFEPPOE = ::ANLGLFPLOBC* (*)(const ::MethodInfo*);
    struct Hook_GDCPKFEPPOE { static constexpr ::std::uintptr_t rva = 0x170C5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDCPKFEPPOE"; using Fn = Fn_GDCPKFEPPOE; };
    static ::ANLGLFPLOBC* GDCPKFEPPOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGLFPLOBC_GDCPKFEPPOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANLGLFPLOBC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGLFPLOBC_GDCPKFEPPOE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MIDAGNDGAJC = ::ANLGLFPLOBC* (*)(const ::MethodInfo*);
    struct Hook_MIDAGNDGAJC { static constexpr ::std::uintptr_t rva = 0x170C56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDAGNDGAJC"; using Fn = Fn_MIDAGNDGAJC; };
    static ::ANLGLFPLOBC* MIDAGNDGAJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGLFPLOBC_MIDAGNDGAJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANLGLFPLOBC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGLFPLOBC_MIDAGNDGAJC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FKPDPBFFLBO = ::ANLGLFPLOBC* (*)(const ::MethodInfo*);
    struct Hook_FKPDPBFFLBO { static constexpr ::std::uintptr_t rva = 0x170C5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKPDPBFFLBO"; using Fn = Fn_FKPDPBFFLBO; };
    static ::ANLGLFPLOBC* FKPDPBFFLBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGLFPLOBC_FKPDPBFFLBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANLGLFPLOBC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGLFPLOBC_FKPDPBFFLBO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANLGLFPLOBC) == 0x20, "ANLGLFPLOBC size mismatch");
static_assert(offsetof(ANLGLFPLOBC, LCCNIHLPDBF) == 0x10, "ANLGLFPLOBC.LCCNIHLPDBF offset mismatch");
static_assert(offsetof(ANLGLFPLOBC, IJPHJEDPHGN) == 0x11, "ANLGLFPLOBC.IJPHJEDPHGN offset mismatch");
static_assert(offsetof(ANLGLFPLOBC, HGJICDMMJAB) == 0x12, "ANLGLFPLOBC.HGJICDMMJAB offset mismatch");
static_assert(offsetof(ANLGLFPLOBC, NCPEFHFMBMB) == 0x13, "ANLGLFPLOBC.NCPEFHFMBMB offset mismatch");
static_assert(offsetof(ANLGLFPLOBC, GEOPPFCKACN) == 0x14, "ANLGLFPLOBC.GEOPPFCKACN offset mismatch");
static_assert(offsetof(ANLGLFPLOBC, GEIEKOJPANB) == 0x15, "ANLGLFPLOBC.GEIEKOJPANB offset mismatch");
static_assert(offsetof(ANLGLFPLOBC, NKJCGHNCFFO) == 0x16, "ANLGLFPLOBC.NKJCGHNCFFO offset mismatch");
static_assert(offsetof(ANLGLFPLOBC, HEIHBJEEGPB) == 0x17, "ANLGLFPLOBC.HEIHBJEEGPB offset mismatch");
static_assert(offsetof(ANLGLFPLOBC, FNFMMNGIGLJ) == 0x18, "ANLGLFPLOBC.FNFMMNGIGLJ offset mismatch");
UNITYSDK_DIAG_POP
