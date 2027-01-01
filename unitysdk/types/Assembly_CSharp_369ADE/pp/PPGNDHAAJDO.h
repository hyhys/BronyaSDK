#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOGBNBGMIHF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pb/PBFICKNEGLB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PPGNDHAAJDO_CTOR_OFFSET UNITYSDK_OFFSET(0xD4E9320)
#define PPGNDHAAJDO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4E9160)
#define PPGNDHAAJDO_NDPIBCMCJCM_OFFSET UNITYSDK_OFFSET(0xD4E9340)
#define PPGNDHAAJDO_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xD4E9410)
#define PPGNDHAAJDO_REVERSE_OFFSET UNITYSDK_OFFSET(0xD4E94C0)
#define PPGNDHAAJDO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xD4E9580)
#define PPGNDHAAJDO_EMEOKNOKEIA_OFFSET UNITYSDK_OFFSET(0xD4E98A0)

namespace offsets {
struct PPGNDHAAJDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76859u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OELDCBCPOKF = 0x38u;
    static constexpr ::std::size_t kField_PKFMKJHMFDH = 0x5Cu;
    static constexpr ::std::size_t kField_GJNGHBKNPIG = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4E9320u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD4E9160u;
    static constexpr ::std::uintptr_t kRva_NDPIBCMCJCM = 0xD4E9340u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xD4E9410u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xD4E94C0u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xD4E9580u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
    static constexpr ::std::uintptr_t kRva_EMEOKNOKEIA = 0xD4E98A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPGNDHAAJDO_TypeDefinitionIndex = 76859u;
#pragma pack(push, 1)
class PPGNDHAAJDO : public ::MOGBNBGMIHF {
public:
    ::PBFICKNEGLB OELDCBCPOKF; // 0x38
    ::UnityEngine::Vector3 PKFMKJHMFDH; // 0x5C
    ::UnityEngine::Vector3 GJNGHBKNPIG; // 0x68
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4E9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGNDHAAJDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGNDHAAJDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PPGNDHAAJDO* (*)(::System::Single, ::PBFICKNEGLB, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD4E9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PPGNDHAAJDO* BPLPBPMEODA(::System::Single a1, ::PBFICKNEGLB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGNDHAAJDO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPGNDHAAJDO* (*)(::System::Single, ::PBFICKNEGLB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGNDHAAJDO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NDPIBCMCJCM = ::System::Boolean (*)(void*, ::System::Single, ::PBFICKNEGLB, const ::MethodInfo*);
    struct Hook_NDPIBCMCJCM { static constexpr ::std::uintptr_t rva = 0xD4E9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPIBCMCJCM"; using Fn = Fn_NDPIBCMCJCM; };
    ::System::Boolean NDPIBCMCJCM(::System::Single a1, ::PBFICKNEGLB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGNDHAAJDO_NDPIBCMCJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::PBFICKNEGLB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGNDHAAJDO_NDPIBCMCJCM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xD4E9410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGNDHAAJDO_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGNDHAAJDO_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xD4E94C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGNDHAAJDO_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGNDHAAJDO_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xD4E9580u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGNDHAAJDO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGNDHAAJDO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EMEOKNOKEIA = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EMEOKNOKEIA { static constexpr ::std::uintptr_t rva = 0xD4E98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMEOKNOKEIA"; using Fn = Fn_EMEOKNOKEIA; };
    static ::System::Single EMEOKNOKEIA(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPGNDHAAJDO_EMEOKNOKEIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPGNDHAAJDO_EMEOKNOKEIA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPGNDHAAJDO) == 0x78, "PPGNDHAAJDO size mismatch");
static_assert(offsetof(PPGNDHAAJDO, OELDCBCPOKF) == 0x38, "PPGNDHAAJDO.OELDCBCPOKF offset mismatch");
static_assert(offsetof(PPGNDHAAJDO, PKFMKJHMFDH) == 0x5C, "PPGNDHAAJDO.PKFMKJHMFDH offset mismatch");
static_assert(offsetof(PPGNDHAAJDO, GJNGHBKNPIG) == 0x68, "PPGNDHAAJDO.GJNGHBKNPIG offset mismatch");
UNITYSDK_DIAG_POP
