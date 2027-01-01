#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NPEBLEKDAGI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DEKJNPKKLDA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE05320)
#define DEKJNPKKLDA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE045F0)
#define DEKJNPKKLDA_CGNFJINIMDN_OFFSET UNITYSDK_OFFSET(0xFE04640)
#define DEKJNPKKLDA_ADJGJDFAIBB_OFFSET UNITYSDK_OFFSET(0xFE04760)
#define DEKJNPKKLDA_LKINOKFJPCL_OFFSET UNITYSDK_OFFSET(0xFE049C0)
#define DEKJNPKKLDA_DOFIIMPJFNM_OFFSET UNITYSDK_OFFSET(0xFE04A50)
#define DEKJNPKKLDA_PBLHBHGEFLJ_OFFSET UNITYSDK_OFFSET(0xFE04D20)
#define DEKJNPKKLDA_JNFFCFLPKOH_OFFSET UNITYSDK_OFFSET(0xFE04EA0)
#define DEKJNPKKLDA_KCENHJNJEMH_OFFSET UNITYSDK_OFFSET(0xFE050E0)
#define DEKJNPKKLDA_ONAPODCLPII_OFFSET UNITYSDK_OFFSET(0xFE05180)
#define DEKJNPKKLDA_LCHCNDGGOMF_OFFSET UNITYSDK_OFFSET(0xFE05250)
#define DEKJNPKKLDA_OEMAFFJJAJN_OFFSET UNITYSDK_OFFSET(0xFE047E0)

