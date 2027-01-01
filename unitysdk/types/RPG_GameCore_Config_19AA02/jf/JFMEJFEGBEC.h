#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JFMEJFEGBEC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0A13B0)
#define JFMEJFEGBEC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0A1380)
#define JFMEJFEGBEC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0A13C0)

namespace offsets {
struct JFMEJFEGBEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20909u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGBEEAPJGPI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0A13B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0A1380u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0A13C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFMEJFEGBEC_TypeDefinitionIndex = 20909u;
#pragma pack(push, 1)
class JFMEJFEGBEC : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FateRinCaseBoardSimpleTalkData*>* BGBEEAPJGPI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0A13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMEJFEGBEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMEJFEGBEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JFMEJFEGBEC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0A1380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JFMEJFEGBEC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMEJFEGBEC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JFMEJFEGBEC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMEJFEGBEC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JFMEJFEGBEC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0A13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JFMEJFEGBEC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMEJFEGBEC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JFMEJFEGBEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMEJFEGBEC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFMEJFEGBEC) == 0x20, "JFMEJFEGBEC size mismatch");
static_assert(offsetof(JFMEJFEGBEC, BGBEEAPJGPI) == 0x18, "JFMEJFEGBEC.BGBEEAPJGPI offset mismatch");
UNITYSDK_DIAG_POP
