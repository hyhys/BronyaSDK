#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_CTOR_OFFSET UNITYSDK_OFFSET(0xBB2CB40)
#define BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_DIKOKCCHBMB_OFFSET UNITYSDK_OFFSET(0xBB2C2D0)
#define BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB2C340)

namespace offsets {
struct BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52060u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDBPEKAPMIB = 0x10u;
    static constexpr ::std::size_t kField_PFOBDINCJDI = 0x18u;
    static constexpr ::std::size_t kField_JOKBAPFCJFM = 0x20u;
    static constexpr ::std::size_t kField_JDPKGHKKLBF = 0x28u;
    static constexpr ::std::size_t kField_GKKENGHLDCB = 0x29u;
    static constexpr ::std::size_t kField_KHIOCGAIOPG = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB2CB40u;
    static constexpr ::std::uintptr_t kRva_DIKOKCCHBMB = 0xBB2C2D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB2C340u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD_TypeDefinitionIndex = 52060u;
#pragma pack(push, 1)
class BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD : public ::Il2CppObject {
public:
    ::System::IDisposable* CDBPEKAPMIB; // 0x10
    ::JOMLFGDLGJF* PFOBDINCJDI; // 0x18
    ::UnityEngine::GameObject* JOKBAPFCJFM; // 0x20
    ::System::Boolean JDPKGHKKLBF; // 0x28
    ::System::Boolean GKKENGHLDCB; // 0x29
    ::System::Boolean KHIOCGAIOPG; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::JOMLFGDLGJF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB2CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::JOMLFGDLGJF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::JOMLFGDLGJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIKOKCCHBMB = ::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook_DIKOKCCHBMB { static constexpr ::std::uintptr_t rva = 0xBB2C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIKOKCCHBMB"; using Fn = Fn_DIKOKCCHBMB; };
    ::System::Void DIKOKCCHBMB(::System::IDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_DIKOKCCHBMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_DIKOKCCHBMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB2C340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD) == 0x30, "BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD size mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD, CDBPEKAPMIB) == 0x10, "BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD.CDBPEKAPMIB offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD, PFOBDINCJDI) == 0x18, "BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD.PFOBDINCJDI offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD, JOKBAPFCJFM) == 0x20, "BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD.JOKBAPFCJFM offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD, JDPKGHKKLBF) == 0x28, "BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD.JDPKGHKKLBF offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD, GKKENGHLDCB) == 0x29, "BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD.GKKENGHLDCB offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD, KHIOCGAIOPG) == 0x2A, "BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD.KHIOCGAIOPG offset mismatch");
UNITYSDK_DIAG_POP
