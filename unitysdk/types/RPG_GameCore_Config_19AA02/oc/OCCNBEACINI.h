#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OCCNBEACINI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2EE200)
#define OCCNBEACINI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2EE1D0)
#define OCCNBEACINI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2EE210)

namespace offsets {
struct OCCNBEACINI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20894u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKJHBCAHFAO = 0x18u;
    static constexpr ::std::size_t kField_OFJMFAAEMAD = 0x20u;
    static constexpr ::std::size_t kField_FKDDKHGMEAM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2EE200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2EE1D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2EE210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCCNBEACINI_TypeDefinitionIndex = 20894u;
#pragma pack(push, 1)
class OCCNBEACINI : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* KKJHBCAHFAO; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OFJMFAAEMAD; // 0x20
    ::System::Boolean FKDDKHGMEAM; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2EE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCNBEACINI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCNBEACINI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OCCNBEACINI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2EE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OCCNBEACINI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCNBEACINI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OCCNBEACINI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCNBEACINI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OCCNBEACINI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2EE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OCCNBEACINI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCNBEACINI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OCCNBEACINI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCNBEACINI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCCNBEACINI) == 0x30, "OCCNBEACINI size mismatch");
static_assert(offsetof(OCCNBEACINI, KKJHBCAHFAO) == 0x18, "OCCNBEACINI.KKJHBCAHFAO offset mismatch");
static_assert(offsetof(OCCNBEACINI, OFJMFAAEMAD) == 0x20, "OCCNBEACINI.OFJMFAAEMAD offset mismatch");
static_assert(offsetof(OCCNBEACINI, FKDDKHGMEAM) == 0x28, "OCCNBEACINI.FKDDKHGMEAM offset mismatch");
UNITYSDK_DIAG_POP
