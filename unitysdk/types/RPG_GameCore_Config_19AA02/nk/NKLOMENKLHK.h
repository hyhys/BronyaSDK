#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NKLOMENKLHK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2CAFD0)
#define NKLOMENKLHK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2CAF90)
#define NKLOMENKLHK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2CAFE0)

namespace offsets {
struct NKLOMENKLHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23665u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x20u;
    static constexpr ::std::size_t kField_EKCOLKIKCHO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2CAFD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2CAF90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2CAFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKLOMENKLHK_TypeDefinitionIndex = 23665u;
#pragma pack(push, 1)
class NKLOMENKLHK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::System::String* FHLJGDGMMHK; // 0x20
    ::System::Boolean EKCOLKIKCHO; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2CAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLOMENKLHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLOMENKLHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NKLOMENKLHK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2CAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NKLOMENKLHK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLOMENKLHK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NKLOMENKLHK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLOMENKLHK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NKLOMENKLHK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2CAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NKLOMENKLHK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLOMENKLHK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NKLOMENKLHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLOMENKLHK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKLOMENKLHK) == 0x30, "NKLOMENKLHK size mismatch");
static_assert(offsetof(NKLOMENKLHK, HILNFHCPEAD) == 0x18, "NKLOMENKLHK.HILNFHCPEAD offset mismatch");
static_assert(offsetof(NKLOMENKLHK, FHLJGDGMMHK) == 0x20, "NKLOMENKLHK.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(NKLOMENKLHK, EKCOLKIKCHO) == 0x28, "NKLOMENKLHK.EKCOLKIKCHO offset mismatch");
UNITYSDK_DIAG_POP
