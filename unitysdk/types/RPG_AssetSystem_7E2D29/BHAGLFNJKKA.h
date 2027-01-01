#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHAGLFNJKKA_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x1E3FF3F0)
#define BHAGLFNJKKA_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x1E3FFC80)

namespace offsets {
struct BHAGLFNJKKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43118u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x1E3FF3F0u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x1E3FFC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHAGLFNJKKA_TypeDefinitionIndex = 43118u;
#pragma pack(push, 1)
class BHAGLFNJKKA : public ::Il2CppObject {
public:
    using Section = ::BHAGLFNJKKA__Section;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OHCJOIANPFG = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x1E3FF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    static ::System::Void OHCJOIANPFG(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHAGLFNJKKA_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHAGLFNJKKA_OHCJOIANPFG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::AJKKCKLONJN* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x1E3FFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::AJKKCKLONJN* HKEPJLDBGIG(::MDIMPDIOOIE* a1, ::ECPDFJJNDBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHAGLFNJKKA_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJKKCKLONJN* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHAGLFNJKKA_HKEPJLDBGIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHAGLFNJKKA) == 0x10, "BHAGLFNJKKA size mismatch");
UNITYSDK_DIAG_POP
