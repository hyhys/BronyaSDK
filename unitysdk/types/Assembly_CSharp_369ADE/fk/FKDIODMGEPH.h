#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKDIODMGEPH_CTOR_OFFSET UNITYSDK_OFFSET(0x17244B10)
#define FKDIODMGEPH_DHOPHHJMAHH_OFFSET UNITYSDK_OFFSET(0x17244BD0)
#define FKDIODMGEPH_NLILKGKCKPG_OFFSET UNITYSDK_OFFSET(0x17244D60)
#define FKDIODMGEPH_JEMICHDBIOB_OFFSET UNITYSDK_OFFSET(0x17244C70)

namespace offsets {
struct FKDIODMGEPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87567u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::size_t kField_JABCEDNJJBD = 0x18u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17244B10u;
    static constexpr ::std::uintptr_t kRva_DHOPHHJMAHH = 0x17244BD0u;
    static constexpr int kSlot_DHOPHHJMAHH = 4;
    static constexpr ::std::uintptr_t kRva_NLILKGKCKPG = 0x17244D60u;
    static constexpr int kSlot_NLILKGKCKPG = 5;
    static constexpr ::std::uintptr_t kRva_JEMICHDBIOB = 0x17244C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKDIODMGEPH_TypeDefinitionIndex = 87567u;
#pragma pack(push, 1)
class FKDIODMGEPH : public ::Il2CppObject {
public:
    ::FHNIKPHKIOH* FPNMIGDJBIE; // 0x10
    ::MKPKHAOGJHA* JABCEDNJJBD; // 0x18
    ::MINAKLCBJMO* JDGBDKHIEGG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MINAKLCBJMO*, ::FHNIKPHKIOH*, ::MKPKHAOGJHA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17244B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MINAKLCBJMO* a1, ::FHNIKPHKIOH* a2, ::MKPKHAOGJHA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIODMGEPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MINAKLCBJMO*, ::FHNIKPHKIOH*, ::MKPKHAOGJHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIODMGEPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DHOPHHJMAHH = ::CCNJPPOCDMB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DHOPHHJMAHH { static constexpr ::std::uintptr_t rva = 0x17244BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DHOPHHJMAHH"; using Fn = Fn_DHOPHHJMAHH; };
    ::CCNJPPOCDMB* DHOPHHJMAHH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIODMGEPH_DHOPHHJMAHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCNJPPOCDMB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIODMGEPH_DHOPHHJMAHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::CCNJPPOCDMB* CallVirtual_DHOPHHJMAHH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::CCNJPPOCDMB*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NLILKGKCKPG = ::OKIDCBGPKJG* (*)(void*, ::NDPFAOKFLLJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NLILKGKCKPG { static constexpr ::std::uintptr_t rva = 0x17244D60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NLILKGKCKPG"; using Fn = Fn_NLILKGKCKPG; };
    ::OKIDCBGPKJG* NLILKGKCKPG(::NDPFAOKFLLJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIODMGEPH_NLILKGKCKPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIDCBGPKJG* (*)(void*, ::NDPFAOKFLLJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIODMGEPH_NLILKGKCKPG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::OKIDCBGPKJG* CallVirtual_NLILKGKCKPG(::NDPFAOKFLLJ* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::OKIDCBGPKJG*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_JEMICHDBIOB = ::MJCMGOEMKCC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JEMICHDBIOB { static constexpr ::std::uintptr_t rva = 0x17244C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEMICHDBIOB"; using Fn = Fn_JEMICHDBIOB; };
    ::MJCMGOEMKCC* JEMICHDBIOB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDIODMGEPH_JEMICHDBIOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJCMGOEMKCC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDIODMGEPH_JEMICHDBIOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKDIODMGEPH) == 0x28, "FKDIODMGEPH size mismatch");
static_assert(offsetof(FKDIODMGEPH, FPNMIGDJBIE) == 0x10, "FKDIODMGEPH.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(FKDIODMGEPH, JABCEDNJJBD) == 0x18, "FKDIODMGEPH.JABCEDNJJBD offset mismatch");
static_assert(offsetof(FKDIODMGEPH, JDGBDKHIEGG) == 0x20, "FKDIODMGEPH.JDGBDKHIEGG offset mismatch");
UNITYSDK_DIAG_POP
