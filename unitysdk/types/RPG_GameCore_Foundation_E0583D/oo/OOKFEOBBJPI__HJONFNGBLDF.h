#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOKFEOBBJPI_HJONFNGBLDF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE318F0)
#define OOKFEOBBJPI_HJONFNGBLDF_LIJGDDLJBBB_OFFSET UNITYSDK_OFFSET(0x1FE32580)
#define OOKFEOBBJPI_HJONFNGBLDF_ENNCDPGAFJH_OFFSET UNITYSDK_OFFSET(0x1FE32680)
#define OOKFEOBBJPI_HJONFNGBLDF_PKAHGEOHEFP_OFFSET UNITYSDK_OFFSET(0x1FE32640)
#define OOKFEOBBJPI_HJONFNGBLDF_JDDEPEEHLNE_OFFSET UNITYSDK_OFFSET(0x1FE32510)
#define OOKFEOBBJPI_HJONFNGBLDF_NNCBMAJEMOD_OFFSET UNITYSDK_OFFSET(0x1FE31910)
#define OOKFEOBBJPI_HJONFNGBLDF_BELOKNHKPFD_OFFSET UNITYSDK_OFFSET(0x1FE325B0)

namespace offsets {
struct OOKFEOBBJPI__HJONFNGBLDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6213u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGBPAOIBCFH = 0x10u;
    static constexpr ::std::size_t kField_BODNDPADLNJ = 0x18u;
    static constexpr ::std::size_t kField_JAMIDIPOHCA = 0x20u;
    static constexpr ::std::size_t kField_GCHJMKEGBOC = 0x28u;
    static constexpr ::std::size_t kField_KIGGGJGOIGD = 0x2Cu;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x30u;
    static constexpr ::std::size_t kField_IJMIFGGPKEB = 0x34u;
    static constexpr ::std::size_t kField_FCFKGLPCPOP = 0x38u;
    static constexpr ::std::size_t kField_AOBBLPIDECE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE318F0u;
    static constexpr ::std::uintptr_t kRva_LIJGDDLJBBB = 0x1FE32580u;
    static constexpr ::std::uintptr_t kRva_ENNCDPGAFJH = 0x1FE32680u;
    static constexpr ::std::uintptr_t kRva_PKAHGEOHEFP = 0x1FE32640u;
    static constexpr ::std::uintptr_t kRva_JDDEPEEHLNE = 0x1FE32510u;
    static constexpr ::std::uintptr_t kRva_NNCBMAJEMOD = 0x1FE31910u;
    static constexpr ::std::uintptr_t kRva_BELOKNHKPFD = 0x1FE325B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOKFEOBBJPI__HJONFNGBLDF_TypeDefinitionIndex = 6213u;
#pragma pack(push, 1)
class OOKFEOBBJPI__HJONFNGBLDF : public ::Il2CppObject {
public:
    ::OOKFEOBBJPI__HJONFNGBLDF* JGBPAOIBCFH; // 0x10
    ::OOKFEOBBJPI__HJONFNGBLDF* BODNDPADLNJ; // 0x18
    ::OOKFEOBBJPI__HJONFNGBLDF* JAMIDIPOHCA; // 0x20
    ::System::Int32 GCHJMKEGBOC; // 0x28
    ::System::Int32 KIGGGJGOIGD; // 0x2C
    ::System::Int32 GAFENHHEBPG; // 0x30
    ::System::Int32 IJMIFGGPKEB; // 0x34
    ::System::Int32 FCFKGLPCPOP; // 0x38
    ::System::Boolean AOBBLPIDECE; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE318F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOKFEOBBJPI_HJONFNGBLDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOKFEOBBJPI_HJONFNGBLDF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LIJGDDLJBBB = ::OOKFEOBBJPI__HJONFNGBLDF* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LIJGDDLJBBB { static constexpr ::std::uintptr_t rva = 0x1FE32580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIJGDDLJBBB"; using Fn = Fn_LIJGDDLJBBB; };
    ::OOKFEOBBJPI__HJONFNGBLDF* LIJGDDLJBBB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOKFEOBBJPI_HJONFNGBLDF_LIJGDDLJBBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOKFEOBBJPI__HJONFNGBLDF* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOKFEOBBJPI_HJONFNGBLDF_LIJGDDLJBBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENNCDPGAFJH = ::System::Void (*)(void*, ::System::Int32, ::OOKFEOBBJPI__HJONFNGBLDF*, const ::MethodInfo*);
    struct Hook_ENNCDPGAFJH { static constexpr ::std::uintptr_t rva = 0x1FE32680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENNCDPGAFJH"; using Fn = Fn_ENNCDPGAFJH; };
    ::System::Void ENNCDPGAFJH(::System::Int32 a1, ::OOKFEOBBJPI__HJONFNGBLDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOKFEOBBJPI_HJONFNGBLDF_ENNCDPGAFJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::OOKFEOBBJPI__HJONFNGBLDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOKFEOBBJPI_HJONFNGBLDF_ENNCDPGAFJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKAHGEOHEFP = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PKAHGEOHEFP { static constexpr ::std::uintptr_t rva = 0x1FE32640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKAHGEOHEFP"; using Fn = Fn_PKAHGEOHEFP; };
    ::System::Int32 PKAHGEOHEFP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOKFEOBBJPI_HJONFNGBLDF_PKAHGEOHEFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOKFEOBBJPI_HJONFNGBLDF_PKAHGEOHEFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDDEPEEHLNE = ::System::Int32 (*)(void*, ::System::Int32, ::CBHJEFENGMN*, const ::MethodInfo*);
    struct Hook_JDDEPEEHLNE { static constexpr ::std::uintptr_t rva = 0x1FE32510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDEPEEHLNE"; using Fn = Fn_JDDEPEEHLNE; };
    ::System::Int32 JDDEPEEHLNE(::System::Int32 a1, ::CBHJEFENGMN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOKFEOBBJPI_HJONFNGBLDF_JDDEPEEHLNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::CBHJEFENGMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOKFEOBBJPI_HJONFNGBLDF_JDDEPEEHLNE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNCBMAJEMOD = ::System::Void (*)(void*, ::OOKFEOBBJPI__HJONFNGBLDF*, ::OOKFEOBBJPI__HJONFNGBLDF*, ::OOKFEOBBJPI__HJONFNGBLDF*, const ::MethodInfo*);
    struct Hook_NNCBMAJEMOD { static constexpr ::std::uintptr_t rva = 0x1FE31910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCBMAJEMOD"; using Fn = Fn_NNCBMAJEMOD; };
    ::System::Void NNCBMAJEMOD(::OOKFEOBBJPI__HJONFNGBLDF* a1, ::OOKFEOBBJPI__HJONFNGBLDF* a2, ::OOKFEOBBJPI__HJONFNGBLDF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOKFEOBBJPI_HJONFNGBLDF_NNCBMAJEMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOKFEOBBJPI__HJONFNGBLDF*, ::OOKFEOBBJPI__HJONFNGBLDF*, ::OOKFEOBBJPI__HJONFNGBLDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOKFEOBBJPI_HJONFNGBLDF_NNCBMAJEMOD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BELOKNHKPFD = ::System::Int32 (*)(void*, ::System::Int32, ::OOKFEOBBJPI__HJONFNGBLDF*, const ::MethodInfo*);
    struct Hook_BELOKNHKPFD { static constexpr ::std::uintptr_t rva = 0x1FE325B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BELOKNHKPFD"; using Fn = Fn_BELOKNHKPFD; };
    ::System::Int32 BELOKNHKPFD(::System::Int32 a1, ::OOKFEOBBJPI__HJONFNGBLDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOKFEOBBJPI_HJONFNGBLDF_BELOKNHKPFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::OOKFEOBBJPI__HJONFNGBLDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOKFEOBBJPI_HJONFNGBLDF_BELOKNHKPFD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOKFEOBBJPI__HJONFNGBLDF) == 0x40, "OOKFEOBBJPI__HJONFNGBLDF size mismatch");
static_assert(offsetof(OOKFEOBBJPI__HJONFNGBLDF, JGBPAOIBCFH) == 0x10, "OOKFEOBBJPI__HJONFNGBLDF.JGBPAOIBCFH offset mismatch");
static_assert(offsetof(OOKFEOBBJPI__HJONFNGBLDF, BODNDPADLNJ) == 0x18, "OOKFEOBBJPI__HJONFNGBLDF.BODNDPADLNJ offset mismatch");
static_assert(offsetof(OOKFEOBBJPI__HJONFNGBLDF, JAMIDIPOHCA) == 0x20, "OOKFEOBBJPI__HJONFNGBLDF.JAMIDIPOHCA offset mismatch");
static_assert(offsetof(OOKFEOBBJPI__HJONFNGBLDF, GCHJMKEGBOC) == 0x28, "OOKFEOBBJPI__HJONFNGBLDF.GCHJMKEGBOC offset mismatch");
static_assert(offsetof(OOKFEOBBJPI__HJONFNGBLDF, KIGGGJGOIGD) == 0x2C, "OOKFEOBBJPI__HJONFNGBLDF.KIGGGJGOIGD offset mismatch");
static_assert(offsetof(OOKFEOBBJPI__HJONFNGBLDF, GAFENHHEBPG) == 0x30, "OOKFEOBBJPI__HJONFNGBLDF.GAFENHHEBPG offset mismatch");
static_assert(offsetof(OOKFEOBBJPI__HJONFNGBLDF, IJMIFGGPKEB) == 0x34, "OOKFEOBBJPI__HJONFNGBLDF.IJMIFGGPKEB offset mismatch");
static_assert(offsetof(OOKFEOBBJPI__HJONFNGBLDF, FCFKGLPCPOP) == 0x38, "OOKFEOBBJPI__HJONFNGBLDF.FCFKGLPCPOP offset mismatch");
static_assert(offsetof(OOKFEOBBJPI__HJONFNGBLDF, AOBBLPIDECE) == 0x3C, "OOKFEOBBJPI__HJONFNGBLDF.AOBBLPIDECE offset mismatch");
UNITYSDK_DIAG_POP
