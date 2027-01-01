#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEHEGJCEGIC_CTOR_OFFSET UNITYSDK_OFFSET(0xBEF7550)
#define BEHEGJCEGIC_FFAHBFPELBG_OFFSET UNITYSDK_OFFSET(0xBEF7030)
#define BEHEGJCEGIC_IABHCPENNGH_OFFSET UNITYSDK_OFFSET(0xBEF7070)
#define BEHEGJCEGIC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBEF71E0)
#define BEHEGJCEGIC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEF72C0)
#define BEHEGJCEGIC_TICK_OFFSET UNITYSDK_OFFSET(0xBEF7360)
#define BEHEGJCEGIC_CLPIJMILKHP_OFFSET UNITYSDK_OFFSET(0xBEF73C0)
#define BEHEGJCEGIC_FEIHGKFLMGL_OFFSET UNITYSDK_OFFSET(0xBEF74F0)
#define BEHEGJCEGIC_MIKFBHOGENJ_OFFSET UNITYSDK_OFFSET(0xBEF70D0)

namespace offsets {
struct BEHEGJCEGIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70588u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLFCDJGHHLG = 0x10u;
    static constexpr ::std::size_t kField_LHJPKFDLIIN = 0x14u;
    static constexpr ::std::size_t kField_HEPGMFLMABD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEF7550u;
    static constexpr ::std::uintptr_t kRva_FFAHBFPELBG = 0xBEF7030u;
    static constexpr ::std::uintptr_t kRva_IABHCPENNGH = 0xBEF7070u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBEF71E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEF72C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBEF7360u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_CLPIJMILKHP = 0xBEF73C0u;
    static constexpr ::std::uintptr_t kRva_FEIHGKFLMGL = 0xBEF74F0u;
    static constexpr ::std::uintptr_t kRva_MIKFBHOGENJ = 0xBEF70D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEHEGJCEGIC_TypeDefinitionIndex = 70588u;
#pragma pack(push, 1)
class BEHEGJCEGIC : public ::Il2CppObject {
public:
    ::System::UInt32 MLFCDJGHHLG; // 0x10
    ::System::UInt32 LHJPKFDLIIN; // 0x14
    ::System::UInt32 HEPGMFLMABD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEF7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHEGJCEGIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHEGJCEGIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFAHBFPELBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFAHBFPELBG { static constexpr ::std::uintptr_t rva = 0xBEF7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFAHBFPELBG"; using Fn = Fn_FFAHBFPELBG; };
    ::System::Void FFAHBFPELBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHEGJCEGIC_FFAHBFPELBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHEGJCEGIC_FFAHBFPELBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IABHCPENNGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IABHCPENNGH { static constexpr ::std::uintptr_t rva = 0xBEF7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IABHCPENNGH"; using Fn = Fn_IABHCPENNGH; };
    ::System::Void IABHCPENNGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHEGJCEGIC_IABHCPENNGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHEGJCEGIC_IABHCPENNGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBEF71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHEGJCEGIC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHEGJCEGIC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEF72C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHEGJCEGIC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHEGJCEGIC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBEF7360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHEGJCEGIC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHEGJCEGIC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CLPIJMILKHP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLPIJMILKHP { static constexpr ::std::uintptr_t rva = 0xBEF73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLPIJMILKHP"; using Fn = Fn_CLPIJMILKHP; };
    ::System::Void CLPIJMILKHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHEGJCEGIC_CLPIJMILKHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHEGJCEGIC_CLPIJMILKHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEIHGKFLMGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIHGKFLMGL { static constexpr ::std::uintptr_t rva = 0xBEF74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIHGKFLMGL"; using Fn = Fn_FEIHGKFLMGL; };
    ::System::Void FEIHGKFLMGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHEGJCEGIC_FEIHGKFLMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHEGJCEGIC_FEIHGKFLMGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIKFBHOGENJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIKFBHOGENJ { static constexpr ::std::uintptr_t rva = 0xBEF70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKFBHOGENJ"; using Fn = Fn_MIKFBHOGENJ; };
    ::System::Void MIKFBHOGENJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHEGJCEGIC_MIKFBHOGENJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHEGJCEGIC_MIKFBHOGENJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEHEGJCEGIC) == 0x20, "BEHEGJCEGIC size mismatch");
static_assert(offsetof(BEHEGJCEGIC, MLFCDJGHHLG) == 0x10, "BEHEGJCEGIC.MLFCDJGHHLG offset mismatch");
static_assert(offsetof(BEHEGJCEGIC, LHJPKFDLIIN) == 0x14, "BEHEGJCEGIC.LHJPKFDLIIN offset mismatch");
static_assert(offsetof(BEHEGJCEGIC, HEPGMFLMABD) == 0x18, "BEHEGJCEGIC.HEPGMFLMABD offset mismatch");
UNITYSDK_DIAG_POP
