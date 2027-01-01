#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMPEFHMBKMD_CTOR_OFFSET UNITYSDK_OFFSET(0x1757CA30)
#define GMPEFHMBKMD_FNCNMCEOALF_OFFSET UNITYSDK_OFFSET(0x1757C850)

namespace offsets {
struct GMPEFHMBKMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70704u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1757CA30u;
    static constexpr ::std::uintptr_t kRva_FNCNMCEOALF = 0x1757C850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMPEFHMBKMD_TypeDefinitionIndex = 70704u;
#pragma pack(push, 1)
class GMPEFHMBKMD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1757CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPEFHMBKMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPEFHMBKMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNCNMCEOALF = ::RPG::Client::RogueTournBuildRefShareCodeDataItem* (*)(void*, ::OOLJJHMLHBH*, const ::MethodInfo*);
    struct Hook_FNCNMCEOALF { static constexpr ::std::uintptr_t rva = 0x1757C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCNMCEOALF"; using Fn = Fn_FNCNMCEOALF; };
    ::RPG::Client::RogueTournBuildRefShareCodeDataItem* FNCNMCEOALF(::OOLJJHMLHBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPEFHMBKMD_FNCNMCEOALF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefShareCodeDataItem* (*)(void*, ::OOLJJHMLHBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPEFHMBKMD_FNCNMCEOALF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMPEFHMBKMD) == 0x10, "GMPEFHMBKMD size mismatch");
UNITYSDK_DIAG_POP
