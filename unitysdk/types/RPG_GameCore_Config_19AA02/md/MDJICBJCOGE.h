#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MDJICBJCOGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1DC570)
#define MDJICBJCOGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1DC540)
#define MDJICBJCOGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1DC580)

namespace offsets {
struct MDJICBJCOGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22426u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x18u;
    static constexpr ::std::size_t kField_BAGFJGCLLCK = 0x20u;
    static constexpr ::std::size_t kField_OBNDBPAFEOK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1DC570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1DC540u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1DC580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDJICBJCOGE_TypeDefinitionIndex = 22426u;
#pragma pack(push, 1)
class MDJICBJCOGE : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* MNMHMECGDAK; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* BAGFJGCLLCK; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OBNDBPAFEOK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1DC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJICBJCOGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJICBJCOGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MDJICBJCOGE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1DC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MDJICBJCOGE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJICBJCOGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MDJICBJCOGE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJICBJCOGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MDJICBJCOGE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1DC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MDJICBJCOGE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJICBJCOGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MDJICBJCOGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJICBJCOGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDJICBJCOGE) == 0x30, "MDJICBJCOGE size mismatch");
static_assert(offsetof(MDJICBJCOGE, MNMHMECGDAK) == 0x18, "MDJICBJCOGE.MNMHMECGDAK offset mismatch");
static_assert(offsetof(MDJICBJCOGE, BAGFJGCLLCK) == 0x20, "MDJICBJCOGE.BAGFJGCLLCK offset mismatch");
static_assert(offsetof(MDJICBJCOGE, OBNDBPAFEOK) == 0x28, "MDJICBJCOGE.OBNDBPAFEOK offset mismatch");
UNITYSDK_DIAG_POP
