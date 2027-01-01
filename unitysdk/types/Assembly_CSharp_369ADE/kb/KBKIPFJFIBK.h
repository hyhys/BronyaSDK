#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBKIPFJFIBK_CTOR_OFFSET UNITYSDK_OFFSET(0xC278870)
#define KBKIPFJFIBK_KMANBNKPLJJ_OFFSET UNITYSDK_OFFSET(0xC2789F0)
#define KBKIPFJFIBK_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC278A40)
#define KBKIPFJFIBK_EDPILJCDCIF_OFFSET UNITYSDK_OFFSET(0xC278EC0)
#define KBKIPFJFIBK_AGNCOPGOBKK_OFFSET UNITYSDK_OFFSET(0xC279A00)
#define KBKIPFJFIBK_KKPBLAEIEEA_OFFSET UNITYSDK_OFFSET(0xC279B40)
#define KBKIPFJFIBK_JLJHMOPCMLM_OFFSET UNITYSDK_OFFSET(0xC2798B0)

namespace offsets {
struct KBKIPFJFIBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82099u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_PNIAOBBEAKG = 0x20u;
    static constexpr ::std::size_t kField_MBBMBOMFIGF = 0x28u;
    static constexpr ::std::size_t kField_IPMFPANJNOO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC278870u;
    static constexpr ::std::uintptr_t kRva_KMANBNKPLJJ = 0xC2789F0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC278A40u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_EDPILJCDCIF = 0xC278EC0u;
    static constexpr ::std::uintptr_t kRva_AGNCOPGOBKK = 0xC279A00u;
    static constexpr ::std::uintptr_t kRva_KKPBLAEIEEA = 0xC279B40u;
    static constexpr ::std::uintptr_t kRva_JLJHMOPCMLM = 0xC2798B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBKIPFJFIBK_TypeDefinitionIndex = 82099u;
#pragma pack(push, 1)
class KBKIPFJFIBK : public ::Il2CppObject {
public:
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x10
    ::HDIAALCMDNG* EEFMDEHLLFI; // 0x18
    ::RPG::GameCore::FloatCurve* PNIAOBBEAKG; // 0x20
    ::Il2CppObject* MBBMBOMFIGF; // 0x28
    ::System::Single IPMFPANJNOO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC278870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKIPFJFIBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKIPFJFIBK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMANBNKPLJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMANBNKPLJJ { static constexpr ::std::uintptr_t rva = 0xC2789F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMANBNKPLJJ"; using Fn = Fn_KMANBNKPLJJ; };
    ::System::Void KMANBNKPLJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKIPFJFIBK_KMANBNKPLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKIPFJFIBK_KMANBNKPLJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC278A40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKIPFJFIBK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKIPFJFIBK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EDPILJCDCIF = ::System::Void (*)(void*, ::NGFHCJIAOLH*, ::System::Single, const ::MethodInfo*);
    struct Hook_EDPILJCDCIF { static constexpr ::std::uintptr_t rva = 0xC278EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDPILJCDCIF"; using Fn = Fn_EDPILJCDCIF; };
    ::System::Void EDPILJCDCIF(::NGFHCJIAOLH* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKIPFJFIBK_EDPILJCDCIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKIPFJFIBK_EDPILJCDCIF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGNCOPGOBKK = ::System::Void (*)(void*, ::NGFHCJIAOLH*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_AGNCOPGOBKK { static constexpr ::std::uintptr_t rva = 0xC279A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGNCOPGOBKK"; using Fn = Fn_AGNCOPGOBKK; };
    ::System::Void AGNCOPGOBKK(::NGFHCJIAOLH* a1, ::NGFHCJIAOLH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKIPFJFIBK_AGNCOPGOBKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKIPFJFIBK_AGNCOPGOBKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKPBLAEIEEA = ::System::Void (*)(void*, ::NGFHCJIAOLH*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_KKPBLAEIEEA { static constexpr ::std::uintptr_t rva = 0xC279B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKPBLAEIEEA"; using Fn = Fn_KKPBLAEIEEA; };
    ::System::Void KKPBLAEIEEA(::NGFHCJIAOLH* a1, ::NGFHCJIAOLH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKIPFJFIBK_KKPBLAEIEEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKIPFJFIBK_KKPBLAEIEEA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLJHMOPCMLM = ::System::Void (*)(void*, ::NGFHCJIAOLH*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_JLJHMOPCMLM { static constexpr ::std::uintptr_t rva = 0xC2798B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLJHMOPCMLM"; using Fn = Fn_JLJHMOPCMLM; };
    ::System::Void JLJHMOPCMLM(::NGFHCJIAOLH* a1, ::NGFHCJIAOLH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKIPFJFIBK_JLJHMOPCMLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKIPFJFIBK_JLJHMOPCMLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBKIPFJFIBK) == 0x38, "KBKIPFJFIBK size mismatch");
static_assert(offsetof(KBKIPFJFIBK, PDENFEFCAGN) == 0x10, "KBKIPFJFIBK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(KBKIPFJFIBK, EEFMDEHLLFI) == 0x18, "KBKIPFJFIBK.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KBKIPFJFIBK, PNIAOBBEAKG) == 0x20, "KBKIPFJFIBK.PNIAOBBEAKG offset mismatch");
static_assert(offsetof(KBKIPFJFIBK, MBBMBOMFIGF) == 0x28, "KBKIPFJFIBK.MBBMBOMFIGF offset mismatch");
static_assert(offsetof(KBKIPFJFIBK, IPMFPANJNOO) == 0x30, "KBKIPFJFIBK.IPMFPANJNOO offset mismatch");
UNITYSDK_DIAG_POP
