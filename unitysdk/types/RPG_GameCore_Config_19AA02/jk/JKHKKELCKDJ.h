#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JKHKKELCKDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0BD4F0)
#define JKHKKELCKDJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0BD4C0)
#define JKHKKELCKDJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0BD500)

namespace offsets {
struct JKHKKELCKDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10487u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHMHINHDGIA = 0x18u;
    static constexpr ::std::size_t kField_PNDDBKCPCLC = 0x20u;
    static constexpr ::std::size_t kField_FMLGGKAFMKC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0BD4F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0BD4C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0BD500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKHKKELCKDJ_TypeDefinitionIndex = 10487u;
#pragma pack(push, 1)
class JKHKKELCKDJ : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* EHMHINHDGIA; // 0x18
    ::System::String* PNDDBKCPCLC; // 0x20
    ::RPG::GameCore::DynamicFloat* FMLGGKAFMKC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0BD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHKKELCKDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHKKELCKDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JKHKKELCKDJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0BD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JKHKKELCKDJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHKKELCKDJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JKHKKELCKDJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHKKELCKDJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JKHKKELCKDJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0BD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JKHKKELCKDJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHKKELCKDJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JKHKKELCKDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHKKELCKDJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKHKKELCKDJ) == 0x30, "JKHKKELCKDJ size mismatch");
static_assert(offsetof(JKHKKELCKDJ, EHMHINHDGIA) == 0x18, "JKHKKELCKDJ.EHMHINHDGIA offset mismatch");
static_assert(offsetof(JKHKKELCKDJ, PNDDBKCPCLC) == 0x20, "JKHKKELCKDJ.PNDDBKCPCLC offset mismatch");
static_assert(offsetof(JKHKKELCKDJ, FMLGGKAFMKC) == 0x28, "JKHKKELCKDJ.FMLGGKAFMKC offset mismatch");
UNITYSDK_DIAG_POP
