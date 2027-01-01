#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GECNEAIMPBD_CTOR_OFFSET UNITYSDK_OFFSET(0x17451150)
#define GECNEAIMPBD_KGDLMPEABGG_OFFSET UNITYSDK_OFFSET(0x17451080)
#define GECNEAIMPBD_HGAMLCFBAHL_OFFSET UNITYSDK_OFFSET(0x174510C0)
#define GECNEAIMPBD_GCFIFILAALG_OFFSET UNITYSDK_OFFSET(0x17451100)

namespace offsets {
struct GECNEAIMPBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76453u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17451150u;
    static constexpr ::std::uintptr_t kRva_KGDLMPEABGG = 0x17451080u;
    static constexpr int kSlot_KGDLMPEABGG = 4;
    static constexpr ::std::uintptr_t kRva_HGAMLCFBAHL = 0x174510C0u;
    static constexpr int kSlot_HGAMLCFBAHL = 5;
    static constexpr ::std::uintptr_t kRva_GCFIFILAALG = 0x17451100u;
    static constexpr int kSlot_GCFIFILAALG = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GECNEAIMPBD_TypeDefinitionIndex = 76453u;
#pragma pack(push, 1)
class GECNEAIMPBD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17451150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECNEAIMPBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECNEAIMPBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGDLMPEABGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGDLMPEABGG { static constexpr ::std::uintptr_t rva = 0x17451080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KGDLMPEABGG"; using Fn = Fn_KGDLMPEABGG; };
    ::System::Void KGDLMPEABGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECNEAIMPBD_KGDLMPEABGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECNEAIMPBD_KGDLMPEABGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGDLMPEABGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HGAMLCFBAHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HGAMLCFBAHL { static constexpr ::std::uintptr_t rva = 0x174510C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HGAMLCFBAHL"; using Fn = Fn_HGAMLCFBAHL; };
    ::System::Boolean HGAMLCFBAHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECNEAIMPBD_HGAMLCFBAHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECNEAIMPBD_HGAMLCFBAHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HGAMLCFBAHL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GCFIFILAALG = ::System::Void (*)(void*, ::HFACHPPOANI*, const ::MethodInfo*);
    struct Hook_GCFIFILAALG { static constexpr ::std::uintptr_t rva = 0x17451100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GCFIFILAALG"; using Fn = Fn_GCFIFILAALG; };
    ::System::Void GCFIFILAALG(::HFACHPPOANI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECNEAIMPBD_GCFIFILAALG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFACHPPOANI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECNEAIMPBD_GCFIFILAALG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GCFIFILAALG(::HFACHPPOANI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GECNEAIMPBD) == 0x10, "GECNEAIMPBD size mismatch");
UNITYSDK_DIAG_POP
