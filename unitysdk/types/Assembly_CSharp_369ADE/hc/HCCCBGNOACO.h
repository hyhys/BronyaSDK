#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/og/OGBPMPBLDNK.h"

#define HCCCBGNOACO_CTOR_OFFSET UNITYSDK_OFFSET(0x176C2C00)
#define HCCCBGNOACO_HFDMCNALNPJ_OFFSET UNITYSDK_OFFSET(0x176C28D0)
#define HCCCBGNOACO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x176C28E0)
#define HCCCBGNOACO_FCGPPFGOFPE_OFFSET UNITYSDK_OFFSET(0x176C29D0)
#define HCCCBGNOACO_DCDJFENHLKE_OFFSET UNITYSDK_OFFSET(0x176C2BB0)
#define HCCCBGNOACO_HOIDHCGFJCJ_OFFSET UNITYSDK_OFFSET(0x176C2A20)

namespace offsets {
struct HCCCBGNOACO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50583u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEEANFPMKGM = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176C2C00u;
    static constexpr ::std::uintptr_t kRva_HFDMCNALNPJ = 0x176C28D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x176C28E0u;
    static constexpr ::std::uintptr_t kRva_FCGPPFGOFPE = 0x176C29D0u;
    static constexpr int kSlot_FCGPPFGOFPE = 5;
    static constexpr ::std::uintptr_t kRva_DCDJFENHLKE = 0x176C2BB0u;
    static constexpr int kSlot_DCDJFENHLKE = 4;
    static constexpr ::std::uintptr_t kRva_HOIDHCGFJCJ = 0x176C2A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCCCBGNOACO_TypeDefinitionIndex = 50583u;
#pragma pack(push, 1)
class HCCCBGNOACO : public ::OGBPMPBLDNK {
public:
    ::UnityEngine::MeshRenderer* AEEANFPMKGM; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176C2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCCBGNOACO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCCBGNOACO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFDMCNALNPJ = ::RPGTools::MonoTimelineEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_HFDMCNALNPJ { static constexpr ::std::uintptr_t rva = 0x176C28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFDMCNALNPJ"; using Fn = Fn_HFDMCNALNPJ; };
    ::RPGTools::MonoTimelineEffect* HFDMCNALNPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCCBGNOACO_HFDMCNALNPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::MonoTimelineEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCCBGNOACO_HFDMCNALNPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x176C28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCCBGNOACO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCCBGNOACO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FCGPPFGOFPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCGPPFGOFPE { static constexpr ::std::uintptr_t rva = 0x176C29D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCGPPFGOFPE"; using Fn = Fn_FCGPPFGOFPE; };
    ::System::Void FCGPPFGOFPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCCBGNOACO_FCGPPFGOFPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCCBGNOACO_FCGPPFGOFPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FCGPPFGOFPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DCDJFENHLKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCDJFENHLKE { static constexpr ::std::uintptr_t rva = 0x176C2BB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DCDJFENHLKE"; using Fn = Fn_DCDJFENHLKE; };
    ::System::Void DCDJFENHLKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCCBGNOACO_DCDJFENHLKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCCBGNOACO_DCDJFENHLKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCDJFENHLKE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HOIDHCGFJCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOIDHCGFJCJ { static constexpr ::std::uintptr_t rva = 0x176C2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOIDHCGFJCJ"; using Fn = Fn_HOIDHCGFJCJ; };
    ::System::Void HOIDHCGFJCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCCBGNOACO_HOIDHCGFJCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCCBGNOACO_HOIDHCGFJCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCCCBGNOACO) == 0x88, "HCCCBGNOACO size mismatch");
static_assert(offsetof(HCCCBGNOACO, AEEANFPMKGM) == 0x80, "HCCCBGNOACO.AEEANFPMKGM offset mismatch");
UNITYSDK_DIAG_POP
