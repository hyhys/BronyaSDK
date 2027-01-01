#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define GHHFHKBJFIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEA3360)
#define GHHFHKBJFIL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEA3320)
#define GHHFHKBJFIL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEA3370)

namespace offsets {
struct GHHFHKBJFIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23376u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJPOEMIKGKB = 0x20u;
    static constexpr ::std::size_t kField_JEEACGDIOCE = 0x28u;
    static constexpr ::std::size_t kField_AMHGLPIJMBN = 0x30u;
    static constexpr ::std::size_t kField_KHCFEEHLEFH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEA3360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEA3320u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEA3370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHHFHKBJFIL_TypeDefinitionIndex = 23376u;
#pragma pack(push, 1)
class GHHFHKBJFIL : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::System::String* LJPOEMIKGKB; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* JEEACGDIOCE; // 0x28
    ::RPG::GameCore::DynamicFloat* AMHGLPIJMBN; // 0x30
    ::System::Boolean KHCFEEHLEFH; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEA3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHFHKBJFIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHFHKBJFIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GHHFHKBJFIL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEA3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GHHFHKBJFIL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHFHKBJFIL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GHHFHKBJFIL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHFHKBJFIL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GHHFHKBJFIL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEA3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GHHFHKBJFIL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHFHKBJFIL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GHHFHKBJFIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHFHKBJFIL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHHFHKBJFIL) == 0x40, "GHHFHKBJFIL size mismatch");
static_assert(offsetof(GHHFHKBJFIL, LJPOEMIKGKB) == 0x20, "GHHFHKBJFIL.LJPOEMIKGKB offset mismatch");
static_assert(offsetof(GHHFHKBJFIL, JEEACGDIOCE) == 0x28, "GHHFHKBJFIL.JEEACGDIOCE offset mismatch");
static_assert(offsetof(GHHFHKBJFIL, AMHGLPIJMBN) == 0x30, "GHHFHKBJFIL.AMHGLPIJMBN offset mismatch");
static_assert(offsetof(GHHFHKBJFIL, KHCFEEHLEFH) == 0x38, "GHHFHKBJFIL.KHCFEEHLEFH offset mismatch");
UNITYSDK_DIAG_POP
