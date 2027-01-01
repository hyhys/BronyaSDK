#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBBPCHLNLBD_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x1E44D1D0)
#define HBBPCHLNLBD_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x1E44E370)
#define HBBPCHLNLBD_FCGIIIPNJAH_OFFSET UNITYSDK_OFFSET(0x1E44E210)

namespace offsets {
struct HBBPCHLNLBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43160u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x1E44D1D0u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x1E44E370u;
    static constexpr ::std::uintptr_t kRva_FCGIIIPNJAH = 0x1E44E210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBBPCHLNLBD_TypeDefinitionIndex = 43160u;
#pragma pack(push, 1)
class HBBPCHLNLBD : public ::Il2CppObject {
public:
    using Section = ::HBBPCHLNLBD__Section;
    using u_u_c = ::HBBPCHLNLBD__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OHCJOIANPFG = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x1E44D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    static ::System::Void OHCJOIANPFG(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBPCHLNLBD_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBPCHLNLBD_OHCJOIANPFG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::BCBCMKOOEJC* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, ::System::String*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x1E44E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::BCBCMKOOEJC* HKEPJLDBGIG(::MDIMPDIOOIE* a1, ::ECPDFJJNDBI* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBPCHLNLBD_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCBCMKOOEJC* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBPCHLNLBD_HKEPJLDBGIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FCGIIIPNJAH = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FCGIIIPNJAH { static constexpr ::std::uintptr_t rva = 0x1E44E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCGIIIPNJAH"; using Fn = Fn_FCGIIIPNJAH; };
    static ::System::String* FCGIIIPNJAH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBPCHLNLBD_FCGIIIPNJAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBPCHLNLBD_FCGIIIPNJAH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBBPCHLNLBD) == 0x10, "HBBPCHLNLBD size mismatch");
UNITYSDK_DIAG_POP
