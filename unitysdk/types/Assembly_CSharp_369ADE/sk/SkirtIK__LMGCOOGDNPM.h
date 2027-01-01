#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SKIRTIK_LMGCOOGDNPM_CTOR_OFFSET UNITYSDK_OFFSET(0xFE5CC70)
#define SKIRTIK_LMGCOOGDNPM_COPYTO_OFFSET UNITYSDK_OFFSET(0xFE65310)
#define SKIRTIK_LMGCOOGDNPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE653D0)

namespace offsets {
struct SkirtIK__LMGCOOGDNPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49125u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOGHLCLFIDM = 0x10u;
    static constexpr ::std::size_t kField_FKPKPNKHGLP = 0x14u;
    static constexpr ::std::size_t kField_OEHIALMOMPN = 0x18u;
    static constexpr ::std::size_t kField_NMMCJAFDNPG = 0x1Cu;
    static constexpr ::std::size_t kField_GJJFGBGAKKN = 0x20u;
    static constexpr ::std::size_t kField_EKGOPHADBMP = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE5CC70u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xFE65310u;
    static constexpr int kSlot_CopyTo = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFE653D0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkirtIK__LMGCOOGDNPM_TypeDefinitionIndex = 49125u;
#pragma pack(push, 1)
class SkirtIK__LMGCOOGDNPM : public ::Il2CppObject {
public:
    ::System::Single GOGHLCLFIDM; // 0x10
    ::System::Single FKPKPNKHGLP; // 0x14
    ::System::Single OEHIALMOMPN; // 0x18
    ::System::Single NMMCJAFDNPG; // 0x1C
    ::System::Single GJJFGBGAKKN; // 0x20
    ::System::Single EKGOPHADBMP; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::SkirtIK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE5CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::SkirtIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_LMGCOOGDNPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SkirtIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_LMGCOOGDNPM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xFE65310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_LMGCOOGDNPM_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_LMGCOOGDNPM_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFE653D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SKIRTIK_LMGCOOGDNPM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SKIRTIK_LMGCOOGDNPM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkirtIK__LMGCOOGDNPM) == 0x28, "SkirtIK__LMGCOOGDNPM size mismatch");
static_assert(offsetof(SkirtIK__LMGCOOGDNPM, GOGHLCLFIDM) == 0x10, "SkirtIK__LMGCOOGDNPM.GOGHLCLFIDM offset mismatch");
static_assert(offsetof(SkirtIK__LMGCOOGDNPM, FKPKPNKHGLP) == 0x14, "SkirtIK__LMGCOOGDNPM.FKPKPNKHGLP offset mismatch");
static_assert(offsetof(SkirtIK__LMGCOOGDNPM, OEHIALMOMPN) == 0x18, "SkirtIK__LMGCOOGDNPM.OEHIALMOMPN offset mismatch");
static_assert(offsetof(SkirtIK__LMGCOOGDNPM, NMMCJAFDNPG) == 0x1C, "SkirtIK__LMGCOOGDNPM.NMMCJAFDNPG offset mismatch");
static_assert(offsetof(SkirtIK__LMGCOOGDNPM, GJJFGBGAKKN) == 0x20, "SkirtIK__LMGCOOGDNPM.GJJFGBGAKKN offset mismatch");
static_assert(offsetof(SkirtIK__LMGCOOGDNPM, EKGOPHADBMP) == 0x24, "SkirtIK__LMGCOOGDNPM.EKGOPHADBMP offset mismatch");
UNITYSDK_DIAG_POP
