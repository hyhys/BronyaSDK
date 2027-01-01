#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIICEFFNEGG_CTOR_OFFSET UNITYSDK_OFFSET(0xC3BC620)
#define KIICEFFNEGG_START_OFFSET UNITYSDK_OFFSET(0xC3BC3E0)
#define KIICEFFNEGG_STOP_OFFSET UNITYSDK_OFFSET(0xC3BC420)
#define KIICEFFNEGG_JNAJPCHOJJA_OFFSET UNITYSDK_OFFSET(0xC3BC460)
#define KIICEFFNEGG_DPOEGOKMJNI_OFFSET UNITYSDK_OFFSET(0xC3BC540)

namespace offsets {
struct KIICEFFNEGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83913u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMLAOCMPPPP = 0x10u;
    static constexpr ::std::size_t kField_BBGCKINIMBH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3BC620u;
    static constexpr ::std::uintptr_t kRva_Start = 0xC3BC3E0u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xC3BC420u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_JNAJPCHOJJA = 0xC3BC460u;
    static constexpr ::std::uintptr_t kRva_DPOEGOKMJNI = 0xC3BC540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIICEFFNEGG_TypeDefinitionIndex = 83913u;
#pragma pack(push, 1)
class KIICEFFNEGG : public ::Il2CppObject {
public:
    ::JIAPCHALLMF* NMLAOCMPPPP; // 0x10
    ::LPOOJCMOLDC* BBGCKINIMBH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3BC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIICEFFNEGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIICEFFNEGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC3BC3E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIICEFFNEGG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIICEFFNEGG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xC3BC420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIICEFFNEGG_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIICEFFNEGG_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JNAJPCHOJJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNAJPCHOJJA { static constexpr ::std::uintptr_t rva = 0xC3BC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNAJPCHOJJA"; using Fn = Fn_JNAJPCHOJJA; };
    ::System::Void JNAJPCHOJJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIICEFFNEGG_JNAJPCHOJJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIICEFFNEGG_JNAJPCHOJJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPOEGOKMJNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPOEGOKMJNI { static constexpr ::std::uintptr_t rva = 0xC3BC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPOEGOKMJNI"; using Fn = Fn_DPOEGOKMJNI; };
    ::System::Void DPOEGOKMJNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIICEFFNEGG_DPOEGOKMJNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIICEFFNEGG_DPOEGOKMJNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIICEFFNEGG) == 0x20, "KIICEFFNEGG size mismatch");
static_assert(offsetof(KIICEFFNEGG, NMLAOCMPPPP) == 0x10, "KIICEFFNEGG.NMLAOCMPPPP offset mismatch");
static_assert(offsetof(KIICEFFNEGG, BBGCKINIMBH) == 0x18, "KIICEFFNEGG.BBGCKINIMBH offset mismatch");
UNITYSDK_DIAG_POP
