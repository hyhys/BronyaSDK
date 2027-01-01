#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DGAOCHGKJKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED5F870)
#define DGAOCHGKJKJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED5F840)
#define DGAOCHGKJKJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED5F880)

namespace offsets {
struct DGAOCHGKJKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23534u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHOBEHHNMEC = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_JHLNDMMBMJP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED5F870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED5F840u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED5F880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGAOCHGKJKJ_TypeDefinitionIndex = 23534u;
#pragma pack(push, 1)
class DGAOCHGKJKJ : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppDictionary<::RPG::GameCore::SkillLayoutKey, ::RPG::GameCore::ControlSkillType>* GHOBEHHNMEC; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::Boolean JHLNDMMBMJP; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED5F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGAOCHGKJKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGAOCHGKJKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DGAOCHGKJKJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED5F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DGAOCHGKJKJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGAOCHGKJKJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DGAOCHGKJKJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGAOCHGKJKJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DGAOCHGKJKJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED5F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DGAOCHGKJKJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGAOCHGKJKJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DGAOCHGKJKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGAOCHGKJKJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGAOCHGKJKJ) == 0x30, "DGAOCHGKJKJ size mismatch");
static_assert(offsetof(DGAOCHGKJKJ, GHOBEHHNMEC) == 0x18, "DGAOCHGKJKJ.GHOBEHHNMEC offset mismatch");
static_assert(offsetof(DGAOCHGKJKJ, HILNFHCPEAD) == 0x20, "DGAOCHGKJKJ.HILNFHCPEAD offset mismatch");
static_assert(offsetof(DGAOCHGKJKJ, JHLNDMMBMJP) == 0x28, "DGAOCHGKJKJ.JHLNDMMBMJP offset mismatch");
UNITYSDK_DIAG_POP
