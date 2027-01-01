#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KCMEDJEKHAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0F9CA0)
#define KCMEDJEKHAD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0F9C40)
#define KCMEDJEKHAD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0F9CE0)

namespace offsets {
struct KCMEDJEKHAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24231u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x18u;
    static constexpr ::std::size_t kField_JKMABBEGEAH = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_NMHFBCPCMOK = 0x30u;
    static constexpr ::std::size_t kField_KDIAKCHPLMN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0F9CA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0F9C40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0F9CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCMEDJEKHAD_TypeDefinitionIndex = 24231u;
#pragma pack(push, 1)
class KCMEDJEKHAD : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* IFNAGLOMHBK; // 0x18
    ::System::String* JKMABBEGEAH; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::Il2CppArray<::RPG::GameCore::UIImageNode*>* NMHFBCPCMOK; // 0x30
    ::Il2CppArray<::RPG::GameCore::UITextNode*>* KDIAKCHPLMN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0F9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMEDJEKHAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMEDJEKHAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KCMEDJEKHAD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0F9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KCMEDJEKHAD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMEDJEKHAD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KCMEDJEKHAD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMEDJEKHAD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KCMEDJEKHAD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0F9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KCMEDJEKHAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMEDJEKHAD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KCMEDJEKHAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMEDJEKHAD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCMEDJEKHAD) == 0x40, "KCMEDJEKHAD size mismatch");
static_assert(offsetof(KCMEDJEKHAD, IFNAGLOMHBK) == 0x18, "KCMEDJEKHAD.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(KCMEDJEKHAD, JKMABBEGEAH) == 0x20, "KCMEDJEKHAD.JKMABBEGEAH offset mismatch");
static_assert(offsetof(KCMEDJEKHAD, HILNFHCPEAD) == 0x28, "KCMEDJEKHAD.HILNFHCPEAD offset mismatch");
static_assert(offsetof(KCMEDJEKHAD, NMHFBCPCMOK) == 0x30, "KCMEDJEKHAD.NMHFBCPCMOK offset mismatch");
static_assert(offsetof(KCMEDJEKHAD, KDIAKCHPLMN) == 0x38, "KCMEDJEKHAD.KDIAKCHPLMN offset mismatch");
UNITYSDK_DIAG_POP
