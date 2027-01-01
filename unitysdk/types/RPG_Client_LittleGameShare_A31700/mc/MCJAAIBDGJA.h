#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCJAAIBDGJA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E70D400)
#define MCJAAIBDGJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E70D4B0)
#define MCJAAIBDGJA_GLJFNIPPLKE_OFFSET UNITYSDK_OFFSET(0x1E70D500)
#define MCJAAIBDGJA_PHOHPFCEGMM_OFFSET UNITYSDK_OFFSET(0x1E70D960)

namespace offsets {
struct MCJAAIBDGJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38879u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLMHOPJLPMM = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E70D400u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E70D4B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GLJFNIPPLKE = 0x1E70D500u;
    static constexpr ::std::uintptr_t kRva_PHOHPFCEGMM = 0x1E70D960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCJAAIBDGJA_TypeDefinitionIndex = 38879u;
#pragma pack(push, 1)
class MCJAAIBDGJA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt64>* JLMHOPJLPMM; // 0x10
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x18
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E70D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, ::GMIFBFGDGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJAAIBDGJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJAAIBDGJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E70D4B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJAAIBDGJA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJAAIBDGJA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GLJFNIPPLKE = ::RPG::Client::LittleGameShare::MsgRetcode (*)(void*, ::System::UInt32, ::PBIGEJHGLEH**, ::EEPHEHAEFOF**, const ::MethodInfo*);
    struct Hook_GLJFNIPPLKE { static constexpr ::std::uintptr_t rva = 0x1E70D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJFNIPPLKE"; using Fn = Fn_GLJFNIPPLKE; };
    ::RPG::Client::LittleGameShare::MsgRetcode GLJFNIPPLKE(::System::UInt32 a1, ::PBIGEJHGLEH** a2, ::EEPHEHAEFOF** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJAAIBDGJA_GLJFNIPPLKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::MsgRetcode (*)(void*, ::System::UInt32, ::PBIGEJHGLEH**, ::EEPHEHAEFOF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJAAIBDGJA_GLJFNIPPLKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PHOHPFCEGMM = ::System::Boolean (*)(void*, ::FDLGMIIOACH*, const ::MethodInfo*);
    struct Hook_PHOHPFCEGMM { static constexpr ::std::uintptr_t rva = 0x1E70D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHOHPFCEGMM"; using Fn = Fn_PHOHPFCEGMM; };
    ::System::Boolean PHOHPFCEGMM(::FDLGMIIOACH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJAAIBDGJA_PHOHPFCEGMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FDLGMIIOACH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJAAIBDGJA_PHOHPFCEGMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCJAAIBDGJA) == 0x28, "MCJAAIBDGJA size mismatch");
static_assert(offsetof(MCJAAIBDGJA, JLMHOPJLPMM) == 0x10, "MCJAAIBDGJA.JLMHOPJLPMM offset mismatch");
static_assert(offsetof(MCJAAIBDGJA, EEFMDEHLLFI) == 0x18, "MCJAAIBDGJA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(MCJAAIBDGJA, PDENFEFCAGN) == 0x20, "MCJAAIBDGJA.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
