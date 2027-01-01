#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define HDODANAJKGC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEF7EC0)
#define HDODANAJKGC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEF7E90)
#define HDODANAJKGC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEF7ED0)

namespace offsets {
struct HDODANAJKGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24228u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x18u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEF7EC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEF7E90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEF7ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDODANAJKGC_TypeDefinitionIndex = 24228u;
#pragma pack(push, 1)
class HDODANAJKGC : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* FHLJGDGMMHK; // 0x18
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEF7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDODANAJKGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDODANAJKGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HDODANAJKGC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEF7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HDODANAJKGC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDODANAJKGC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HDODANAJKGC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDODANAJKGC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HDODANAJKGC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEF7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HDODANAJKGC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDODANAJKGC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HDODANAJKGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDODANAJKGC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDODANAJKGC) == 0x28, "HDODANAJKGC size mismatch");
static_assert(offsetof(HDODANAJKGC, FHLJGDGMMHK) == 0x18, "HDODANAJKGC.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(HDODANAJKGC, AMEKHLANFKP) == 0x20, "HDODANAJKGC.AMEKHLANFKP offset mismatch");
UNITYSDK_DIAG_POP
