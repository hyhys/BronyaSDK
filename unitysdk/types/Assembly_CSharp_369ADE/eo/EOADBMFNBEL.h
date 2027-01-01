#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOGBNBGMIHF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EOADBMFNBEL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F92B10)
#define EOADBMFNBEL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16F92770)
#define EOADBMFNBEL_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x16F929A0)
#define EOADBMFNBEL_BPLPBPMEODA_OFFSET_3 UNITYSDK_OFFSET(0x16F92820)
#define EOADBMFNBEL_NDPIBCMCJCM_OFFSET UNITYSDK_OFFSET(0x16F92B30)
#define EOADBMFNBEL_GNDDHAKCDNM_OFFSET UNITYSDK_OFFSET(0x16F92BF0)
#define EOADBMFNBEL_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0x16F92CE0)
#define EOADBMFNBEL_CLONE_OFFSET UNITYSDK_OFFSET(0x16F930C0)
#define EOADBMFNBEL_REVERSE_OFFSET UNITYSDK_OFFSET(0x16F93120)
#define EOADBMFNBEL_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x16F93190)

namespace offsets {
struct EOADBMFNBEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76880u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOJNMKAMNGJ = 0x38u;
    static constexpr ::std::size_t kField_KGHPHGEDKLE = 0x44u;
    static constexpr ::std::size_t kField_HDKDHGBLCGG = 0x48u;
    static constexpr ::std::size_t kField_GMBKGAPNOFA = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F92B10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16F92770u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x16F929A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_3 = 0x16F92820u;
    static constexpr ::std::uintptr_t kRva_NDPIBCMCJCM = 0x16F92B30u;
    static constexpr ::std::uintptr_t kRva_GNDDHAKCDNM = 0x16F92BF0u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0x16F92CE0u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0x16F930C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0x16F93120u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x16F93190u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOADBMFNBEL_TypeDefinitionIndex = 76880u;
#pragma pack(push, 1)
class EOADBMFNBEL : public ::MOGBNBGMIHF {
public:
    ::UnityEngine::Vector3 JOJNMKAMNGJ; // 0x38
    ::System::Boolean KGHPHGEDKLE; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::UnityEngine::Vector3 HDKDHGBLCGG; // 0x48
    ::UnityEngine::Vector3 GMBKGAPNOFA; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F92B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBMFNBEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBMFNBEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EOADBMFNBEL* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16F92770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EOADBMFNBEL* BPLPBPMEODA(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBMFNBEL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOADBMFNBEL* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBMFNBEL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::EOADBMFNBEL* (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x16F929A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::EOADBMFNBEL* BPLPBPMEODA_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBMFNBEL_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOADBMFNBEL* (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBMFNBEL_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_3 = ::EOADBMFNBEL* (*)(::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_3 { static constexpr ::std::uintptr_t rva = 0x16F92820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_3; };
    static ::EOADBMFNBEL* BPLPBPMEODA_3(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBMFNBEL_BPLPBPMEODA_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOADBMFNBEL* (*)(::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBMFNBEL_BPLPBPMEODA_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NDPIBCMCJCM = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NDPIBCMCJCM { static constexpr ::std::uintptr_t rva = 0x16F92B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPIBCMCJCM"; using Fn = Fn_NDPIBCMCJCM; };
    ::System::Boolean NDPIBCMCJCM(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBMFNBEL_NDPIBCMCJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBMFNBEL_NDPIBCMCJCM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GNDDHAKCDNM = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GNDDHAKCDNM { static constexpr ::std::uintptr_t rva = 0x16F92BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNDDHAKCDNM"; using Fn = Fn_GNDDHAKCDNM; };
    ::System::Void GNDDHAKCDNM(::System::Single* a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBMFNBEL_GNDDHAKCDNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBMFNBEL_GNDDHAKCDNM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0x16F92CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBMFNBEL_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBMFNBEL_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x16F930C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBMFNBEL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBMFNBEL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0x16F93120u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBMFNBEL_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBMFNBEL_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x16F93190u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOADBMFNBEL_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOADBMFNBEL_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOADBMFNBEL) == 0x60, "EOADBMFNBEL size mismatch");
static_assert(offsetof(EOADBMFNBEL, JOJNMKAMNGJ) == 0x38, "EOADBMFNBEL.JOJNMKAMNGJ offset mismatch");
static_assert(offsetof(EOADBMFNBEL, KGHPHGEDKLE) == 0x44, "EOADBMFNBEL.KGHPHGEDKLE offset mismatch");
static_assert(offsetof(EOADBMFNBEL, HDKDHGBLCGG) == 0x48, "EOADBMFNBEL.HDKDHGBLCGG offset mismatch");
static_assert(offsetof(EOADBMFNBEL, GMBKGAPNOFA) == 0x54, "EOADBMFNBEL.GMBKGAPNOFA offset mismatch");
UNITYSDK_DIAG_POP
