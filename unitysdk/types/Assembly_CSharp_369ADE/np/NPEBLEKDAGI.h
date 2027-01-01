#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NPEBLEKDAGI_CTOR_OFFSET UNITYSDK_OFFSET(0xCDAB220)
#define NPEBLEKDAGI_CGNFJINIMDN_OFFSET UNITYSDK_OFFSET(0xCDAAE60)
#define NPEBLEKDAGI_JJEPJBNNGJP_OFFSET UNITYSDK_OFFSET(0xCDAAEB0)
#define NPEBLEKDAGI_ADJGJDFAIBB_OFFSET UNITYSDK_OFFSET(0xCDAAEF0)
#define NPEBLEKDAGI_LKINOKFJPCL_OFFSET UNITYSDK_OFFSET(0xCDAAF60)
#define NPEBLEKDAGI_KOENMLBCBFG_OFFSET UNITYSDK_OFFSET(0xCDAAFE0)
#define NPEBLEKDAGI_FJKDMEOBHBA_OFFSET UNITYSDK_OFFSET(0xCDAB030)
#define NPEBLEKDAGI_PCPBCOPEIED_OFFSET UNITYSDK_OFFSET(0xCDAB080)
#define NPEBLEKDAGI_HJNFCIAFAMM_OFFSET UNITYSDK_OFFSET(0xCDAB0D0)
#define NPEBLEKDAGI_LCHCNDGGOMF_OFFSET UNITYSDK_OFFSET(0xCDAB120)
#define NPEBLEKDAGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDAB1E0)

