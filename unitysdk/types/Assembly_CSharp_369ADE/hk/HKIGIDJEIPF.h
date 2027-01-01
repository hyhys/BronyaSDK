#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HKIGIDJEIPF_CTOR_OFFSET UNITYSDK_OFFSET(0x17817E00)
#define HKIGIDJEIPF_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0x17817E10)
#define HKIGIDJEIPF_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17817E70)
#define HKIGIDJEIPF_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x178180D0)
#define HKIGIDJEIPF_LCCPIEJMNEG_OFFSET UNITYSDK_OFFSET(0x17818330)
#define HKIGIDJEIPF_PKNBNCEGJAO_OFFSET UNITYSDK_OFFSET(0x17818380)
#define HKIGIDJEIPF_FJPIKMALKAF_OFFSET UNITYSDK_OFFSET(0x178183D0)
#define HKIGIDJEIPF_BCFAKFMPIFL_OFFSET UNITYSDK_OFFSET(0x17818420)
#define HKIGIDJEIPF_FDNAALFOBCN_OFFSET UNITYSDK_OFFSET(0x17818470)
#define HKIGIDJEIPF_LADKKOMKHIG_OFFSET UNITYSDK_OFFSET(0x178184C0)
#define HKIGIDJEIPF_KDANPEMICNM_OFFSET UNITYSDK_OFFSET(0x17818580)
#define HKIGIDJEIPF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x178185D0)
#define HKIGIDJEIPF_NHOBMFKPNEG_OFFSET UNITYSDK_OFFSET(0x17818800)

