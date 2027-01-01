#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCNFFGBIMPD.h"

#define PAJJJAKHEDF_CTOR_OFFSET UNITYSDK_OFFSET(0xD0DDE50)
#define PAJJJAKHEDF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD0DCA90)
#define PAJJJAKHEDF_MILILHHDBAP_OFFSET UNITYSDK_OFFSET(0xD0DD130)
#define PAJJJAKHEDF_KDAOMMIMNPE_OFFSET UNITYSDK_OFFSET(0xD0DCB60)
#define PAJJJAKHEDF_AFPFPECLGPG_OFFSET UNITYSDK_OFFSET(0xD0DD290)
#define PAJJJAKHEDF_OAKHBMMPLNO_OFFSET UNITYSDK_OFFSET(0xD0DD090)
#define PAJJJAKHEDF_BPMAIMOMBCL_OFFSET UNITYSDK_OFFSET(0xD0DD9C0)

namespace offsets {
struct PAJJJAKHEDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75585u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPKHOOCAJGE = 0x130u;
    static constexpr ::std::size_t kField_JALNOJCMIAH = 0x140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0DDE50u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD0DCA90u;
    static constexpr ::std::uintptr_t kRva_MILILHHDBAP = 0xD0DD130u;
    static constexpr ::std::uintptr_t kRva_KDAOMMIMNPE = 0xD0DCB60u;
    static constexpr ::std::uintptr_t kRva_AFPFPECLGPG = 0xD0DD290u;
    static constexpr ::std::uintptr_t kRva_OAKHBMMPLNO = 0xD0DD090u;
    static constexpr ::std::uintptr_t kRva_BPMAIMOMBCL = 0xD0DD9C0u;
    static constexpr int kSlot_BPMAIMOMBCL = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAJJJAKHEDF_TypeDefinitionIndex = 75585u;
#pragma pack(push, 1)
class PAJJJAKHEDF : public ::OCNFFGBIMPD {
public:
    ::std::uint8_t HPKHOOCAJGE[0x10]; // 0x130 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t JALNOJCMIAH[0x10]; // 0x140 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0DDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAJJJAKHEDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAJJJAKHEDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::KPEBKEODGAO*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD0DCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::KPEBKEODGAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAJJJAKHEDF_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPEBKEODGAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAJJJAKHEDF_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MILILHHDBAP = ::System::Void (*)(void*, ::KPEBKEODGAO*, const ::MethodInfo*);
    struct Hook_MILILHHDBAP { static constexpr ::std::uintptr_t rva = 0xD0DD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MILILHHDBAP"; using Fn = Fn_MILILHHDBAP; };
    ::System::Void MILILHHDBAP(::KPEBKEODGAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAJJJAKHEDF_MILILHHDBAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPEBKEODGAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAJJJAKHEDF_MILILHHDBAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDAOMMIMNPE = ::System::Void (*)(void*, ::KPEBKEODGAO*, const ::MethodInfo*);
    struct Hook_KDAOMMIMNPE { static constexpr ::std::uintptr_t rva = 0xD0DCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDAOMMIMNPE"; using Fn = Fn_KDAOMMIMNPE; };
    ::System::Void KDAOMMIMNPE(::KPEBKEODGAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAJJJAKHEDF_KDAOMMIMNPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPEBKEODGAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAJJJAKHEDF_KDAOMMIMNPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFPFPECLGPG = ::System::Void (*)(void*, ::KPEBKEODGAO*, const ::MethodInfo*);
    struct Hook_AFPFPECLGPG { static constexpr ::std::uintptr_t rva = 0xD0DD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPFPECLGPG"; using Fn = Fn_AFPFPECLGPG; };
    ::System::Void AFPFPECLGPG(::KPEBKEODGAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAJJJAKHEDF_AFPFPECLGPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPEBKEODGAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAJJJAKHEDF_AFPFPECLGPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAKHBMMPLNO = ::System::Void (*)(void*, ::KPEBKEODGAO*, const ::MethodInfo*);
    struct Hook_OAKHBMMPLNO { static constexpr ::std::uintptr_t rva = 0xD0DD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAKHBMMPLNO"; using Fn = Fn_OAKHBMMPLNO; };
    ::System::Void OAKHBMMPLNO(::KPEBKEODGAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAJJJAKHEDF_OAKHBMMPLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPEBKEODGAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAJJJAKHEDF_OAKHBMMPLNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPMAIMOMBCL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPMAIMOMBCL { static constexpr ::std::uintptr_t rva = 0xD0DD9C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "BPMAIMOMBCL"; using Fn = Fn_BPMAIMOMBCL; };
    ::System::Void BPMAIMOMBCL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAJJJAKHEDF_BPMAIMOMBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAJJJAKHEDF_BPMAIMOMBCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BPMAIMOMBCL(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAJJJAKHEDF) == 0x150, "PAJJJAKHEDF size mismatch");
static_assert(offsetof(PAJJJAKHEDF, HPKHOOCAJGE) == 0x130, "PAJJJAKHEDF.HPKHOOCAJGE offset mismatch");
static_assert(offsetof(PAJJJAKHEDF, JALNOJCMIAH) == 0x140, "PAJJJAKHEDF.JALNOJCMIAH offset mismatch");
UNITYSDK_DIAG_POP
