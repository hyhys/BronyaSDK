#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LoadingDescConditionType.h"

#define CKAPDOPHKJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD787F0)
#define CKAPDOPHKJB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD786F0)

namespace offsets {
struct CKAPDOPHKJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14503u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x10u;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD787F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD786F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKAPDOPHKJB_TypeDefinitionIndex = 14503u;
#pragma pack(push, 1)
class CKAPDOPHKJB : public ::Il2CppObject {
public:
    ::RPG::GameCore::LoadingDescConditionType GMPGDEINODK; // 0x10
    ::System::UInt32 NNACKOBKFGE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD787F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKAPDOPHKJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKAPDOPHKJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CKAPDOPHKJB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD786F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CKAPDOPHKJB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKAPDOPHKJB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CKAPDOPHKJB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKAPDOPHKJB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKAPDOPHKJB) == 0x18, "CKAPDOPHKJB size mismatch");
static_assert(offsetof(CKAPDOPHKJB, GMPGDEINODK) == 0x10, "CKAPDOPHKJB.GMPGDEINODK offset mismatch");
static_assert(offsetof(CKAPDOPHKJB, NNACKOBKFGE) == 0x14, "CKAPDOPHKJB.NNACKOBKFGE offset mismatch");
UNITYSDK_DIAG_POP
