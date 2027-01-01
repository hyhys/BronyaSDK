#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define FGMIKJHFHIG_CTOR_OFFSET UNITYSDK_OFFSET(0x171B9D00)
#define FGMIKJHFHIG_DFDBNKCJIDC_OFFSET UNITYSDK_OFFSET(0x171B96C0)
#define FGMIKJHFHIG_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0x171B9780)
#define FGMIKJHFHIG_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0x171B98C0)
#define FGMIKJHFHIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171B9900)
#define FGMIKJHFHIG_AAGAJHCNJMJ_OFFSET UNITYSDK_OFFSET(0x171B97D0)
#define FGMIKJHFHIG_DBMEJIGJMMJ_OFFSET UNITYSDK_OFFSET(0x171B9B80)
#define FGMIKJHFHIG_HHCPELIMDLB_OFFSET UNITYSDK_OFFSET(0x171B9A20)
#define FGMIKJHFHIG_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0x171B9CC0)

namespace offsets {
struct FGMIKJHFHIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76676u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B9D00u;
    static constexpr ::std::uintptr_t kRva_DFDBNKCJIDC = 0x171B96C0u;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0x171B9780u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0x171B98C0u;
    static constexpr int kSlot_OnModelRootUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171B9900u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_AAGAJHCNJMJ = 0x171B97D0u;
    static constexpr ::std::uintptr_t kRva_DBMEJIGJMMJ = 0x171B9B80u;
    static constexpr ::std::uintptr_t kRva_HHCPELIMDLB = 0x171B9A20u;
    static constexpr ::std::uintptr_t kRva_ResetToDefault = 0x171B9CC0u;
    static constexpr int kSlot_ResetToDefault = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGMIKJHFHIG_TypeDefinitionIndex = 76676u;
#pragma pack(push, 1)
class FGMIKJHFHIG : public ::RPG::GameCore::GameComponentBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMIKJHFHIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMIKJHFHIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFDBNKCJIDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFDBNKCJIDC { static constexpr ::std::uintptr_t rva = 0x171B96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFDBNKCJIDC"; using Fn = Fn_DFDBNKCJIDC; };
    ::System::Void DFDBNKCJIDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMIKJHFHIG_DFDBNKCJIDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMIKJHFHIG_DFDBNKCJIDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0x171B9780u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMIKJHFHIG_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMIKJHFHIG_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0x171B98C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMIKJHFHIG_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMIKJHFHIG_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171B9900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMIKJHFHIG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMIKJHFHIG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AAGAJHCNJMJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AAGAJHCNJMJ { static constexpr ::std::uintptr_t rva = 0x171B97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAGAJHCNJMJ"; using Fn = Fn_AAGAJHCNJMJ; };
    ::System::Void AAGAJHCNJMJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMIKJHFHIG_AAGAJHCNJMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMIKJHFHIG_AAGAJHCNJMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBMEJIGJMMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBMEJIGJMMJ { static constexpr ::std::uintptr_t rva = 0x171B9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBMEJIGJMMJ"; using Fn = Fn_DBMEJIGJMMJ; };
    ::System::Void DBMEJIGJMMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMIKJHFHIG_DBMEJIGJMMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMIKJHFHIG_DBMEJIGJMMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHCPELIMDLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHCPELIMDLB { static constexpr ::std::uintptr_t rva = 0x171B9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHCPELIMDLB"; using Fn = Fn_HHCPELIMDLB; };
    ::System::Void HHCPELIMDLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMIKJHFHIG_HHCPELIMDLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMIKJHFHIG_HHCPELIMDLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToDefault { static constexpr ::std::uintptr_t rva = 0x171B9CC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ResetToDefault"; using Fn = Fn_ResetToDefault; };
    ::System::Void ResetToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMIKJHFHIG_RESETTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMIKJHFHIG_RESETTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetToDefault() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGMIKJHFHIG) == 0x18, "FGMIKJHFHIG size mismatch");
UNITYSDK_DIAG_POP
