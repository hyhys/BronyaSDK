#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BFIKGOLDAEM_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0FA70)
#define BFIKGOLDAEM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBF0FAF0)
#define BFIKGOLDAEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF0FDD0)
#define BFIKGOLDAEM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBF0FE20)
#define BFIKGOLDAEM_TICK_OFFSET UNITYSDK_OFFSET(0xBF0FC50)
#define BFIKGOLDAEM_DELHPFKKBMP_OFFSET UNITYSDK_OFFSET(0xBF0FE70)
#define BFIKGOLDAEM_BHDOOJEKHPE_OFFSET UNITYSDK_OFFSET(0xBF0FFF0)
#define BFIKGOLDAEM_CHEFCNLOGDI_OFFSET UNITYSDK_OFFSET(0xBF103F0)
#define BFIKGOLDAEM_IAAHNNPLPIJ_OFFSET UNITYSDK_OFFSET(0xBF10760)
#define BFIKGOLDAEM_ANHMDDAGLAF_OFFSET UNITYSDK_OFFSET(0xBF104E0)

namespace offsets {
struct BFIKGOLDAEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54448u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGJDABDMMEH = 0x28u;
    static constexpr ::std::size_t kField_IFPFGGKCIKD = 0x30u;
    static constexpr ::std::size_t kField_DKBEJGMDLLJ = 0x38u;
    static constexpr ::std::size_t kField_OMICMGNDHCF = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0FA70u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBF0FAF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF0FDD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBF0FE20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBF0FC50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DELHPFKKBMP = 0xBF0FE70u;
    static constexpr ::std::uintptr_t kRva_BHDOOJEKHPE = 0xBF0FFF0u;
    static constexpr ::std::uintptr_t kRva_CHEFCNLOGDI = 0xBF103F0u;
    static constexpr ::std::uintptr_t kRva_IAAHNNPLPIJ = 0xBF10760u;
    static constexpr ::std::uintptr_t kRva_ANHMDDAGLAF = 0xBF104E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFIKGOLDAEM_TypeDefinitionIndex = 54448u;
#pragma pack(push, 1)
class BFIKGOLDAEM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::FOOIINCDBFA* AGJDABDMMEH; // 0x28
    ::Il2CppList<::UnityEngine::Vector3>* IFPFGGKCIKD; // 0x30
    ::System::Boolean DKBEJGMDLLJ; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single OMICMGNDHCF; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DPFMCCBJGJC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DPFMCCBJGJC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIKGOLDAEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DPFMCCBJGJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIKGOLDAEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBF0FAF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIKGOLDAEM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIKGOLDAEM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF0FDD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIKGOLDAEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIKGOLDAEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBF0FE20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIKGOLDAEM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIKGOLDAEM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBF0FC50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIKGOLDAEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIKGOLDAEM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DELHPFKKBMP = ::System::Void (*)(void*, ::MKLDKDBBDKB*, const ::MethodInfo*);
    struct Hook_DELHPFKKBMP { static constexpr ::std::uintptr_t rva = 0xBF0FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DELHPFKKBMP"; using Fn = Fn_DELHPFKKBMP; };
    ::System::Void DELHPFKKBMP(::MKLDKDBBDKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIKGOLDAEM_DELHPFKKBMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKLDKDBBDKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIKGOLDAEM_DELHPFKKBMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHDOOJEKHPE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_BHDOOJEKHPE { static constexpr ::std::uintptr_t rva = 0xBF0FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDOOJEKHPE"; using Fn = Fn_BHDOOJEKHPE; };
    ::System::Void BHDOOJEKHPE(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIKGOLDAEM_BHDOOJEKHPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIKGOLDAEM_BHDOOJEKHPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHEFCNLOGDI = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CHEFCNLOGDI { static constexpr ::std::uintptr_t rva = 0xBF103F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHEFCNLOGDI"; using Fn = Fn_CHEFCNLOGDI; };
    ::System::Boolean CHEFCNLOGDI(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIKGOLDAEM_CHEFCNLOGDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIKGOLDAEM_CHEFCNLOGDI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IAAHNNPLPIJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IAAHNNPLPIJ { static constexpr ::std::uintptr_t rva = 0xBF10760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAHNNPLPIJ"; using Fn = Fn_IAAHNNPLPIJ; };
    ::System::Void IAAHNNPLPIJ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIKGOLDAEM_IAAHNNPLPIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIKGOLDAEM_IAAHNNPLPIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANHMDDAGLAF = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ANHMDDAGLAF { static constexpr ::std::uintptr_t rva = 0xBF104E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANHMDDAGLAF"; using Fn = Fn_ANHMDDAGLAF; };
    ::System::Boolean ANHMDDAGLAF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIKGOLDAEM_ANHMDDAGLAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIKGOLDAEM_ANHMDDAGLAF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFIKGOLDAEM) == 0x40, "BFIKGOLDAEM size mismatch");
static_assert(offsetof(BFIKGOLDAEM, AGJDABDMMEH) == 0x28, "BFIKGOLDAEM.AGJDABDMMEH offset mismatch");
static_assert(offsetof(BFIKGOLDAEM, IFPFGGKCIKD) == 0x30, "BFIKGOLDAEM.IFPFGGKCIKD offset mismatch");
static_assert(offsetof(BFIKGOLDAEM, DKBEJGMDLLJ) == 0x38, "BFIKGOLDAEM.DKBEJGMDLLJ offset mismatch");
static_assert(offsetof(BFIKGOLDAEM, OMICMGNDHCF) == 0x3C, "BFIKGOLDAEM.OMICMGNDHCF offset mismatch");
UNITYSDK_DIAG_POP
