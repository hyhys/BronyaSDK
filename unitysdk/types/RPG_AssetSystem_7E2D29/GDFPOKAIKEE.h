#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDFPOKAIKEE_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x1E43E590)
#define GDFPOKAIKEE_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x1E43F5A0)

namespace offsets {
struct GDFPOKAIKEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43157u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x1E43E590u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x1E43F5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDFPOKAIKEE_TypeDefinitionIndex = 43157u;
#pragma pack(push, 1)
class GDFPOKAIKEE : public ::Il2CppObject {
public:
    using Section = ::GDFPOKAIKEE__Section;
    using u_u_c = ::GDFPOKAIKEE__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OHCJOIANPFG = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x1E43E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    static ::System::Void OHCJOIANPFG(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFPOKAIKEE_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFPOKAIKEE_OHCJOIANPFG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::BCBCMKOOEJC* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, ::System::String*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x1E43F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::BCBCMKOOEJC* HKEPJLDBGIG(::MDIMPDIOOIE* a1, ::ECPDFJJNDBI* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFPOKAIKEE_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCBCMKOOEJC* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFPOKAIKEE_HKEPJLDBGIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDFPOKAIKEE) == 0x10, "GDFPOKAIKEE size mismatch");
UNITYSDK_DIAG_POP