namespace offsets {
struct DEKJNPKKLDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63155u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x10u;
    static constexpr ::std::size_t kField_EFOPFCJHJFM = 0x18u;
    static constexpr ::std::size_t kField_JCIAPBIPPPC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE05320u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFE045F0u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_CGNFJINIMDN = 0xFE04640u;
    static constexpr int kSlot_CGNFJINIMDN = 5;
    static constexpr ::std::uintptr_t kRva_ADJGJDFAIBB = 0xFE04760u;
    static constexpr int kSlot_ADJGJDFAIBB = 7;
    static constexpr ::std::uintptr_t kRva_LKINOKFJPCL = 0xFE049C0u;
    static constexpr int kSlot_LKINOKFJPCL = 8;
    static constexpr ::std::uintptr_t kRva_DOFIIMPJFNM = 0xFE04A50u;
    static constexpr ::std::uintptr_t kRva_PBLHBHGEFLJ = 0xFE04D20u;
    static constexpr ::std::uintptr_t kRva_JNFFCFLPKOH = 0xFE04EA0u;
    static constexpr ::std::uintptr_t kRva_KCENHJNJEMH = 0xFE050E0u;
    static constexpr ::std::uintptr_t kRva_ONAPODCLPII = 0xFE05180u;
    static constexpr ::std::uintptr_t kRva_LCHCNDGGOMF = 0xFE05250u;
    static constexpr int kSlot_LCHCNDGGOMF = 13;
    static constexpr ::std::uintptr_t kRva_OEMAFFJJAJN = 0xFE047E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEKJNPKKLDA_TypeDefinitionIndex = 63155u;
#pragma pack(push, 1)
class DEKJNPKKLDA : public ::NPEBLEKDAGI {
public:
    ::KDFFHMDFALG* KGCNPIEDOCA; // 0x10
    ::Il2CppDictionary<::System::Int32, ::ELHDFFLAFGN*>* EFOPFCJHJFM; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::ELHDFFLAFGN*>* JCIAPBIPPPC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE05320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKJNPKKLDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKJNPKKLDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFE045F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKJNPKKLDA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKJNPKKLDA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_CGNFJINIMDN = ::System::Void (*)(void*, ::KDFFHMDFALG*, const ::MethodInfo*);
    struct Hook_CGNFJINIMDN { static constexpr ::std::uintptr_t rva = 0xFE04640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CGNFJINIMDN"; using Fn = Fn_CGNFJINIMDN; };
    ::System::Void CGNFJINIMDN(::KDFFHMDFALG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKJNPKKLDA_CGNFJINIMDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDFFHMDFALG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKJNPKKLDA_CGNFJINIMDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CGNFJINIMDN(::KDFFHMDFALG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ADJGJDFAIBB = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ADJGJDFAIBB { static constexpr ::std::uintptr_t rva = 0xFE04760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ADJGJDFAIBB"; using Fn = Fn_ADJGJDFAIBB; };
    ::System::Void ADJGJDFAIBB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKJNPKKLDA_ADJGJDFAIBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKJNPKKLDA_ADJGJDFAIBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ADJGJDFAIBB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_LKINOKFJPCL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_LKINOKFJPCL { static constexpr ::std::uintptr_t rva = 0xFE049C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LKINOKFJPCL"; using Fn = Fn_LKINOKFJPCL; };
    ::System::Void LKINOKFJPCL(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKJNPKKLDA_LKINOKFJPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKJNPKKLDA_LKINOKFJPCL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LKINOKFJPCL(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Quaternion a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_DOFIIMPJFNM = ::System::Void (*)(void*, ::RPG::Client::MonoMapPoseSwitcher*, const ::MethodInfo*);
    struct Hook_DOFIIMPJFNM { static constexpr ::std::uintptr_t rva = 0xFE04A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFIIMPJFNM"; using Fn = Fn_DOFIIMPJFNM; };
    ::System::Void DOFIIMPJFNM(::RPG::Client::MonoMapPoseSwitcher* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKJNPKKLDA_DOFIIMPJFNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoMapPoseSwitcher*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKJNPKKLDA_DOFIIMPJFNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBLHBHGEFLJ = ::System::Void (*)(void*, ::RPG::Client::MonoMapPoseSwitcher*, const ::MethodInfo*);
    struct Hook_PBLHBHGEFLJ { static constexpr ::std::uintptr_t rva = 0xFE04D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLHBHGEFLJ"; using Fn = Fn_PBLHBHGEFLJ; };
    ::System::Void PBLHBHGEFLJ(::RPG::Client::MonoMapPoseSwitcher* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKJNPKKLDA_PBLHBHGEFLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoMapPoseSwitcher*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKJNPKKLDA_PBLHBHGEFLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNFFCFLPKOH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JNFFCFLPKOH { static constexpr ::std::uintptr_t rva = 0xFE04EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNFFCFLPKOH"; using Fn = Fn_JNFFCFLPKOH; };
    ::System::Void JNFFCFLPKOH(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKJNPKKLDA_JNFFCFLPKOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKJNPKKLDA_JNFFCFLPKOH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KCENHJNJEMH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KCENHJNJEMH { static constexpr ::std::uintptr_t rva = 0xFE050E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCENHJNJEMH"; using Fn = Fn_KCENHJNJEMH; };
    ::System::Void KCENHJNJEMH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKJNPKKLDA_KCENHJNJEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKJNPKKLDA_KCENHJNJEMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONAPODCLPII = ::ELHDFFLAFGN* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_ONAPODCLPII { static constexpr ::std::uintptr_t rva = 0xFE05180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONAPODCLPII"; using Fn = Fn_ONAPODCLPII; };
    ::ELHDFFLAFGN* ONAPODCLPII(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKJNPKKLDA_ONAPODCLPII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ELHDFFLAFGN* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKJNPKKLDA_ONAPODCLPII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCHCNDGGOMF = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::RPG::Client::WorldShiftingReason, const ::MethodInfo*);
    struct Hook_LCHCNDGGOMF { static constexpr ::std::uintptr_t rva = 0xFE05250u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LCHCNDGGOMF"; using Fn = Fn_LCHCNDGGOMF; };
    ::System::Void LCHCNDGGOMF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Quaternion a4, ::RPG::Client::WorldShiftingReason a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKJNPKKLDA_LCHCNDGGOMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::RPG::Client::WorldShiftingReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKJNPKKLDA_LCHCNDGGOMF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_LCHCNDGGOMF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Quaternion a4, ::RPG::Client::WorldShiftingReason a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4, a5);
    }
    using Fn_OEMAFFJJAJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEMAFFJJAJN { static constexpr ::std::uintptr_t rva = 0xFE047E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEMAFFJJAJN"; using Fn = Fn_OEMAFFJJAJN; };
    ::System::Void OEMAFFJJAJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKJNPKKLDA_OEMAFFJJAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKJNPKKLDA_OEMAFFJJAJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEKJNPKKLDA) == 0x28, "DEKJNPKKLDA size mismatch");
static_assert(offsetof(DEKJNPKKLDA, KGCNPIEDOCA) == 0x10, "DEKJNPKKLDA.KGCNPIEDOCA offset mismatch");
static_assert(offsetof(DEKJNPKKLDA, EFOPFCJHJFM) == 0x18, "DEKJNPKKLDA.EFOPFCJHJFM offset mismatch");
static_assert(offsetof(DEKJNPKKLDA, JCIAPBIPPPC) == 0x20, "DEKJNPKKLDA.JCIAPBIPPPC offset mismatch");
UNITYSDK_DIAG_POP
