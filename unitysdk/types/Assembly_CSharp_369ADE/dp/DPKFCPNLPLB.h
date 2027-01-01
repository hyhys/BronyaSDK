#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPKFCPNLPLB_CTOR_OFFSET UNITYSDK_OFFSET(0x144E5930)
#define DPKFCPNLPLB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x144E5960)
#define DPKFCPNLPLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144E5B20)
#define DPKFCPNLPLB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x144E5B60)
#define DPKFCPNLPLB_TICK_OFFSET UNITYSDK_OFFSET(0x144E5CB0)
#define DPKFCPNLPLB_HPBEPPEAMNP_OFFSET UNITYSDK_OFFSET(0x144E59B0)
#define DPKFCPNLPLB_LCJNDBDPFDN_OFFSET UNITYSDK_OFFSET(0x144E5BB0)

namespace offsets {
struct DPKFCPNLPLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54445u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAHFBNOIJCG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144E5930u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x144E5960u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x144E5B20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x144E5B60u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x144E5CB0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_HPBEPPEAMNP = 0x144E59B0u;
    static constexpr ::std::uintptr_t kRva_LCJNDBDPFDN = 0x144E5BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPKFCPNLPLB_TypeDefinitionIndex = 54445u;
#pragma pack(push, 1)
class DPKFCPNLPLB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::String* AAHFBNOIJCG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FPHCKGCLMAF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144E5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FPHCKGCLMAF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKFCPNLPLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FPHCKGCLMAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKFCPNLPLB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x144E5960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKFCPNLPLB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKFCPNLPLB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x144E5B20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKFCPNLPLB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKFCPNLPLB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x144E5B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKFCPNLPLB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKFCPNLPLB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x144E5CB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKFCPNLPLB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKFCPNLPLB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HPBEPPEAMNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPBEPPEAMNP { static constexpr ::std::uintptr_t rva = 0x144E59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPBEPPEAMNP"; using Fn = Fn_HPBEPPEAMNP; };
    ::System::Void HPBEPPEAMNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKFCPNLPLB_HPBEPPEAMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKFCPNLPLB_HPBEPPEAMNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCJNDBDPFDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCJNDBDPFDN { static constexpr ::std::uintptr_t rva = 0x144E5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJNDBDPFDN"; using Fn = Fn_LCJNDBDPFDN; };
    ::System::Void LCJNDBDPFDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKFCPNLPLB_LCJNDBDPFDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKFCPNLPLB_LCJNDBDPFDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPKFCPNLPLB) == 0x30, "DPKFCPNLPLB size mismatch");
static_assert(offsetof(DPKFCPNLPLB, AAHFBNOIJCG) == 0x28, "DPKFCPNLPLB.AAHFBNOIJCG offset mismatch");
UNITYSDK_DIAG_POP
