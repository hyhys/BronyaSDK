#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"

#define JPPCMFAEKBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EEFB0)
#define JPPCMFAEKBN_ONALLOC_OFFSET UNITYSDK_OFFSET(0xC1EEED0)
#define JPPCMFAEKBN_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xC1EEF10)
#define JPPCMFAEKBN_CLEAR_OFFSET UNITYSDK_OFFSET(0xC1EEF60)

namespace offsets {
struct JPPCMFAEKBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57115u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x10u;
    static constexpr ::std::size_t kField_NFMKOFNEKLA = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1EEFB0u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xC1EEED0u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xC1EEF10u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC1EEF60u;
    static constexpr int kSlot_Clear = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPPCMFAEKBN_TypeDefinitionIndex = 57115u;
#pragma pack(push, 1)
class JPPCMFAEKBN : public ::Il2CppObject {
public:
    ::System::String* GFNAPNFFGPJ; // 0x10
    ::RPG::GameCore::AttackType NFMKOFNEKLA; // 0x18
    ::RPG::GameCore::AttackType HILNFHCPEAD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1EEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPPCMFAEKBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPPCMFAEKBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xC1EEED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPPCMFAEKBN_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPPCMFAEKBN_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xC1EEF10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPPCMFAEKBN_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPPCMFAEKBN_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC1EEF60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPPCMFAEKBN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPPCMFAEKBN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPPCMFAEKBN) == 0x20, "JPPCMFAEKBN size mismatch");
static_assert(offsetof(JPPCMFAEKBN, GFNAPNFFGPJ) == 0x10, "JPPCMFAEKBN.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(JPPCMFAEKBN, NFMKOFNEKLA) == 0x18, "JPPCMFAEKBN.NFMKOFNEKLA offset mismatch");
static_assert(offsetof(JPPCMFAEKBN, HILNFHCPEAD) == 0x1C, "JPPCMFAEKBN.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
