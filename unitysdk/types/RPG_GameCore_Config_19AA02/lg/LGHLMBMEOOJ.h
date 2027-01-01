#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LGHLMBMEOOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F177680)
#define LGHLMBMEOOJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F177650)
#define LGHLMBMEOOJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F177690)

namespace offsets {
struct LGHLMBMEOOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25251u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_CFINKMFANFE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F177680u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F177650u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F177690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGHLMBMEOOJ_TypeDefinitionIndex = 25251u;
#pragma pack(push, 1)
class LGHLMBMEOOJ : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CFINKMFANFE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F177680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHLMBMEOOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHLMBMEOOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LGHLMBMEOOJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F177650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LGHLMBMEOOJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHLMBMEOOJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LGHLMBMEOOJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHLMBMEOOJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LGHLMBMEOOJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F177690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LGHLMBMEOOJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHLMBMEOOJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LGHLMBMEOOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHLMBMEOOJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGHLMBMEOOJ) == 0x28, "LGHLMBMEOOJ size mismatch");
static_assert(offsetof(LGHLMBMEOOJ, HILNFHCPEAD) == 0x18, "LGHLMBMEOOJ.HILNFHCPEAD offset mismatch");
static_assert(offsetof(LGHLMBMEOOJ, CFINKMFANFE) == 0x20, "LGHLMBMEOOJ.CFINKMFANFE offset mismatch");
UNITYSDK_DIAG_POP
