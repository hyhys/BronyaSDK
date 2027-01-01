#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jl/JLCNECHMMNG.h"

#define NOHKOODINEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCD99810)
#define NOHKOODINEJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCD98CD0)
#define NOHKOODINEJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD98D70)
#define NOHKOODINEJ_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xCD98DE0)
#define NOHKOODINEJ_GMLBJJLBPMF_OFFSET UNITYSDK_OFFSET(0xCD98E50)
#define NOHKOODINEJ_JFHKHOMEKIM_OFFSET UNITYSDK_OFFSET(0xCD99750)
#define NOHKOODINEJ_FKILJIAADJM_OFFSET UNITYSDK_OFFSET(0xCD997B0)

namespace offsets {
struct NOHKOODINEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83438u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCNNBPNNLKK = 0x20u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x28u;
    static constexpr ::std::size_t kField_CEIBKEBGAGI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD99810u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCD98CD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD98D70u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xCD98DE0u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_GMLBJJLBPMF = 0xCD98E50u;
    static constexpr int kSlot_GMLBJJLBPMF = 8;
    static constexpr ::std::uintptr_t kRva_JFHKHOMEKIM = 0xCD99750u;
    static constexpr int kSlot_JFHKHOMEKIM = 11;
    static constexpr ::std::uintptr_t kRva_FKILJIAADJM = 0xCD997B0u;
    static constexpr int kSlot_FKILJIAADJM = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOHKOODINEJ_TypeDefinitionIndex = 83438u;
#pragma pack(push, 1)
class NOHKOODINEJ : public ::JLCNECHMMNG {
public:
    ::Il2CppList<::UnityEngine::Vector3>* HCNNBPNNLKK; // 0x20
    ::System::Single HBDJCFFDGDD; // 0x28
    ::System::Single CEIBKEBGAGI; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD99810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOHKOODINEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOHKOODINEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Action*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCD98CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Action* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOHKOODINEJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOHKOODINEJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD98D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOHKOODINEJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOHKOODINEJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xCD98DE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOHKOODINEJ_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOHKOODINEJ_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GMLBJJLBPMF = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GMLBJJLBPMF { static constexpr ::std::uintptr_t rva = 0xCD98E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GMLBJJLBPMF"; using Fn = Fn_GMLBJJLBPMF; };
    ::System::Boolean GMLBJJLBPMF(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOHKOODINEJ_GMLBJJLBPMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOHKOODINEJ_GMLBJJLBPMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GMLBJJLBPMF(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_JFHKHOMEKIM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JFHKHOMEKIM { static constexpr ::std::uintptr_t rva = 0xCD99750u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JFHKHOMEKIM"; using Fn = Fn_JFHKHOMEKIM; };
    ::System::Single JFHKHOMEKIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOHKOODINEJ_JFHKHOMEKIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOHKOODINEJ_JFHKHOMEKIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_JFHKHOMEKIM() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FKILJIAADJM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FKILJIAADJM { static constexpr ::std::uintptr_t rva = 0xCD997B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FKILJIAADJM"; using Fn = Fn_FKILJIAADJM; };
    ::System::Single FKILJIAADJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOHKOODINEJ_FKILJIAADJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOHKOODINEJ_FKILJIAADJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_FKILJIAADJM() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOHKOODINEJ) == 0x30, "NOHKOODINEJ size mismatch");
static_assert(offsetof(NOHKOODINEJ, HCNNBPNNLKK) == 0x20, "NOHKOODINEJ.HCNNBPNNLKK offset mismatch");
static_assert(offsetof(NOHKOODINEJ, HBDJCFFDGDD) == 0x28, "NOHKOODINEJ.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(NOHKOODINEJ, CEIBKEBGAGI) == 0x2C, "NOHKOODINEJ.CEIBKEBGAGI offset mismatch");
UNITYSDK_DIAG_POP
