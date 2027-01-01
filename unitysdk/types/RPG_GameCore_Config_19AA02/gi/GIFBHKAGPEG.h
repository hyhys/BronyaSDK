#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GIFBHKAGPEG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEAC400)
#define GIFBHKAGPEG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEAC3D0)
#define GIFBHKAGPEG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEAC410)

namespace offsets {
struct GIFBHKAGPEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23912u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_JOPHFALPMEH = 0x20u;
    static constexpr ::std::size_t kField_CIDCEJCGOGB = 0x28u;
    static constexpr ::std::size_t kField_NMMJBGFDNAI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEAC400u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEAC3D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEAC410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIFBHKAGPEG_TypeDefinitionIndex = 23912u;
#pragma pack(push, 1)
class GIFBHKAGPEG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::System::String* JOPHFALPMEH; // 0x20
    ::System::String* CIDCEJCGOGB; // 0x28
    ::System::Boolean NMMJBGFDNAI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEAC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFBHKAGPEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFBHKAGPEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GIFBHKAGPEG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEAC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GIFBHKAGPEG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFBHKAGPEG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GIFBHKAGPEG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFBHKAGPEG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GIFBHKAGPEG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEAC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GIFBHKAGPEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFBHKAGPEG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GIFBHKAGPEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFBHKAGPEG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIFBHKAGPEG) == 0x38, "GIFBHKAGPEG size mismatch");
static_assert(offsetof(GIFBHKAGPEG, HILNFHCPEAD) == 0x18, "GIFBHKAGPEG.HILNFHCPEAD offset mismatch");
static_assert(offsetof(GIFBHKAGPEG, JOPHFALPMEH) == 0x20, "GIFBHKAGPEG.JOPHFALPMEH offset mismatch");
static_assert(offsetof(GIFBHKAGPEG, CIDCEJCGOGB) == 0x28, "GIFBHKAGPEG.CIDCEJCGOGB offset mismatch");
static_assert(offsetof(GIFBHKAGPEG, NMMJBGFDNAI) == 0x30, "GIFBHKAGPEG.NMMJBGFDNAI offset mismatch");
UNITYSDK_DIAG_POP
