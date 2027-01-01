#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKBIENICKIA_EEFIANAJPAK_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D4810)
#define MKBIENICKIA_EEFIANAJPAK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9D4830)
#define MKBIENICKIA_EEFIANAJPAK_NMCFBAPICHC_OFFSET UNITYSDK_OFFSET(0xC9D4BB0)
#define MKBIENICKIA_EEFIANAJPAK_KKCIJALOFKJ_OFFSET UNITYSDK_OFFSET(0xC9D53D0)
#define MKBIENICKIA_EEFIANAJPAK_POPULATESKILLS_B_2_0_OFFSET UNITYSDK_OFFSET(0xC9D58F0)

namespace offsets {
struct MKBIENICKIA__EEFIANAJPAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86498u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::size_t kField_FPAEBLKDDHI = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::size_t kField_FCMAEHONEIM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9D4810u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9D4830u;
    static constexpr ::std::uintptr_t kRva_NMCFBAPICHC = 0xC9D4BB0u;
    static constexpr ::std::uintptr_t kRva_KKCIJALOFKJ = 0xC9D53D0u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateSkills_b_u_2_0 = 0xC9D58F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKBIENICKIA__EEFIANAJPAK_TypeDefinitionIndex = 86498u;
#pragma pack(push, 1)
class MKBIENICKIA__EEFIANAJPAK : public ::Il2CppObject {
public:
    using u_u_c = ::MKBIENICKIA__EEFIANAJPAK__u_u_c;
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
    ::NCPAMCNCDEK__HLAFDJJLPBA* FPAEBLKDDHI; // 0x18
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x20
    ::AHIKPCAPPHG__MPLNGLHHAOD* FCMAEHONEIM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::BGIOALBOEEE*, ::NCPAMCNCDEK__HLAFDJJLPBA*, ::AHIKPCAPPHG__MPLNGLHHAOD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9D4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::BGIOALBOEEE* a2, ::NCPAMCNCDEK__HLAFDJJLPBA* a3, ::AHIKPCAPPHG__MPLNGLHHAOD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_EEFIANAJPAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::BGIOALBOEEE*, ::NCPAMCNCDEK__HLAFDJJLPBA*, ::AHIKPCAPPHG__MPLNGLHHAOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_EEFIANAJPAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OAKHFNJOGKM* (*)(void*, ::JDJIDCGFMNA*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9D4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::OAKHFNJOGKM* BPLPBPMEODA(::JDJIDCGFMNA* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_EEFIANAJPAK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAKHFNJOGKM* (*)(void*, ::JDJIDCGFMNA*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_EEFIANAJPAK_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMCFBAPICHC = ::System::Void (*)(void*, ::Il2CppObject*, ::JDJIDCGFMNA*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NMCFBAPICHC { static constexpr ::std::uintptr_t rva = 0xC9D4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCFBAPICHC"; using Fn = Fn_NMCFBAPICHC; };
    ::System::Void NMCFBAPICHC(::Il2CppObject* a1, ::JDJIDCGFMNA* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_EEFIANAJPAK_NMCFBAPICHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::JDJIDCGFMNA*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_EEFIANAJPAK_NMCFBAPICHC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KKCIJALOFKJ = ::System::Void (*)(void*, ::Il2CppObject*, ::JDJIDCGFMNA*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KKCIJALOFKJ { static constexpr ::std::uintptr_t rva = 0xC9D53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKCIJALOFKJ"; using Fn = Fn_KKCIJALOFKJ; };
    ::System::Void KKCIJALOFKJ(::Il2CppObject* a1, ::JDJIDCGFMNA* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_EEFIANAJPAK_KKCIJALOFKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::JDJIDCGFMNA*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_EEFIANAJPAK_KKCIJALOFKJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_PopulateSkills_b_u_2_0 = ::NONNLPDBNAL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_PopulateSkills_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC9D58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateSkills>b__2_0"; using Fn = Fn_u_u_PopulateSkills_b_u_2_0; };
    ::NONNLPDBNAL* u_u_PopulateSkills_b_u_2_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_EEFIANAJPAK_POPULATESKILLS_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NONNLPDBNAL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_EEFIANAJPAK_POPULATESKILLS_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKBIENICKIA__EEFIANAJPAK) == 0x30, "MKBIENICKIA__EEFIANAJPAK size mismatch");
static_assert(offsetof(MKBIENICKIA__EEFIANAJPAK, FPNMIGDJBIE) == 0x10, "MKBIENICKIA__EEFIANAJPAK.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(MKBIENICKIA__EEFIANAJPAK, FPAEBLKDDHI) == 0x18, "MKBIENICKIA__EEFIANAJPAK.FPAEBLKDDHI offset mismatch");
static_assert(offsetof(MKBIENICKIA__EEFIANAJPAK, MPFFGNPIDOA) == 0x20, "MKBIENICKIA__EEFIANAJPAK.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(MKBIENICKIA__EEFIANAJPAK, FCMAEHONEIM) == 0x28, "MKBIENICKIA__EEFIANAJPAK.FCMAEHONEIM offset mismatch");
UNITYSDK_DIAG_POP
