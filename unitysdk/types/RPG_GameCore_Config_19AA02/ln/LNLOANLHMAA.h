#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesAnimState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define LNLOANLHMAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1AEC40)
#define LNLOANLHMAA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1AEC10)
#define LNLOANLHMAA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1AEC50)

namespace offsets {
struct LNLOANLHMAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22324u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1AEC40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1AEC10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1AEC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNLOANLHMAA_TypeDefinitionIndex = 22324u;
#pragma pack(push, 1)
class LNLOANLHMAA : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::ChenLingFesAnimState MEPFOEEGBEA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1AEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLOANLHMAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLOANLHMAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LNLOANLHMAA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1AEC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LNLOANLHMAA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLOANLHMAA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LNLOANLHMAA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLOANLHMAA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LNLOANLHMAA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1AEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LNLOANLHMAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLOANLHMAA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LNLOANLHMAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLOANLHMAA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNLOANLHMAA) == 0x20, "LNLOANLHMAA size mismatch");
static_assert(offsetof(LNLOANLHMAA, MEPFOEEGBEA) == 0x18, "LNLOANLHMAA.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
