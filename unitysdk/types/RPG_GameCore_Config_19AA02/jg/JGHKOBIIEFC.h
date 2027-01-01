#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define JGHKOBIIEFC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0A3800)
#define JGHKOBIIEFC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0A37C0)
#define JGHKOBIIEFC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0A3810)

namespace offsets {
struct JGHKOBIIEFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10488u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEAHACBFJBP = 0x20u;
    static constexpr ::std::size_t kField_FMLGGKAFMKC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0A3800u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0A37C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0A3810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGHKOBIIEFC_TypeDefinitionIndex = 10488u;
#pragma pack(push, 1)
class JGHKOBIIEFC : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LEAHACBFJBP; // 0x20
    ::RPG::GameCore::DynamicFloat* FMLGGKAFMKC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0A3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHKOBIIEFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHKOBIIEFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JGHKOBIIEFC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0A37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JGHKOBIIEFC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHKOBIIEFC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JGHKOBIIEFC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHKOBIIEFC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JGHKOBIIEFC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0A3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JGHKOBIIEFC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHKOBIIEFC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JGHKOBIIEFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHKOBIIEFC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGHKOBIIEFC) == 0x30, "JGHKOBIIEFC size mismatch");
static_assert(offsetof(JGHKOBIIEFC, LEAHACBFJBP) == 0x20, "JGHKOBIIEFC.LEAHACBFJBP offset mismatch");
static_assert(offsetof(JGHKOBIIEFC, FMLGGKAFMKC) == 0x28, "JGHKOBIIEFC.FMLGGKAFMKC offset mismatch");
UNITYSDK_DIAG_POP
