#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define DPFMCCBJGJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED9F5D0)
#define DPFMCCBJGJC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED9F560)
#define DPFMCCBJGJC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED9F610)

namespace offsets {
struct DPFMCCBJGJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21111u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEBOJJJAHEE = 0x18u;
    static constexpr ::std::size_t kField_ANNDPINHNML = 0x20u;
    static constexpr ::std::size_t kField_MBPCNEOIKIC = 0x28u;
    static constexpr ::std::size_t kField_NJIGKOHDINP = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED9F5D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED9F560u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED9F610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPFMCCBJGJC_TypeDefinitionIndex = 21111u;
#pragma pack(push, 1)
class DPFMCCBJGJC : public ::RPG::GameCore::STTaskConfig {
public:
    ::Il2CppArray<::MKLDKDBBDKB*>* HEBOJJJAHEE; // 0x18
    ::System::String* ANNDPINHNML; // 0x20
    ::System::Single MBPCNEOIKIC; // 0x28
    ::System::Single NJIGKOHDINP; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED9F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFMCCBJGJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFMCCBJGJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DPFMCCBJGJC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED9F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DPFMCCBJGJC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFMCCBJGJC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DPFMCCBJGJC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFMCCBJGJC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DPFMCCBJGJC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED9F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DPFMCCBJGJC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFMCCBJGJC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DPFMCCBJGJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFMCCBJGJC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPFMCCBJGJC) == 0x30, "DPFMCCBJGJC size mismatch");
static_assert(offsetof(DPFMCCBJGJC, HEBOJJJAHEE) == 0x18, "DPFMCCBJGJC.HEBOJJJAHEE offset mismatch");
static_assert(offsetof(DPFMCCBJGJC, ANNDPINHNML) == 0x20, "DPFMCCBJGJC.ANNDPINHNML offset mismatch");
static_assert(offsetof(DPFMCCBJGJC, MBPCNEOIKIC) == 0x28, "DPFMCCBJGJC.MBPCNEOIKIC offset mismatch");
static_assert(offsetof(DPFMCCBJGJC, NJIGKOHDINP) == 0x2C, "DPFMCCBJGJC.NJIGKOHDINP offset mismatch");
UNITYSDK_DIAG_POP
