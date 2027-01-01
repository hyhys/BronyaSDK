#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JGNBJBFKLIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0A3BD0)
#define JGNBJBFKLIE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0A3BA0)
#define JGNBJBFKLIE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0A3BE0)

namespace offsets {
struct JGNBJBFKLIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23161u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEGNLFICABO = 0x18u;
    static constexpr ::std::size_t kField_CBLEMIFMLJD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0A3BD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0A3BA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0A3BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGNBJBFKLIE_TypeDefinitionIndex = 23161u;
#pragma pack(push, 1)
class JGNBJBFKLIE : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* PEGNLFICABO; // 0x18
    ::RPG::Client::TextID CBLEMIFMLJD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0A3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNBJBFKLIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNBJBFKLIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JGNBJBFKLIE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0A3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JGNBJBFKLIE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNBJBFKLIE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JGNBJBFKLIE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNBJBFKLIE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JGNBJBFKLIE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0A3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JGNBJBFKLIE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNBJBFKLIE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JGNBJBFKLIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNBJBFKLIE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGNBJBFKLIE) == 0x30, "JGNBJBFKLIE size mismatch");
static_assert(offsetof(JGNBJBFKLIE, PEGNLFICABO) == 0x18, "JGNBJBFKLIE.PEGNLFICABO offset mismatch");
static_assert(offsetof(JGNBJBFKLIE, CBLEMIFMLJD) == 0x20, "JGNBJBFKLIE.CBLEMIFMLJD offset mismatch");
UNITYSDK_DIAG_POP
