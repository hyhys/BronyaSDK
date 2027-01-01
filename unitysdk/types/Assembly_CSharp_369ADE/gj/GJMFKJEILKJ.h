#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define GJMFKJEILKJ_NNNNOOEGHBJ_OFFSET UNITYSDK_OFFSET(0x175065C0)
#define GJMFKJEILKJ_DODLKLHEOIG_OFFSET UNITYSDK_OFFSET(0x17506800)

namespace offsets {
struct GJMFKJEILKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83871u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NNNNOOEGHBJ = 0x175065C0u;
    static constexpr ::std::uintptr_t kRva_DODLKLHEOIG = 0x17506800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJMFKJEILKJ_TypeDefinitionIndex = 83871u;
#pragma pack(push, 1)
class GJMFKJEILKJ : public ::Il2CppObject {
public:
    using NHMGOPLKIIA = ::GJMFKJEILKJ__NHMGOPLKIIA;
    using m_RedDotKeyInstanceKeyBindingOperation_1 = ::GJMFKJEILKJ__m_RedDotKeyInstanceKeyBindingOperation_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NNNNOOEGHBJ = ::System::Boolean (*)(::FKEJHCJGFJL, ::RPG::Client::RedDot::RedDotControl*, ::JLODHPMMJFM**, const ::MethodInfo*);
    struct Hook_NNNNOOEGHBJ { static constexpr ::std::uintptr_t rva = 0x175065C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNNNOOEGHBJ"; using Fn = Fn_NNNNOOEGHBJ; };
    static ::System::Boolean NNNNOOEGHBJ(::FKEJHCJGFJL a1, ::RPG::Client::RedDot::RedDotControl* a2, ::JLODHPMMJFM** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMFKJEILKJ_NNNNOOEGHBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FKEJHCJGFJL, ::RPG::Client::RedDot::RedDotControl*, ::JLODHPMMJFM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMFKJEILKJ_NNNNOOEGHBJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DODLKLHEOIG = ::System::Void (*)(::FKEJHCJGFJL, ::RPG::Client::RedDot::RedDotControl*, ::CHLKFLECHIP*, const ::MethodInfo*);
    struct Hook_DODLKLHEOIG { static constexpr ::std::uintptr_t rva = 0x17506800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DODLKLHEOIG"; using Fn = Fn_DODLKLHEOIG; };
    static ::System::Void DODLKLHEOIG(::FKEJHCJGFJL a1, ::RPG::Client::RedDot::RedDotControl* a2, ::CHLKFLECHIP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMFKJEILKJ_DODLKLHEOIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FKEJHCJGFJL, ::RPG::Client::RedDot::RedDotControl*, ::CHLKFLECHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMFKJEILKJ_DODLKLHEOIG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJMFKJEILKJ) == 0x10, "GJMFKJEILKJ size mismatch");
UNITYSDK_DIAG_POP
