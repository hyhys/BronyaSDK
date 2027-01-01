#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtSkillPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NEPHPDAPNIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2A8680)
#define NEPHPDAPNIM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2A8650)
#define NEPHPDAPNIM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2A8690)

namespace offsets {
struct NEPHPDAPNIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25332u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGIDDABCHON = 0x18u;
    static constexpr ::std::size_t kField_COIKNMHIEPK = 0x20u;
    static constexpr ::std::size_t kField_OOOPJAECBIN = 0x28u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x30u;
    static constexpr ::std::size_t kField_ACHILGIPGKL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2A8680u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2A8650u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2A8690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEPHPDAPNIM_TypeDefinitionIndex = 25332u;
#pragma pack(push, 1)
class NEPHPDAPNIM : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* KGIDDABCHON; // 0x18
    ::Il2CppArray<::System::String*>* COIKNMHIEPK; // 0x20
    ::Il2CppArray<::RPG::GameCore::SkillType>* OOOPJAECBIN; // 0x28
    ::RPG::GameCore::ValueEvaluatorConfig* MNDFOPKBHKP; // 0x30
    ::RPG::GameCore::RtSkillPropertyType ACHILGIPGKL; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2A8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPHPDAPNIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPHPDAPNIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NEPHPDAPNIM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2A8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NEPHPDAPNIM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPHPDAPNIM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NEPHPDAPNIM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPHPDAPNIM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NEPHPDAPNIM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2A8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NEPHPDAPNIM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPHPDAPNIM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NEPHPDAPNIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPHPDAPNIM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEPHPDAPNIM) == 0x40, "NEPHPDAPNIM size mismatch");
static_assert(offsetof(NEPHPDAPNIM, KGIDDABCHON) == 0x18, "NEPHPDAPNIM.KGIDDABCHON offset mismatch");
static_assert(offsetof(NEPHPDAPNIM, COIKNMHIEPK) == 0x20, "NEPHPDAPNIM.COIKNMHIEPK offset mismatch");
static_assert(offsetof(NEPHPDAPNIM, OOOPJAECBIN) == 0x28, "NEPHPDAPNIM.OOOPJAECBIN offset mismatch");
static_assert(offsetof(NEPHPDAPNIM, MNDFOPKBHKP) == 0x30, "NEPHPDAPNIM.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(NEPHPDAPNIM, ACHILGIPGKL) == 0x38, "NEPHPDAPNIM.ACHILGIPGKL offset mismatch");
UNITYSDK_DIAG_POP
