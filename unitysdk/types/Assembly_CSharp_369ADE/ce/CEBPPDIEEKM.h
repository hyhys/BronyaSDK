#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBBCDNAHNMH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CEBPPDIEEKM_CTOR_OFFSET UNITYSDK_OFFSET(0xDB054E0)
#define CEBPPDIEEKM_OLLKIHLLNOO_OFFSET UNITYSDK_OFFSET(0xDB054D0)
#define CEBPPDIEEKM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xDB05600)
#define CEBPPDIEEKM_IOBOGHECJNH_OFFSET UNITYSDK_OFFSET(0xDB05660)
#define CEBPPDIEEKM_GLLOLGNJBHO_OFFSET UNITYSDK_OFFSET(0xDB05850)
#define CEBPPDIEEKM_JLFGPMDGLIM_OFFSET UNITYSDK_OFFSET(0xDB05A90)

namespace offsets {
struct CEBPPDIEEKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82395u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJGOCLCBJKI = 0x18u;
    static constexpr ::std::size_t kField_CEDODCLEPBC = 0x20u;
    static constexpr ::std::size_t kField_OPKJNAJAGHD = 0x28u;
    static constexpr ::std::size_t kField_CACOADGJKLA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB054E0u;
    static constexpr ::std::uintptr_t kRva_OLLKIHLLNOO = 0xDB054D0u;
    static constexpr int kSlot_OLLKIHLLNOO = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xDB05600u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_IOBOGHECJNH = 0xDB05660u;
    static constexpr int kSlot_IOBOGHECJNH = 7;
    static constexpr ::std::uintptr_t kRva_GLLOLGNJBHO = 0xDB05850u;
    static constexpr int kSlot_GLLOLGNJBHO = 8;
    static constexpr ::std::uintptr_t kRva_JLFGPMDGLIM = 0xDB05A90u;
    static constexpr int kSlot_JLFGPMDGLIM = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEBPPDIEEKM_TypeDefinitionIndex = 82395u;
#pragma pack(push, 1)
class CEBPPDIEEKM : public ::HBBCDNAHNMH {
public:
    ::RPG::Client::UIPrefabLoader* NJGOCLCBJKI; // 0x18
    ::UnityEngine::Transform* CEDODCLEPBC; // 0x20
    ::UnityEngine::GameObject* OPKJNAJAGHD; // 0x28
    ::System::UInt32 CACOADGJKLA; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader*, ::UnityEngine::Transform*, ::JBACCAGFHON*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB054E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIPrefabLoader* a1, ::UnityEngine::Transform* a2, ::JBACCAGFHON* a3, ::System::UInt32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBPPDIEEKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader*, ::UnityEngine::Transform*, ::JBACCAGFHON*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBPPDIEEKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OLLKIHLLNOO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OLLKIHLLNOO { static constexpr ::std::uintptr_t rva = 0xDB054D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OLLKIHLLNOO"; using Fn = Fn_OLLKIHLLNOO; };
    ::System::UInt32 OLLKIHLLNOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBPPDIEEKM_OLLKIHLLNOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBPPDIEEKM_OLLKIHLLNOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_OLLKIHLLNOO() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xDB05600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBPPDIEEKM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBPPDIEEKM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IOBOGHECJNH = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IOBOGHECJNH { static constexpr ::std::uintptr_t rva = 0xDB05660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IOBOGHECJNH"; using Fn = Fn_IOBOGHECJNH; };
    ::System::Boolean IOBOGHECJNH(::UnityEngine::Vector2 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBPPDIEEKM_IOBOGHECJNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBPPDIEEKM_IOBOGHECJNH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IOBOGHECJNH(::UnityEngine::Vector2 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GLLOLGNJBHO = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GLLOLGNJBHO { static constexpr ::std::uintptr_t rva = 0xDB05850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GLLOLGNJBHO"; using Fn = Fn_GLLOLGNJBHO; };
    ::System::Boolean GLLOLGNJBHO(::UnityEngine::Vector2 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBPPDIEEKM_GLLOLGNJBHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBPPDIEEKM_GLLOLGNJBHO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GLLOLGNJBHO(::UnityEngine::Vector2 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_JLFGPMDGLIM = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JLFGPMDGLIM { static constexpr ::std::uintptr_t rva = 0xDB05A90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLFGPMDGLIM"; using Fn = Fn_JLFGPMDGLIM; };
    ::System::Void JLFGPMDGLIM(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBPPDIEEKM_JLFGPMDGLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBPPDIEEKM_JLFGPMDGLIM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_JLFGPMDGLIM(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEBPPDIEEKM) == 0x38, "CEBPPDIEEKM size mismatch");
static_assert(offsetof(CEBPPDIEEKM, NJGOCLCBJKI) == 0x18, "CEBPPDIEEKM.NJGOCLCBJKI offset mismatch");
static_assert(offsetof(CEBPPDIEEKM, CEDODCLEPBC) == 0x20, "CEBPPDIEEKM.CEDODCLEPBC offset mismatch");
static_assert(offsetof(CEBPPDIEEKM, OPKJNAJAGHD) == 0x28, "CEBPPDIEEKM.OPKJNAJAGHD offset mismatch");
static_assert(offsetof(CEBPPDIEEKM, CACOADGJKLA) == 0x30, "CEBPPDIEEKM.CACOADGJKLA offset mismatch");
UNITYSDK_DIAG_POP
