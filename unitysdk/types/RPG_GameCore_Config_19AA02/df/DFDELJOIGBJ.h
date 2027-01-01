#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FormatString.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DFDELJOIGBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED58150)
#define DFDELJOIGBJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED58120)
#define DFDELJOIGBJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED58160)

namespace offsets {
struct DFDELJOIGBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23977u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x20u;
    static constexpr ::std::size_t kField_EKFIEAALOFF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED58150u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED58120u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED58160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFDELJOIGBJ_TypeDefinitionIndex = 23977u;
#pragma pack(push, 1)
class DFDELJOIGBJ : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::FormatString FHLJGDGMMHK; // 0x20
    ::System::Boolean EKFIEAALOFF; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED58150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDELJOIGBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDELJOIGBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DFDELJOIGBJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED58120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DFDELJOIGBJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDELJOIGBJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DFDELJOIGBJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDELJOIGBJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DFDELJOIGBJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED58160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DFDELJOIGBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDELJOIGBJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DFDELJOIGBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDELJOIGBJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFDELJOIGBJ) == 0x30, "DFDELJOIGBJ size mismatch");
static_assert(offsetof(DFDELJOIGBJ, HILNFHCPEAD) == 0x18, "DFDELJOIGBJ.HILNFHCPEAD offset mismatch");
static_assert(offsetof(DFDELJOIGBJ, FHLJGDGMMHK) == 0x20, "DFDELJOIGBJ.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(DFDELJOIGBJ, EKFIEAALOFF) == 0x28, "DFDELJOIGBJ.EKFIEAALOFF offset mismatch");
UNITYSDK_DIAG_POP
