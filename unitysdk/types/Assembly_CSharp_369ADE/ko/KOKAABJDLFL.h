#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOKAABJDLFL_CTOR_OFFSET UNITYSDK_OFFSET(0xC5038F0)
#define KOKAABJDLFL_KJNAKPKLOKK_OFFSET UNITYSDK_OFFSET(0xC503050)
#define KOKAABJDLFL_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xC5030E0)
#define KOKAABJDLFL_AEPOGFLMGPC_OFFSET UNITYSDK_OFFSET(0xC5031E0)
#define KOKAABJDLFL_EIDAGEFKFLK_OFFSET UNITYSDK_OFFSET(0xC503330)
#define KOKAABJDLFL_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC503600)
#define KOKAABJDLFL_PPFADNDGHHM_OFFSET UNITYSDK_OFFSET(0xC503750)
#define KOKAABJDLFL_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0xC503880)

namespace offsets {
struct KOKAABJDLFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69852u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5038F0u;
    static constexpr ::std::uintptr_t kRva_KJNAKPKLOKK = 0xC503050u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0xC5030E0u;
    static constexpr int kSlot_LCJMKJPECAP = 4;
    static constexpr ::std::uintptr_t kRva_AEPOGFLMGPC = 0xC5031E0u;
    static constexpr int kSlot_AEPOGFLMGPC = 5;
    static constexpr ::std::uintptr_t kRva_EIDAGEFKFLK = 0xC503330u;
    static constexpr int kSlot_EIDAGEFKFLK = 6;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC503600u;
    static constexpr int kSlot_AALCFBOGFKP = 7;
    static constexpr ::std::uintptr_t kRva_PPFADNDGHHM = 0xC503750u;
    static constexpr int kSlot_PPFADNDGHHM = 8;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0xC503880u;
    static constexpr int kSlot_OHCJOIANPFG = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOKAABJDLFL_TypeDefinitionIndex = 69852u;
#pragma pack(push, 1)
class KOKAABJDLFL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5038F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKAABJDLFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKAABJDLFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJNAKPKLOKK = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_KJNAKPKLOKK { static constexpr ::std::uintptr_t rva = 0xC503050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJNAKPKLOKK"; using Fn = Fn_KJNAKPKLOKK; };
    static ::Il2CppObject* KJNAKPKLOKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKAABJDLFL_KJNAKPKLOKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKAABJDLFL_KJNAKPKLOKK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0xC5030E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKAABJDLFL_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKAABJDLFL_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LCJMKJPECAP(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AEPOGFLMGPC = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AEPOGFLMGPC { static constexpr ::std::uintptr_t rva = 0xC5031E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AEPOGFLMGPC"; using Fn = Fn_AEPOGFLMGPC; };
    ::System::Boolean AEPOGFLMGPC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKAABJDLFL_AEPOGFLMGPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKAABJDLFL_AEPOGFLMGPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AEPOGFLMGPC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EIDAGEFKFLK = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EIDAGEFKFLK { static constexpr ::std::uintptr_t rva = 0xC503330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EIDAGEFKFLK"; using Fn = Fn_EIDAGEFKFLK; };
    ::System::Void EIDAGEFKFLK(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKAABJDLFL_EIDAGEFKFLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKAABJDLFL_EIDAGEFKFLK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EIDAGEFKFLK(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_AALCFBOGFKP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC503600u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Boolean AALCFBOGFKP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKAABJDLFL_AALCFBOGFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKAABJDLFL_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AALCFBOGFKP(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PPFADNDGHHM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PPFADNDGHHM { static constexpr ::std::uintptr_t rva = 0xC503750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PPFADNDGHHM"; using Fn = Fn_PPFADNDGHHM; };
    ::Il2CppObject* PPFADNDGHHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKAABJDLFL_PPFADNDGHHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKAABJDLFL_PPFADNDGHHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PPFADNDGHHM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0xC503880u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    ::System::Void OHCJOIANPFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKAABJDLFL_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKAABJDLFL_OHCJOIANPFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OHCJOIANPFG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOKAABJDLFL) == 0x10, "KOKAABJDLFL size mismatch");
UNITYSDK_DIAG_POP
