#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtSkillPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LINCNNLGGMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F188D00)
#define LINCNNLGGMB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F188C90)
#define LINCNNLGGMB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F188D40)

namespace offsets {
struct LINCNNLGGMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25330u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_OOOPJAECBIN = 0x20u;
    static constexpr ::std::size_t kField_COIKNMHIEPK = 0x28u;
    static constexpr ::std::size_t kField_KGIDDABCHON = 0x30u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x38u;
    static constexpr ::std::size_t kField_ACHILGIPGKL = 0x40u;
    static constexpr ::std::size_t kField_KFAPHPGFEMK = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F188D00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F188C90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F188D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LINCNNLGGMB_TypeDefinitionIndex = 25330u;
#pragma pack(push, 1)
class LINCNNLGGMB : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::Il2CppArray<::RPG::GameCore::SkillType>* OOOPJAECBIN; // 0x20
    ::Il2CppArray<::System::String*>* COIKNMHIEPK; // 0x28
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* KGIDDABCHON; // 0x30
    ::RPG::GameCore::ValueEvaluatorConfig* MNDFOPKBHKP; // 0x38
    ::RPG::GameCore::RtSkillPropertyType ACHILGIPGKL; // 0x40
    ::RPG::GameCore::PropertyModifyFunction KFAPHPGFEMK; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F188D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LINCNNLGGMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LINCNNLGGMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LINCNNLGGMB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F188C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LINCNNLGGMB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LINCNNLGGMB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LINCNNLGGMB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LINCNNLGGMB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LINCNNLGGMB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F188D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LINCNNLGGMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LINCNNLGGMB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LINCNNLGGMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LINCNNLGGMB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LINCNNLGGMB) == 0x48, "LINCNNLGGMB size mismatch");
static_assert(offsetof(LINCNNLGGMB, HILNFHCPEAD) == 0x18, "LINCNNLGGMB.HILNFHCPEAD offset mismatch");
static_assert(offsetof(LINCNNLGGMB, OOOPJAECBIN) == 0x20, "LINCNNLGGMB.OOOPJAECBIN offset mismatch");
static_assert(offsetof(LINCNNLGGMB, COIKNMHIEPK) == 0x28, "LINCNNLGGMB.COIKNMHIEPK offset mismatch");
static_assert(offsetof(LINCNNLGGMB, KGIDDABCHON) == 0x30, "LINCNNLGGMB.KGIDDABCHON offset mismatch");
static_assert(offsetof(LINCNNLGGMB, MNDFOPKBHKP) == 0x38, "LINCNNLGGMB.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(LINCNNLGGMB, ACHILGIPGKL) == 0x40, "LINCNNLGGMB.ACHILGIPGKL offset mismatch");
static_assert(offsetof(LINCNNLGGMB, KFAPHPGFEMK) == 0x44, "LINCNNLGGMB.KFAPHPGFEMK offset mismatch");
UNITYSDK_DIAG_POP
