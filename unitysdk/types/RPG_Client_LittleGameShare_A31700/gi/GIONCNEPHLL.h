#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/gp/GPLOFONGBGI.h"

#define GIONCNEPHLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6079D0)
#define GIONCNEPHLL_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0x1E6079E0)
#define GIONCNEPHLL_HOOOAOJAMMO_OFFSET UNITYSDK_OFFSET(0x1E607AD0)
#define GIONCNEPHLL_JBHPPGJGBPI_OFFSET UNITYSDK_OFFSET(0x1E607C30)

namespace offsets {
struct GIONCNEPHLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38984u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6079D0u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0x1E6079E0u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
    static constexpr ::std::uintptr_t kRva_HOOOAOJAMMO = 0x1E607AD0u;
    static constexpr ::std::uintptr_t kRva_JBHPPGJGBPI = 0x1E607C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIONCNEPHLL_TypeDefinitionIndex = 38984u;
#pragma pack(push, 1)
class GIONCNEPHLL : public ::GPLOFONGBGI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6079D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIONCNEPHLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIONCNEPHLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0x1E6079E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIONCNEPHLL_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIONCNEPHLL_GAILDDCMCHP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_HOOOAOJAMMO = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_HOOOAOJAMMO { static constexpr ::std::uintptr_t rva = 0x1E607AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOOOAOJAMMO"; using Fn = Fn_HOOOAOJAMMO; };
    ::System::Void HOOOAOJAMMO(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIONCNEPHLL_HOOOAOJAMMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIONCNEPHLL_HOOOAOJAMMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBHPPGJGBPI = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_JBHPPGJGBPI { static constexpr ::std::uintptr_t rva = 0x1E607C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBHPPGJGBPI"; using Fn = Fn_JBHPPGJGBPI; };
    ::System::Void JBHPPGJGBPI(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIONCNEPHLL_JBHPPGJGBPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIONCNEPHLL_JBHPPGJGBPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIONCNEPHLL) == 0x10, "GIONCNEPHLL size mismatch");
UNITYSDK_DIAG_POP
