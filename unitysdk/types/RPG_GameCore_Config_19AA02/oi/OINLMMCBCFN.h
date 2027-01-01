#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OINLMMCBCFN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F325550)
#define OINLMMCBCFN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F325460)

namespace offsets {
struct OINLMMCBCFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13510u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBLDCKODNEN = 0x10u;
    static constexpr ::std::size_t kField_NCKAICABJIK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F325550u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F325460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OINLMMCBCFN_TypeDefinitionIndex = 13510u;
#pragma pack(push, 1)
class OINLMMCBCFN : public ::Il2CppObject {
public:
    ::System::UInt32 DBLDCKODNEN; // 0x10
    ::System::UInt32 NCKAICABJIK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F325550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINLMMCBCFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINLMMCBCFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OINLMMCBCFN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F325460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OINLMMCBCFN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINLMMCBCFN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OINLMMCBCFN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINLMMCBCFN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OINLMMCBCFN) == 0x18, "OINLMMCBCFN size mismatch");
static_assert(offsetof(OINLMMCBCFN, DBLDCKODNEN) == 0x10, "OINLMMCBCFN.DBLDCKODNEN offset mismatch");
static_assert(offsetof(OINLMMCBCFN, NCKAICABJIK) == 0x14, "OINLMMCBCFN.NCKAICABJIK offset mismatch");
UNITYSDK_DIAG_POP
