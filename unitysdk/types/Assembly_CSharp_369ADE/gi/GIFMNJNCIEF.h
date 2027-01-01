#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIFMNJNCIEF_CTOR_OFFSET UNITYSDK_OFFSET(0x174C8100)
#define GIFMNJNCIEF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174C7980)
#define GIFMNJNCIEF_OCKPBEPBMCJ_OFFSET UNITYSDK_OFFSET(0x174C7A10)
#define GIFMNJNCIEF_JBEIEMKENFI_OFFSET UNITYSDK_OFFSET(0x174C7A70)
#define GIFMNJNCIEF_PBOONHAEAKO_OFFSET UNITYSDK_OFFSET(0x174C7B60)
#define GIFMNJNCIEF_HBFMMNAELCB_OFFSET UNITYSDK_OFFSET(0x174C7C50)
#define GIFMNJNCIEF_DBGDODKGEMH_OFFSET UNITYSDK_OFFSET(0x174C80A0)

namespace offsets {
struct GIFMNJNCIEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84996u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIAELGFJDEG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C8100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174C7980u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OCKPBEPBMCJ = 0x174C7A10u;
    static constexpr ::std::uintptr_t kRva_JBEIEMKENFI = 0x174C7A70u;
    static constexpr ::std::uintptr_t kRva_PBOONHAEAKO = 0x174C7B60u;
    static constexpr ::std::uintptr_t kRva_HBFMMNAELCB = 0x174C7C50u;
    static constexpr ::std::uintptr_t kRva_DBGDODKGEMH = 0x174C80A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIFMNJNCIEF_TypeDefinitionIndex = 84996u;
#pragma pack(push, 1)
class GIFMNJNCIEF : public ::Il2CppObject {
public:
    ::Il2CppObject* IIAELGFJDEG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFMNJNCIEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFMNJNCIEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174C7980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFMNJNCIEF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFMNJNCIEF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OCKPBEPBMCJ = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OCKPBEPBMCJ { static constexpr ::std::uintptr_t rva = 0x174C7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCKPBEPBMCJ"; using Fn = Fn_OCKPBEPBMCJ; };
    ::System::Boolean OCKPBEPBMCJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFMNJNCIEF_OCKPBEPBMCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFMNJNCIEF_OCKPBEPBMCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBEIEMKENFI = ::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_JBEIEMKENFI { static constexpr ::std::uintptr_t rva = 0x174C7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEIEMKENFI"; using Fn = Fn_JBEIEMKENFI; };
    ::System::Boolean JBEIEMKENFI(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFMNJNCIEF_JBEIEMKENFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFMNJNCIEF_JBEIEMKENFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBOONHAEAKO = ::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_PBOONHAEAKO { static constexpr ::std::uintptr_t rva = 0x174C7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBOONHAEAKO"; using Fn = Fn_PBOONHAEAKO; };
    ::System::Boolean PBOONHAEAKO(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFMNJNCIEF_PBOONHAEAKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFMNJNCIEF_PBOONHAEAKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBFMMNAELCB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBFMMNAELCB { static constexpr ::std::uintptr_t rva = 0x174C7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFMMNAELCB"; using Fn = Fn_HBFMMNAELCB; };
    ::System::Void HBFMMNAELCB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFMNJNCIEF_HBFMMNAELCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFMNJNCIEF_HBFMMNAELCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBGDODKGEMH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBGDODKGEMH { static constexpr ::std::uintptr_t rva = 0x174C80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBGDODKGEMH"; using Fn = Fn_DBGDODKGEMH; };
    ::System::Void DBGDODKGEMH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFMNJNCIEF_DBGDODKGEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFMNJNCIEF_DBGDODKGEMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIFMNJNCIEF) == 0x18, "GIFMNJNCIEF size mismatch");
static_assert(offsetof(GIFMNJNCIEF, IIAELGFJDEG) == 0x10, "GIFMNJNCIEF.IIAELGFJDEG offset mismatch");
UNITYSDK_DIAG_POP
