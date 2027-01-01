#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LALDFCGIIEC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E472980)
#define LALDFCGIIEC_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x1E470FF0)
#define LALDFCGIIEC_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x1E4716F0)

namespace offsets {
struct LALDFCGIIEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43144u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E472980u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x1E470FF0u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x1E4716F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LALDFCGIIEC_TypeDefinitionIndex = 43144u;
#pragma pack(push, 1)
class LALDFCGIIEC : public ::Il2CppObject {
public:
    using Section = ::LALDFCGIIEC__Section;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E472980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALDFCGIIEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALDFCGIIEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x1E470FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    static ::System::Void OHCJOIANPFG(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALDFCGIIEC_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALDFCGIIEC_OHCJOIANPFG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::MEHEMFNHEMK* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x1E4716F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::MEHEMFNHEMK* HKEPJLDBGIG(::MDIMPDIOOIE* a1, ::ECPDFJJNDBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALDFCGIIEC_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEHEMFNHEMK* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALDFCGIIEC_HKEPJLDBGIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LALDFCGIIEC) == 0x10, "LALDFCGIIEC size mismatch");
UNITYSDK_DIAG_POP
