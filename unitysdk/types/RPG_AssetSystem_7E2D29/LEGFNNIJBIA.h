#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEGFNNIJBIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E472F20)
#define LEGFNNIJBIA_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x1E472990)
#define LEGFNNIJBIA_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x1E472CE0)

namespace offsets {
struct LEGFNNIJBIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43130u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E472F20u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x1E472990u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x1E472CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEGFNNIJBIA_TypeDefinitionIndex = 43130u;
#pragma pack(push, 1)
class LEGFNNIJBIA : public ::Il2CppObject {
public:
    using Section = ::LEGFNNIJBIA__Section;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E472F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGFNNIJBIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGFNNIJBIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(::System::String*, ::HJEIEIFLDGN*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x1E472990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    static ::System::Void OHCJOIANPFG(::System::String* a1, ::HJEIEIFLDGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGFNNIJBIA_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::HJEIEIFLDGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGFNNIJBIA_OHCJOIANPFG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(::HJEIEIFLDGN*, ::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x1E472CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::System::Void HKEPJLDBGIG(::HJEIEIFLDGN* a1, ::MDIMPDIOOIE* a2, ::ECPDFJJNDBI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGFNNIJBIA_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HJEIEIFLDGN*, ::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGFNNIJBIA_HKEPJLDBGIG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEGFNNIJBIA) == 0x10, "LEGFNNIJBIA size mismatch");
UNITYSDK_DIAG_POP
