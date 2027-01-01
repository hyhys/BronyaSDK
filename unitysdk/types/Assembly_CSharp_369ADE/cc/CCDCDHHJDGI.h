#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCDCDHHJDGI_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E3310)
#define CCDCDHHJDGI_KJDLHCIDNFI_OFFSET UNITYSDK_OFFSET(0xD7E2870)
#define CCDCDHHJDGI_AAJPNLLOOFL_OFFSET UNITYSDK_OFFSET(0xD7E28B0)
#define CCDCDHHJDGI_START_OFFSET UNITYSDK_OFFSET(0xD7E28F0)
#define CCDCDHHJDGI_STOP_OFFSET UNITYSDK_OFFSET(0xD7E2F20)
#define CCDCDHHJDGI_KOGABNKMPAP_OFFSET UNITYSDK_OFFSET(0xD7E3190)
#define CCDCDHHJDGI_GPGLBBIBIPA_OFFSET UNITYSDK_OFFSET(0xD7E31E0)
#define CCDCDHHJDGI_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xD7E2990)
#define CCDCDHHJDGI_FJJKFCPFNGH_OFFSET UNITYSDK_OFFSET(0xD7E30F0)
#define CCDCDHHJDGI_CIGOGPAFNJE_OFFSET UNITYSDK_OFFSET(0xD7E3230)

namespace offsets {
struct CCDCDHHJDGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87900u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMFIBALMEIG = 0x10u;
    static constexpr ::std::size_t kField_HGPJDDJBEBE = 0x18u;
    static constexpr ::std::size_t kField_MCKIMGPABDG = 0x20u;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E3310u;
    static constexpr ::std::uintptr_t kRva_KJDLHCIDNFI = 0xD7E2870u;
    static constexpr int kSlot_KJDLHCIDNFI = 6;
    static constexpr ::std::uintptr_t kRva_AAJPNLLOOFL = 0xD7E28B0u;
    static constexpr int kSlot_AAJPNLLOOFL = 7;
    static constexpr ::std::uintptr_t kRva_Start = 0xD7E28F0u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xD7E2F20u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_KOGABNKMPAP = 0xD7E3190u;
    static constexpr ::std::uintptr_t kRva_GPGLBBIBIPA = 0xD7E31E0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xD7E2990u;
    static constexpr ::std::uintptr_t kRva_FJJKFCPFNGH = 0xD7E30F0u;
    static constexpr ::std::uintptr_t kRva_CIGOGPAFNJE = 0xD7E3230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCDCDHHJDGI_TypeDefinitionIndex = 87900u;
#pragma pack(push, 1)
class CCDCDHHJDGI : public ::Il2CppObject {
public:
    ::Il2CppObject* JMFIBALMEIG; // 0x10
    ::Il2CppObject* HGPJDDJBEBE; // 0x18
    ::System::Int32 MCKIMGPABDG; // 0x20
    ::System::Boolean HKOPHLNFBIO; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDCDHHJDGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDCDHHJDGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJDLHCIDNFI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KJDLHCIDNFI { static constexpr ::std::uintptr_t rva = 0xD7E2870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KJDLHCIDNFI"; using Fn = Fn_KJDLHCIDNFI; };
    ::Il2CppObject* KJDLHCIDNFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDCDHHJDGI_KJDLHCIDNFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDCDHHJDGI_KJDLHCIDNFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KJDLHCIDNFI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AAJPNLLOOFL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AAJPNLLOOFL { static constexpr ::std::uintptr_t rva = 0xD7E28B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AAJPNLLOOFL"; using Fn = Fn_AAJPNLLOOFL; };
    ::Il2CppObject* AAJPNLLOOFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDCDHHJDGI_AAJPNLLOOFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDCDHHJDGI_AAJPNLLOOFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AAJPNLLOOFL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD7E28F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDCDHHJDGI_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDCDHHJDGI_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xD7E2F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDCDHHJDGI_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDCDHHJDGI_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KOGABNKMPAP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KOGABNKMPAP { static constexpr ::std::uintptr_t rva = 0xD7E3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOGABNKMPAP"; using Fn = Fn_KOGABNKMPAP; };
    ::System::Void KOGABNKMPAP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDCDHHJDGI_KOGABNKMPAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDCDHHJDGI_KOGABNKMPAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPGLBBIBIPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPGLBBIBIPA { static constexpr ::std::uintptr_t rva = 0xD7E31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPGLBBIBIPA"; using Fn = Fn_GPGLBBIBIPA; };
    ::System::Void GPGLBBIBIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDCDHHJDGI_GPGLBBIBIPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDCDHHJDGI_GPGLBBIBIPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xD7E2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDCDHHJDGI_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDCDHHJDGI_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJJKFCPFNGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJJKFCPFNGH { static constexpr ::std::uintptr_t rva = 0xD7E30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJJKFCPFNGH"; using Fn = Fn_FJJKFCPFNGH; };
    ::System::Void FJJKFCPFNGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDCDHHJDGI_FJJKFCPFNGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDCDHHJDGI_FJJKFCPFNGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIGOGPAFNJE = ::RPG::Client::ScheduleData* (*)(const ::MethodInfo*);
    struct Hook_CIGOGPAFNJE { static constexpr ::std::uintptr_t rva = 0xD7E3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIGOGPAFNJE"; using Fn = Fn_CIGOGPAFNJE; };
    static ::RPG::Client::ScheduleData* CIGOGPAFNJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCDCDHHJDGI_CIGOGPAFNJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCDCDHHJDGI_CIGOGPAFNJE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCDCDHHJDGI) == 0x28, "CCDCDHHJDGI size mismatch");
static_assert(offsetof(CCDCDHHJDGI, JMFIBALMEIG) == 0x10, "CCDCDHHJDGI.JMFIBALMEIG offset mismatch");
static_assert(offsetof(CCDCDHHJDGI, HGPJDDJBEBE) == 0x18, "CCDCDHHJDGI.HGPJDDJBEBE offset mismatch");
static_assert(offsetof(CCDCDHHJDGI, MCKIMGPABDG) == 0x20, "CCDCDHHJDGI.MCKIMGPABDG offset mismatch");
static_assert(offsetof(CCDCDHHJDGI, HKOPHLNFBIO) == 0x24, "CCDCDHHJDGI.HKOPHLNFBIO offset mismatch");
UNITYSDK_DIAG_POP
