#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define MFEPILDHJLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1EA1C0)
#define MFEPILDHJLL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1EA180)
#define MFEPILDHJLL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1EA1D0)

namespace offsets {
struct MFEPILDHJLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22488u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEKGALPLEOH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1EA1C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1EA180u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1EA1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFEPILDHJLL_TypeDefinitionIndex = 22488u;
#pragma pack(push, 1)
class MFEPILDHJLL : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* NEKGALPLEOH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1EA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFEPILDHJLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFEPILDHJLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MFEPILDHJLL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1EA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MFEPILDHJLL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFEPILDHJLL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MFEPILDHJLL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFEPILDHJLL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MFEPILDHJLL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1EA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MFEPILDHJLL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFEPILDHJLL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MFEPILDHJLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFEPILDHJLL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFEPILDHJLL) == 0x28, "MFEPILDHJLL size mismatch");
static_assert(offsetof(MFEPILDHJLL, NEKGALPLEOH) == 0x20, "MFEPILDHJLL.NEKGALPLEOH offset mismatch");
UNITYSDK_DIAG_POP
