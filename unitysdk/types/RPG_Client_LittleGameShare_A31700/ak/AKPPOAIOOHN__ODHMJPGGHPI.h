#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ak/AKPPOAIOOHN.h"

#define AKPPOAIOOHN_ODHMJPGGHPI_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xEC20)
#define AKPPOAIOOHN_ODHMJPGGHPI_CHLBOLEGKGG_OFFSET UNITYSDK_OFFSET(0x3EC60D0)
#define AKPPOAIOOHN_ODHMJPGGHPI_LPJDOPAJKFP_OFFSET UNITYSDK_OFFSET(0x3EC60E0)
#define AKPPOAIOOHN_ODHMJPGGHPI_GLGBEKHBINP_OFFSET UNITYSDK_OFFSET(0x3EC60F0)
#define AKPPOAIOOHN_ODHMJPGGHPI_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0x3EC6100)

namespace offsets {
struct AKPPOAIOOHN__ODHMJPGGHPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37985u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGEJHLKFPOA = 0x0u;
    static constexpr ::std::size_t kField_FGNKGMKHAIL = 0x4u;
    static constexpr ::std::size_t kField_HEAMMDKBHOG = 0x8u;
    static constexpr ::std::size_t kField_IHNHKFMECFJ = 0xCu;
    static constexpr ::std::size_t kField_KNDFJPKHIIF = 0x10u;
    static constexpr ::std::size_t kField_HEFKPBBGLEF = 0x14u;
    static constexpr ::std::size_t kField_DDMNMHKBMDL = 0x18u;
    static constexpr ::std::size_t kField_PBKMJMFACIM = 0x1Cu;
    static constexpr ::std::size_t kField_MEHGOMBAAPC = 0x20u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_CHLBOLEGKGG = 0x3EC60D0u;
    static constexpr ::std::uintptr_t kRva_LPJDOPAJKFP = 0x3EC60E0u;
    static constexpr ::std::uintptr_t kRva_GLGBEKHBINP = 0x3EC60F0u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0x3EC6100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKPPOAIOOHN__ODHMJPGGHPI_TypeDefinitionIndex = 37985u;
#pragma pack(push, 1)
struct AKPPOAIOOHN__ODHMJPGGHPI {
    ::System::Int32 JGEJHLKFPOA; // 0x0
    ::System::Int32 FGNKGMKHAIL; // 0x4
    ::System::Int32 HEAMMDKBHOG; // 0x8
    ::System::Int32 IHNHKFMECFJ; // 0xC
    ::System::Int32 KNDFJPKHIIF; // 0x10
    ::System::Int32 HEFKPBBGLEF; // 0x14
    ::System::Int32 DDMNMHKBMDL; // 0x18
    ::System::Int32 PBKMJMFACIM; // 0x1C
    ::System::Int32 MEHGOMBAAPC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPPOAIOOHN_ODHMJPGGHPI_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPPOAIOOHN_ODHMJPGGHPI_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHLBOLEGKGG = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CHLBOLEGKGG { static constexpr ::std::uintptr_t rva = 0x3EC60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHLBOLEGKGG"; using Fn = Fn_CHLBOLEGKGG; };
    ::System::Int32 CHLBOLEGKGG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPPOAIOOHN_ODHMJPGGHPI_CHLBOLEGKGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPPOAIOOHN_ODHMJPGGHPI_CHLBOLEGKGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPJDOPAJKFP = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LPJDOPAJKFP { static constexpr ::std::uintptr_t rva = 0x3EC60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJDOPAJKFP"; using Fn = Fn_LPJDOPAJKFP; };
    ::System::Void LPJDOPAJKFP(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPPOAIOOHN_ODHMJPGGHPI_LPJDOPAJKFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPPOAIOOHN_ODHMJPGGHPI_LPJDOPAJKFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GLGBEKHBINP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GLGBEKHBINP { static constexpr ::std::uintptr_t rva = 0x3EC60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLGBEKHBINP"; using Fn = Fn_GLGBEKHBINP; };
    ::System::Void GLGBEKHBINP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPPOAIOOHN_ODHMJPGGHPI_GLGBEKHBINP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPPOAIOOHN_ODHMJPGGHPI_GLGBEKHBINP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::AKPPOAIOOHN (*)(void*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0x3EC6100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::AKPPOAIOOHN AKJABINEGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPPOAIOOHN_ODHMJPGGHPI_AKJABINEGDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKPPOAIOOHN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPPOAIOOHN_ODHMJPGGHPI_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKPPOAIOOHN__ODHMJPGGHPI) == 0x24, "AKPPOAIOOHN__ODHMJPGGHPI size mismatch");
static_assert(offsetof(AKPPOAIOOHN__ODHMJPGGHPI, JGEJHLKFPOA) == 0x0, "AKPPOAIOOHN__ODHMJPGGHPI.JGEJHLKFPOA offset mismatch");
static_assert(offsetof(AKPPOAIOOHN__ODHMJPGGHPI, FGNKGMKHAIL) == 0x4, "AKPPOAIOOHN__ODHMJPGGHPI.FGNKGMKHAIL offset mismatch");
static_assert(offsetof(AKPPOAIOOHN__ODHMJPGGHPI, HEAMMDKBHOG) == 0x8, "AKPPOAIOOHN__ODHMJPGGHPI.HEAMMDKBHOG offset mismatch");
static_assert(offsetof(AKPPOAIOOHN__ODHMJPGGHPI, IHNHKFMECFJ) == 0xC, "AKPPOAIOOHN__ODHMJPGGHPI.IHNHKFMECFJ offset mismatch");
static_assert(offsetof(AKPPOAIOOHN__ODHMJPGGHPI, KNDFJPKHIIF) == 0x10, "AKPPOAIOOHN__ODHMJPGGHPI.KNDFJPKHIIF offset mismatch");
static_assert(offsetof(AKPPOAIOOHN__ODHMJPGGHPI, HEFKPBBGLEF) == 0x14, "AKPPOAIOOHN__ODHMJPGGHPI.HEFKPBBGLEF offset mismatch");
static_assert(offsetof(AKPPOAIOOHN__ODHMJPGGHPI, DDMNMHKBMDL) == 0x18, "AKPPOAIOOHN__ODHMJPGGHPI.DDMNMHKBMDL offset mismatch");
static_assert(offsetof(AKPPOAIOOHN__ODHMJPGGHPI, PBKMJMFACIM) == 0x1C, "AKPPOAIOOHN__ODHMJPGGHPI.PBKMJMFACIM offset mismatch");
static_assert(offsetof(AKPPOAIOOHN__ODHMJPGGHPI, MEHGOMBAAPC) == 0x20, "AKPPOAIOOHN__ODHMJPGGHPI.MEHGOMBAAPC offset mismatch");
UNITYSDK_DIAG_POP