namespace offsets {
struct NPEBLEKDAGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63151u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDAB220u;
    static constexpr ::std::uintptr_t kRva_CGNFJINIMDN = 0xCDAAE60u;
    static constexpr int kSlot_CGNFJINIMDN = 5;
    static constexpr ::std::uintptr_t kRva_JJEPJBNNGJP = 0xCDAAEB0u;
    static constexpr int kSlot_JJEPJBNNGJP = 6;
    static constexpr ::std::uintptr_t kRva_ADJGJDFAIBB = 0xCDAAEF0u;
    static constexpr int kSlot_ADJGJDFAIBB = 7;
    static constexpr ::std::uintptr_t kRva_LKINOKFJPCL = 0xCDAAF60u;
    static constexpr int kSlot_LKINOKFJPCL = 8;
    static constexpr ::std::uintptr_t kRva_KOENMLBCBFG = 0xCDAAFE0u;
    static constexpr int kSlot_KOENMLBCBFG = 9;
    static constexpr ::std::uintptr_t kRva_FJKDMEOBHBA = 0xCDAB030u;
    static constexpr int kSlot_FJKDMEOBHBA = 10;
    static constexpr ::std::uintptr_t kRva_PCPBCOPEIED = 0xCDAB080u;
    static constexpr int kSlot_PCPBCOPEIED = 11;
    static constexpr ::std::uintptr_t kRva_HJNFCIAFAMM = 0xCDAB0D0u;
    static constexpr int kSlot_HJNFCIAFAMM = 12;
    static constexpr ::std::uintptr_t kRva_LCHCNDGGOMF = 0xCDAB120u;
    static constexpr int kSlot_LCHCNDGGOMF = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDAB1E0u;
    static constexpr int kSlot_Dispose = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPEBLEKDAGI_TypeDefinitionIndex = 63151u;
#pragma pack(push, 1)
class NPEBLEKDAGI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDAB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEBLEKDAGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEBLEKDAGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGNFJINIMDN = ::System::Void (*)(void*, ::KDFFHMDFALG*, const ::MethodInfo*);
    struct Hook_CGNFJINIMDN { static constexpr ::std::uintptr_t rva = 0xCDAAE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CGNFJINIMDN"; using Fn = Fn_CGNFJINIMDN; };
    ::System::Void CGNFJINIMDN(::KDFFHMDFALG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEBLEKDAGI_CGNFJINIMDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDFFHMDFALG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEBLEKDAGI_CGNFJINIMDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CGNFJINIMDN(::KDFFHMDFALG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JJEPJBNNGJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJEPJBNNGJP { static constexpr ::std::uintptr_t rva = 0xCDAAEB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JJEPJBNNGJP"; using Fn = Fn_JJEPJBNNGJP; };
    ::System::Void JJEPJBNNGJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEBLEKDAGI_JJEPJBNNGJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEBLEKDAGI_JJEPJBNNGJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JJEPJBNNGJP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ADJGJDFAIBB = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ADJGJDFAIBB { static constexpr ::std::uintptr_t rva = 0xCDAAEF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ADJGJDFAIBB"; using Fn = Fn_ADJGJDFAIBB; };
    ::System::Void ADJGJDFAIBB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEBLEKDAGI_ADJGJDFAIBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEBLEKDAGI_ADJGJDFAIBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ADJGJDFAIBB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_LKINOKFJPCL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_LKINOKFJPCL { static constexpr ::std::uintptr_t rva = 0xCDAAF60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LKINOKFJPCL"; using Fn = Fn_LKINOKFJPCL; };
    ::System::Void LKINOKFJPCL(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEBLEKDAGI_LKINOKFJPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEBLEKDAGI_LKINOKFJPCL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LKINOKFJPCL(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Quaternion a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_KOENMLBCBFG = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KOENMLBCBFG { static constexpr ::std::uintptr_t rva = 0xCDAAFE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KOENMLBCBFG"; using Fn = Fn_KOENMLBCBFG; };
    ::System::Void KOENMLBCBFG(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEBLEKDAGI_KOENMLBCBFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEBLEKDAGI_KOENMLBCBFG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KOENMLBCBFG(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_FJKDMEOBHBA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FJKDMEOBHBA { static constexpr ::std::uintptr_t rva = 0xCDAB030u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FJKDMEOBHBA"; using Fn = Fn_FJKDMEOBHBA; };
    ::System::Void FJKDMEOBHBA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEBLEKDAGI_FJKDMEOBHBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEBLEKDAGI_FJKDMEOBHBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FJKDMEOBHBA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PCPBCOPEIED = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PCPBCOPEIED { static constexpr ::std::uintptr_t rva = 0xCDAB080u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PCPBCOPEIED"; using Fn = Fn_PCPBCOPEIED; };
    ::System::Void PCPBCOPEIED(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEBLEKDAGI_PCPBCOPEIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEBLEKDAGI_PCPBCOPEIED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PCPBCOPEIED(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_HJNFCIAFAMM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HJNFCIAFAMM { static constexpr ::std::uintptr_t rva = 0xCDAB0D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "HJNFCIAFAMM"; using Fn = Fn_HJNFCIAFAMM; };
    ::System::Void HJNFCIAFAMM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEBLEKDAGI_HJNFCIAFAMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEBLEKDAGI_HJNFCIAFAMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HJNFCIAFAMM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_LCHCNDGGOMF = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::RPG::Client::WorldShiftingReason, const ::MethodInfo*);
    struct Hook_LCHCNDGGOMF { static constexpr ::std::uintptr_t rva = 0xCDAB120u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LCHCNDGGOMF"; using Fn = Fn_LCHCNDGGOMF; };
    ::System::Void LCHCNDGGOMF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Quaternion a4, ::RPG::Client::WorldShiftingReason a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEBLEKDAGI_LCHCNDGGOMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::RPG::Client::WorldShiftingReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEBLEKDAGI_LCHCNDGGOMF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_LCHCNDGGOMF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Quaternion a4, ::RPG::Client::WorldShiftingReason a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4, a5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDAB1E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEBLEKDAGI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEBLEKDAGI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPEBLEKDAGI) == 0x10, "NPEBLEKDAGI size mismatch");
UNITYSDK_DIAG_POP
