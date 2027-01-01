#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/me/MechCraftEffectType.h"

#define NGBKGFHBAMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2AF0C0)
#define NGBKGFHBAMF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2AEF30)

namespace offsets {
struct NGBKGFHBAMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12418u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2AF0C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2AEF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGBKGFHBAMF_TypeDefinitionIndex = 12418u;
#pragma pack(push, 1)
class NGBKGFHBAMF : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* PBLPLDJKPEI; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::RPG::GameCore::MechCraftEffectType GMPGDEINODK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2AF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBKGFHBAMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBKGFHBAMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NGBKGFHBAMF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2AEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NGBKGFHBAMF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGBKGFHBAMF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NGBKGFHBAMF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGBKGFHBAMF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGBKGFHBAMF) == 0x20, "NGBKGFHBAMF size mismatch");
static_assert(offsetof(NGBKGFHBAMF, PBLPLDJKPEI) == 0x10, "NGBKGFHBAMF.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(NGBKGFHBAMF, PHFMCACHFIJ) == 0x18, "NGBKGFHBAMF.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(NGBKGFHBAMF, GMPGDEINODK) == 0x1C, "NGBKGFHBAMF.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
