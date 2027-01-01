#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOGBNBGMIHF.h"

#define NMHJOFBMCGL_CTOR_OFFSET UNITYSDK_OFFSET(0xCD21A10)
#define NMHJOFBMCGL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCD216F0)
#define NMHJOFBMCGL_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xCD218E0)
#define NMHJOFBMCGL_DKHAJOKKDJG_OFFSET UNITYSDK_OFFSET(0xCD21840)
#define NMHJOFBMCGL_IBLIGIKPGNC_OFFSET UNITYSDK_OFFSET(0xCD21A30)
#define NMHJOFBMCGL_CLONE_OFFSET UNITYSDK_OFFSET(0xCD21BA0)
#define NMHJOFBMCGL_REVERSE_OFFSET UNITYSDK_OFFSET(0xCD21DD0)
#define NMHJOFBMCGL_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xCD22000)
#define NMHJOFBMCGL_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xCD22190)
#define NMHJOFBMCGL_STEP_OFFSET UNITYSDK_OFFSET(0xCD222E0)
#define NMHJOFBMCGL_ISDONE_OFFSET UNITYSDK_OFFSET(0xCD22470)
#define NMHJOFBMCGL_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xCD225E0)

namespace offsets {
struct NMHJOFBMCGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76864u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKJDHFJMKCJ = 0x38u;
    static constexpr ::std::size_t kField_MLKNPELEDJL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD21A10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCD216F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xCD218E0u;
    static constexpr ::std::uintptr_t kRva_DKHAJOKKDJG = 0xCD21840u;
    static constexpr ::std::uintptr_t kRva_IBLIGIKPGNC = 0xCD21A30u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xCD21BA0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xCD21DD0u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xCD22000u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xCD22190u;
    static constexpr int kSlot_HFKFNFKIEON = 6;
    static constexpr ::std::uintptr_t kRva_Step = 0xCD222E0u;
    static constexpr int kSlot_Step = 5;
    static constexpr ::std::uintptr_t kRva_IsDone = 0xCD22470u;
    static constexpr int kSlot_IsDone = 9;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xCD225E0u;
    static constexpr int kSlot_CIHFGJDCHIA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMHJOFBMCGL_TypeDefinitionIndex = 76864u;
#pragma pack(push, 1)
class NMHJOFBMCGL : public ::MOGBNBGMIHF {
public:
    ::LEEEMFAEDLN* OKJDHFJMKCJ; // 0x38
    ::LEEEMFAEDLN* MLKNPELEDJL; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD21A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHJOFBMCGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHJOFBMCGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NMHJOFBMCGL* (*)(::LEEEMFAEDLN*, ::Il2CppArray<::LEEEMFAEDLN*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCD216F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NMHJOFBMCGL* BPLPBPMEODA(::LEEEMFAEDLN* a1, ::Il2CppArray<::LEEEMFAEDLN*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHJOFBMCGL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMHJOFBMCGL* (*)(::LEEEMFAEDLN*, ::Il2CppArray<::LEEEMFAEDLN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHJOFBMCGL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::NMHJOFBMCGL* (*)(::Il2CppList<::LEEEMFAEDLN*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xCD218E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::NMHJOFBMCGL* BPLPBPMEODA_2(::Il2CppList<::LEEEMFAEDLN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHJOFBMCGL_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMHJOFBMCGL* (*)(::Il2CppList<::LEEEMFAEDLN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHJOFBMCGL_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DKHAJOKKDJG = ::NMHJOFBMCGL* (*)(::LEEEMFAEDLN*, ::LEEEMFAEDLN*, const ::MethodInfo*);
    struct Hook_DKHAJOKKDJG { static constexpr ::std::uintptr_t rva = 0xCD21840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKHAJOKKDJG"; using Fn = Fn_DKHAJOKKDJG; };
    static ::NMHJOFBMCGL* DKHAJOKKDJG(::LEEEMFAEDLN* a1, ::LEEEMFAEDLN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHJOFBMCGL_DKHAJOKKDJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMHJOFBMCGL* (*)(::LEEEMFAEDLN*, ::LEEEMFAEDLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHJOFBMCGL_DKHAJOKKDJG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IBLIGIKPGNC = ::System::Boolean (*)(void*, ::LEEEMFAEDLN*, ::LEEEMFAEDLN*, const ::MethodInfo*);
    struct Hook_IBLIGIKPGNC { static constexpr ::std::uintptr_t rva = 0xCD21A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBLIGIKPGNC"; using Fn = Fn_IBLIGIKPGNC; };
    ::System::Boolean IBLIGIKPGNC(::LEEEMFAEDLN* a1, ::LEEEMFAEDLN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHJOFBMCGL_IBLIGIKPGNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LEEEMFAEDLN*, ::LEEEMFAEDLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHJOFBMCGL_IBLIGIKPGNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xCD21BA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHJOFBMCGL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHJOFBMCGL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xCD21DD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHJOFBMCGL_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHJOFBMCGL_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xCD22000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHJOFBMCGL_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHJOFBMCGL_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xCD22190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHJOFBMCGL_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHJOFBMCGL_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Step = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Step { static constexpr ::std::uintptr_t rva = 0xCD222E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Step"; using Fn = Fn_Step; };
    ::System::Void Step(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHJOFBMCGL_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHJOFBMCGL_STEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Step(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDone { static constexpr ::std::uintptr_t rva = 0xCD22470u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsDone"; using Fn = Fn_IsDone; };
    ::System::Boolean IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHJOFBMCGL_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHJOFBMCGL_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDone() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xCD225E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHJOFBMCGL_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHJOFBMCGL_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CIHFGJDCHIA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMHJOFBMCGL) == 0x48, "NMHJOFBMCGL size mismatch");
static_assert(offsetof(NMHJOFBMCGL, OKJDHFJMKCJ) == 0x38, "NMHJOFBMCGL.OKJDHFJMKCJ offset mismatch");
static_assert(offsetof(NMHJOFBMCGL, MLKNPELEDJL) == 0x40, "NMHJOFBMCGL.MLKNPELEDJL offset mismatch");
UNITYSDK_DIAG_POP
