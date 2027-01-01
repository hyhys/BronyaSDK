#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenStatType.h"

#define DDBILBLIOGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED2D760)
#define DDBILBLIOGP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED2D630)

namespace offsets {
struct DDBILBLIOGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12044u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED2D760u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED2D630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDBILBLIOGP_TypeDefinitionIndex = 12044u;
#pragma pack(push, 1)
class DDBILBLIOGP : public ::Il2CppObject {
public:
    ::System::UInt32 NNACKOBKFGE; // 0x10
    ::RPG::GameCore::HipplenStatType GMPGDEINODK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED2D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBILBLIOGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBILBLIOGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DDBILBLIOGP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED2D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DDBILBLIOGP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBILBLIOGP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DDBILBLIOGP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBILBLIOGP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDBILBLIOGP) == 0x18, "DDBILBLIOGP size mismatch");
static_assert(offsetof(DDBILBLIOGP, NNACKOBKFGE) == 0x10, "DDBILBLIOGP.NNACKOBKFGE offset mismatch");
static_assert(offsetof(DDBILBLIOGP, GMPGDEINODK) == 0x14, "DDBILBLIOGP.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
