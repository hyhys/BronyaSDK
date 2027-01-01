#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExOutputAnalyzer.h"

#define CRIWARE_CRIATOMEXPLAYEROUTPUTANALYZER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E3C940)

namespace CriWare {
namespace offsets {
struct CriAtomExPlayerOutputAnalyzer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41694u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E3C940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExPlayerOutputAnalyzer_TypeDefinitionIndex = 41694u;
#pragma pack(push, 1)
class CriAtomExPlayerOutputAnalyzer : public ::CriWare::CriAtomExOutputAnalyzer {
public:
    using Type = ::CriWare::CriAtomExPlayerOutputAnalyzer__Type;
    using Config = ::CriWare::CriAtomExPlayerOutputAnalyzer__Config;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::CriWare::CriAtomExPlayerOutputAnalyzer__Type>*, ::Il2CppArray<::CriWare::CriAtomExPlayerOutputAnalyzer__Config>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E3C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::CriWare::CriAtomExPlayerOutputAnalyzer__Type>* a1, ::Il2CppArray<::CriWare::CriAtomExPlayerOutputAnalyzer__Config>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYEROUTPUTANALYZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::CriWare::CriAtomExPlayerOutputAnalyzer__Type>*, ::Il2CppArray<::CriWare::CriAtomExPlayerOutputAnalyzer__Config>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYEROUTPUTANALYZER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExPlayerOutputAnalyzer) == 0x58, "CriAtomExPlayerOutputAnalyzer size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
