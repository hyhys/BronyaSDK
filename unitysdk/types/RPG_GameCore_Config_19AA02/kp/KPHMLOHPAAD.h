#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenStatGradeType.h"

#define KPHMLOHPAAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F14ECE0)
#define KPHMLOHPAAD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F14EBB0)

namespace offsets {
struct KPHMLOHPAAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12042u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x10u;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F14ECE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F14EBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPHMLOHPAAD_TypeDefinitionIndex = 12042u;
#pragma pack(push, 1)
class KPHMLOHPAAD : public ::Il2CppObject {
public:
    ::RPG::GameCore::HipplenStatGradeType GMPGDEINODK; // 0x10
    ::System::UInt32 NNACKOBKFGE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F14ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHMLOHPAAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHMLOHPAAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KPHMLOHPAAD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F14EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KPHMLOHPAAD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHMLOHPAAD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KPHMLOHPAAD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHMLOHPAAD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPHMLOHPAAD) == 0x18, "KPHMLOHPAAD size mismatch");
static_assert(offsetof(KPHMLOHPAAD, GMPGDEINODK) == 0x10, "KPHMLOHPAAD.GMPGDEINODK offset mismatch");
static_assert(offsetof(KPHMLOHPAAD, NNACKOBKFGE) == 0x14, "KPHMLOHPAAD.NNACKOBKFGE offset mismatch");
UNITYSDK_DIAG_POP
