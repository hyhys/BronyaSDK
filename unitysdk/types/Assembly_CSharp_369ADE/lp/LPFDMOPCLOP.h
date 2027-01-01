#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPFDMOPCLOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC7EFFA0)
#define LPFDMOPCLOP_HJPEGIKKEDD_OFFSET UNITYSDK_OFFSET(0xC7EFC60)
#define LPFDMOPCLOP_IIIGNEDEPEM_OFFSET UNITYSDK_OFFSET(0xC7EFCE0)
#define LPFDMOPCLOP_HJMBLHGNLJD_OFFSET UNITYSDK_OFFSET(0xC7EFD70)
#define LPFDMOPCLOP_LCCEAGNLIPP_OFFSET UNITYSDK_OFFSET(0xC7EFE00)
#define LPFDMOPCLOP_ILDPEKPFLNF_OFFSET UNITYSDK_OFFSET(0xC7EFEA0)
#define LPFDMOPCLOP_GLJJPNPKBMC_OFFSET UNITYSDK_OFFSET(0xC7EFF20)

namespace offsets {
struct LPFDMOPCLOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64956u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7EFFA0u;
    static constexpr ::std::uintptr_t kRva_HJPEGIKKEDD = 0xC7EFC60u;
    static constexpr int kSlot_HJPEGIKKEDD = 4;
    static constexpr ::std::uintptr_t kRva_IIIGNEDEPEM = 0xC7EFCE0u;
    static constexpr int kSlot_IIIGNEDEPEM = 5;
    static constexpr ::std::uintptr_t kRva_HJMBLHGNLJD = 0xC7EFD70u;
    static constexpr int kSlot_HJMBLHGNLJD = 6;
    static constexpr ::std::uintptr_t kRva_LCCEAGNLIPP = 0xC7EFE00u;
    static constexpr int kSlot_LCCEAGNLIPP = 7;
    static constexpr ::std::uintptr_t kRva_ILDPEKPFLNF = 0xC7EFEA0u;
    static constexpr int kSlot_ILDPEKPFLNF = 8;
    static constexpr ::std::uintptr_t kRva_GLJJPNPKBMC = 0xC7EFF20u;
    static constexpr int kSlot_GLJJPNPKBMC = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPFDMOPCLOP_TypeDefinitionIndex = 64956u;
#pragma pack(push, 1)
class LPFDMOPCLOP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7EFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFDMOPCLOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFDMOPCLOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJPEGIKKEDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJPEGIKKEDD { static constexpr ::std::uintptr_t rva = 0xC7EFC60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJPEGIKKEDD"; using Fn = Fn_HJPEGIKKEDD; };
    ::System::Void HJPEGIKKEDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFDMOPCLOP_HJPEGIKKEDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFDMOPCLOP_HJPEGIKKEDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HJPEGIKKEDD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IIIGNEDEPEM = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_IIIGNEDEPEM { static constexpr ::std::uintptr_t rva = 0xC7EFCE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IIIGNEDEPEM"; using Fn = Fn_IIIGNEDEPEM; };
    ::System::Void IIIGNEDEPEM(::Il2CppList<::UnityEngine::Vector2Int>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFDMOPCLOP_IIIGNEDEPEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFDMOPCLOP_IIIGNEDEPEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIIGNEDEPEM(::Il2CppList<::UnityEngine::Vector2Int>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HJMBLHGNLJD = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_HJMBLHGNLJD { static constexpr ::std::uintptr_t rva = 0xC7EFD70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HJMBLHGNLJD"; using Fn = Fn_HJMBLHGNLJD; };
    ::System::Void HJMBLHGNLJD(::Il2CppList<::UnityEngine::Vector2Int>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFDMOPCLOP_HJMBLHGNLJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFDMOPCLOP_HJMBLHGNLJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HJMBLHGNLJD(::Il2CppList<::UnityEngine::Vector2Int>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LCCEAGNLIPP = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Single, const ::MethodInfo*);
    struct Hook_LCCEAGNLIPP { static constexpr ::std::uintptr_t rva = 0xC7EFE00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LCCEAGNLIPP"; using Fn = Fn_LCCEAGNLIPP; };
    ::System::Void LCCEAGNLIPP(::Il2CppList<::UnityEngine::Vector2Int>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFDMOPCLOP_LCCEAGNLIPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFDMOPCLOP_LCCEAGNLIPP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LCCEAGNLIPP(::Il2CppList<::UnityEngine::Vector2Int>* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_ILDPEKPFLNF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILDPEKPFLNF { static constexpr ::std::uintptr_t rva = 0xC7EFEA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ILDPEKPFLNF"; using Fn = Fn_ILDPEKPFLNF; };
    ::System::Void ILDPEKPFLNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFDMOPCLOP_ILDPEKPFLNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFDMOPCLOP_ILDPEKPFLNF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ILDPEKPFLNF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GLJJPNPKBMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLJJPNPKBMC { static constexpr ::std::uintptr_t rva = 0xC7EFF20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GLJJPNPKBMC"; using Fn = Fn_GLJJPNPKBMC; };
    ::System::Void GLJJPNPKBMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFDMOPCLOP_GLJJPNPKBMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFDMOPCLOP_GLJJPNPKBMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GLJJPNPKBMC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPFDMOPCLOP) == 0x10, "LPFDMOPCLOP size mismatch");
UNITYSDK_DIAG_POP
