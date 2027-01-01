#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOGBNBGMIHF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GKKLPFCJNBE_CTOR_OFFSET UNITYSDK_OFFSET(0x1753EE50)
#define GKKLPFCJNBE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1753EAB0)
#define GKKLPFCJNBE_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x1753ECE0)
#define GKKLPFCJNBE_BPLPBPMEODA_OFFSET_3 UNITYSDK_OFFSET(0x1753EB60)
#define GKKLPFCJNBE_NDPIBCMCJCM_OFFSET UNITYSDK_OFFSET(0x1753EE70)
#define GKKLPFCJNBE_CICKCKGHGBM_OFFSET UNITYSDK_OFFSET(0x1753EF30)
#define GKKLPFCJNBE_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0x1753F010)
#define GKKLPFCJNBE_CLONE_OFFSET UNITYSDK_OFFSET(0x1753F3E0)
#define GKKLPFCJNBE_REVERSE_OFFSET UNITYSDK_OFFSET(0x1753F440)
#define GKKLPFCJNBE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1753F4B0)

namespace offsets {
struct GKKLPFCJNBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76878u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDKDHGBLCGG = 0x38u;
    static constexpr ::std::size_t kField_KGHPHGEDKLE = 0x44u;
    static constexpr ::std::size_t kField_JOJNMKAMNGJ = 0x48u;
    static constexpr ::std::size_t kField_GMBKGAPNOFA = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1753EE50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1753EAB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x1753ECE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_3 = 0x1753EB60u;
    static constexpr ::std::uintptr_t kRva_NDPIBCMCJCM = 0x1753EE70u;
    static constexpr ::std::uintptr_t kRva_CICKCKGHGBM = 0x1753EF30u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0x1753F010u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1753F3E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0x1753F440u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1753F4B0u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKKLPFCJNBE_TypeDefinitionIndex = 76878u;
#pragma pack(push, 1)
class GKKLPFCJNBE : public ::MOGBNBGMIHF {
public:
    ::UnityEngine::Vector3 HDKDHGBLCGG; // 0x38
    ::System::Boolean KGHPHGEDKLE; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::UnityEngine::Vector3 JOJNMKAMNGJ; // 0x48
    ::UnityEngine::Vector3 GMBKGAPNOFA; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1753EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLPFCJNBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLPFCJNBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GKKLPFCJNBE* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1753EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GKKLPFCJNBE* BPLPBPMEODA(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLPFCJNBE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKKLPFCJNBE* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLPFCJNBE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::GKKLPFCJNBE* (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x1753ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::GKKLPFCJNBE* BPLPBPMEODA_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLPFCJNBE_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKKLPFCJNBE* (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLPFCJNBE_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_3 = ::GKKLPFCJNBE* (*)(::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_3 { static constexpr ::std::uintptr_t rva = 0x1753EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_3; };
    static ::GKKLPFCJNBE* BPLPBPMEODA_3(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLPFCJNBE_BPLPBPMEODA_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKKLPFCJNBE* (*)(::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLPFCJNBE_BPLPBPMEODA_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NDPIBCMCJCM = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NDPIBCMCJCM { static constexpr ::std::uintptr_t rva = 0x1753EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPIBCMCJCM"; using Fn = Fn_NDPIBCMCJCM; };
    ::System::Boolean NDPIBCMCJCM(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLPFCJNBE_NDPIBCMCJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLPFCJNBE_NDPIBCMCJCM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CICKCKGHGBM = ::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_CICKCKGHGBM { static constexpr ::std::uintptr_t rva = 0x1753EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CICKCKGHGBM"; using Fn = Fn_CICKCKGHGBM; };
    static ::System::Void CICKCKGHGBM(::System::Single* a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLPFCJNBE_CICKCKGHGBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLPFCJNBE_CICKCKGHGBM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0x1753F010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLPFCJNBE_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLPFCJNBE_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1753F3E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLPFCJNBE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLPFCJNBE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0x1753F440u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLPFCJNBE_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLPFCJNBE_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1753F4B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLPFCJNBE_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLPFCJNBE_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKKLPFCJNBE) == 0x60, "GKKLPFCJNBE size mismatch");
static_assert(offsetof(GKKLPFCJNBE, HDKDHGBLCGG) == 0x38, "GKKLPFCJNBE.HDKDHGBLCGG offset mismatch");
static_assert(offsetof(GKKLPFCJNBE, KGHPHGEDKLE) == 0x44, "GKKLPFCJNBE.KGHPHGEDKLE offset mismatch");
static_assert(offsetof(GKKLPFCJNBE, JOJNMKAMNGJ) == 0x48, "GKKLPFCJNBE.JOJNMKAMNGJ offset mismatch");
static_assert(offsetof(GKKLPFCJNBE, GMBKGAPNOFA) == 0x54, "GKKLPFCJNBE.GMBKGAPNOFA offset mismatch");
UNITYSDK_DIAG_POP