namespace offsets {
struct HKIGIDJEIPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80241u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_EPEMPMHOGGL = 0x20u;
    static constexpr ::std::size_t kField_KCGEHFBEDJE = 0x21u;
    static constexpr ::std::size_t kField_BDGJGKMAGJE = 0x22u;
    static constexpr ::std::size_t kField_EMCKJLINIBA = 0x23u;
    static constexpr ::std::size_t kField_LDLGDBPAAFK = 0x24u;
    static constexpr ::std::size_t kField_PNOAGLELHAK = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17817E00u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0x17817E10u;
    static constexpr int kSlot_BBLMMNLCMGM = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17817E70u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x178180D0u;
    static constexpr int kSlot_TearDown = 7;
    static constexpr ::std::uintptr_t kRva_LCCPIEJMNEG = 0x17818330u;
    static constexpr ::std::uintptr_t kRva_PKNBNCEGJAO = 0x17818380u;
    static constexpr ::std::uintptr_t kRva_FJPIKMALKAF = 0x178183D0u;
    static constexpr ::std::uintptr_t kRva_BCFAKFMPIFL = 0x17818420u;
    static constexpr ::std::uintptr_t kRva_FDNAALFOBCN = 0x17818470u;
    static constexpr ::std::uintptr_t kRva_LADKKOMKHIG = 0x178184C0u;
    static constexpr ::std::uintptr_t kRva_KDANPEMICNM = 0x17818580u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x178185D0u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_NHOBMFKPNEG = 0x17818800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKIGIDJEIPF_TypeDefinitionIndex = 80241u;
#pragma pack(push, 1)
class HKIGIDJEIPF : public ::Il2CppObject {
public:
    ::OMPCEECHGJK* PDENFEFCAGN; // 0x10
    ::AFEPOFEOCDI* FKINCGODJEP; // 0x18
    ::System::Boolean EPEMPMHOGGL; // 0x20
    ::System::Boolean KCGEHFBEDJE; // 0x21
    ::System::Boolean BDGJGKMAGJE; // 0x22
    ::System::Boolean EMCKJLINIBA; // 0x23
    ::UnityEngine::Vector2 LDLGDBPAAFK; // 0x24
    ::UnityEngine::Vector2 PNOAGLELHAK; // 0x2C
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17817E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFEPOFEOCDI* a1, ::OMPCEECHGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0x17817E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBLMMNLCMGM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17817E70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x178180D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LCCPIEJMNEG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LCCPIEJMNEG { static constexpr ::std::uintptr_t rva = 0x17818330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCCPIEJMNEG"; using Fn = Fn_LCCPIEJMNEG; };
    ::System::Void LCCPIEJMNEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_LCCPIEJMNEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_LCCPIEJMNEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKNBNCEGJAO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PKNBNCEGJAO { static constexpr ::std::uintptr_t rva = 0x17818380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKNBNCEGJAO"; using Fn = Fn_PKNBNCEGJAO; };
    ::System::Void PKNBNCEGJAO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_PKNBNCEGJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_PKNBNCEGJAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJPIKMALKAF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FJPIKMALKAF { static constexpr ::std::uintptr_t rva = 0x178183D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJPIKMALKAF"; using Fn = Fn_FJPIKMALKAF; };
    ::System::Void FJPIKMALKAF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_FJPIKMALKAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_FJPIKMALKAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCFAKFMPIFL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BCFAKFMPIFL { static constexpr ::std::uintptr_t rva = 0x17818420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCFAKFMPIFL"; using Fn = Fn_BCFAKFMPIFL; };
    ::System::Void BCFAKFMPIFL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_BCFAKFMPIFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_BCFAKFMPIFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDNAALFOBCN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FDNAALFOBCN { static constexpr ::std::uintptr_t rva = 0x17818470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNAALFOBCN"; using Fn = Fn_FDNAALFOBCN; };
    ::System::Void FDNAALFOBCN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_FDNAALFOBCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_FDNAALFOBCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LADKKOMKHIG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LADKKOMKHIG { static constexpr ::std::uintptr_t rva = 0x178184C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADKKOMKHIG"; using Fn = Fn_LADKKOMKHIG; };
    ::System::Void LADKKOMKHIG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_LADKKOMKHIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_LADKKOMKHIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDANPEMICNM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KDANPEMICNM { static constexpr ::std::uintptr_t rva = 0x17818580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDANPEMICNM"; using Fn = Fn_KDANPEMICNM; };
    ::System::Void KDANPEMICNM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_KDANPEMICNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_KDANPEMICNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x178185D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NHOBMFKPNEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHOBMFKPNEG { static constexpr ::std::uintptr_t rva = 0x17818800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHOBMFKPNEG"; using Fn = Fn_NHOBMFKPNEG; };
    ::System::Void NHOBMFKPNEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIGIDJEIPF_NHOBMFKPNEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIGIDJEIPF_NHOBMFKPNEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKIGIDJEIPF) == 0x38, "HKIGIDJEIPF size mismatch");
static_assert(offsetof(HKIGIDJEIPF, PDENFEFCAGN) == 0x10, "HKIGIDJEIPF.PDENFEFCAGN offset mismatch");
static_assert(offsetof(HKIGIDJEIPF, FKINCGODJEP) == 0x18, "HKIGIDJEIPF.FKINCGODJEP offset mismatch");
static_assert(offsetof(HKIGIDJEIPF, EPEMPMHOGGL) == 0x20, "HKIGIDJEIPF.EPEMPMHOGGL offset mismatch");
static_assert(offsetof(HKIGIDJEIPF, KCGEHFBEDJE) == 0x21, "HKIGIDJEIPF.KCGEHFBEDJE offset mismatch");
static_assert(offsetof(HKIGIDJEIPF, BDGJGKMAGJE) == 0x22, "HKIGIDJEIPF.BDGJGKMAGJE offset mismatch");
static_assert(offsetof(HKIGIDJEIPF, EMCKJLINIBA) == 0x23, "HKIGIDJEIPF.EMCKJLINIBA offset mismatch");
static_assert(offsetof(HKIGIDJEIPF, LDLGDBPAAFK) == 0x24, "HKIGIDJEIPF.LDLGDBPAAFK offset mismatch");
static_assert(offsetof(HKIGIDJEIPF, PNOAGLELHAK) == 0x2C, "HKIGIDJEIPF.PNOAGLELHAK offset mismatch");
UNITYSDK_DIAG_POP
