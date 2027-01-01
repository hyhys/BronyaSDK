#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOPDHKHMBNA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4283D0)
#define DOPDHKHMBNA_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x1E427B50)
#define DOPDHKHMBNA_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x1E4282F0)

namespace offsets {
struct DOPDHKHMBNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43132u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4283D0u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x1E427B50u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x1E4282F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOPDHKHMBNA_TypeDefinitionIndex = 43132u;
#pragma pack(push, 1)
class DOPDHKHMBNA : public ::Il2CppObject {
public:
    using Section = ::DOPDHKHMBNA__Section;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4283D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPDHKHMBNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPDHKHMBNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(::System::String*, ::HJEIEIFLDGN*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x1E427B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    static ::System::Void OHCJOIANPFG(::System::String* a1, ::HJEIEIFLDGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPDHKHMBNA_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::HJEIEIFLDGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPDHKHMBNA_OHCJOIANPFG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(::HJEIEIFLDGN*, ::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x1E4282F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::System::Void HKEPJLDBGIG(::HJEIEIFLDGN* a1, ::MDIMPDIOOIE* a2, ::ECPDFJJNDBI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPDHKHMBNA_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HJEIEIFLDGN*, ::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPDHKHMBNA_HKEPJLDBGIG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOPDHKHMBNA) == 0x10, "DOPDHKHMBNA size mismatch");
UNITYSDK_DIAG_POP
