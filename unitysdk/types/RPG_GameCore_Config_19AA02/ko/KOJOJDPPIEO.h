#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOJOJDPPIEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F145F50)
#define KOJOJDPPIEO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F145DD0)

namespace offsets {
struct KOJOJDPPIEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14615u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMFGEFNHOIB = 0x10u;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x14u;
    static constexpr ::std::size_t kField_GLIGLMMJAHD = 0x18u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F145F50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F145DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOJOJDPPIEO_TypeDefinitionIndex = 14615u;
#pragma pack(push, 1)
class KOJOJDPPIEO : public ::Il2CppObject {
public:
    ::System::UInt32 EMFGEFNHOIB; // 0x10
    ::System::UInt32 GDBJDAOOCOH; // 0x14
    ::System::UInt32 GLIGLMMJAHD; // 0x18
    ::System::UInt32 LLDCHLHNADA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F145F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJOJDPPIEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJOJDPPIEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KOJOJDPPIEO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F145DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KOJOJDPPIEO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJOJDPPIEO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KOJOJDPPIEO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJOJDPPIEO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOJOJDPPIEO) == 0x20, "KOJOJDPPIEO size mismatch");
static_assert(offsetof(KOJOJDPPIEO, EMFGEFNHOIB) == 0x10, "KOJOJDPPIEO.EMFGEFNHOIB offset mismatch");
static_assert(offsetof(KOJOJDPPIEO, GDBJDAOOCOH) == 0x14, "KOJOJDPPIEO.GDBJDAOOCOH offset mismatch");
static_assert(offsetof(KOJOJDPPIEO, GLIGLMMJAHD) == 0x18, "KOJOJDPPIEO.GLIGLMMJAHD offset mismatch");
static_assert(offsetof(KOJOJDPPIEO, LLDCHLHNADA) == 0x1C, "KOJOJDPPIEO.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP
