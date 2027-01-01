#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FDLLLCJCOPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE33720)
#define FDLLLCJCOPH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE336E0)
#define FDLLLCJCOPH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE33730)

namespace offsets {
struct FDLLLCJCOPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24703u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_ALDLOOKHHGI = 0x20u;
    static constexpr ::std::size_t kField_DNKFJMBHINL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE33720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE336E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE33730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDLLLCJCOPH_TypeDefinitionIndex = 24703u;
#pragma pack(push, 1)
class FDLLLCJCOPH : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::DynamicFloat* ALDLOOKHHGI; // 0x20
    ::RPG::GameCore::PropertyModifyFunction DNKFJMBHINL; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE33720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDLLLCJCOPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDLLLCJCOPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FDLLLCJCOPH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE336E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FDLLLCJCOPH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDLLLCJCOPH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FDLLLCJCOPH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDLLLCJCOPH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FDLLLCJCOPH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE33730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FDLLLCJCOPH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDLLLCJCOPH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FDLLLCJCOPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDLLLCJCOPH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDLLLCJCOPH) == 0x30, "FDLLLCJCOPH size mismatch");
static_assert(offsetof(FDLLLCJCOPH, HILNFHCPEAD) == 0x18, "FDLLLCJCOPH.HILNFHCPEAD offset mismatch");
static_assert(offsetof(FDLLLCJCOPH, ALDLOOKHHGI) == 0x20, "FDLLLCJCOPH.ALDLOOKHHGI offset mismatch");
static_assert(offsetof(FDLLLCJCOPH, DNKFJMBHINL) == 0x28, "FDLLLCJCOPH.DNKFJMBHINL offset mismatch");
UNITYSDK_DIAG_POP
