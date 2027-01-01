#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"

#define OOIJAHCJFPP_CTOR_OFFSET UNITYSDK_OFFSET(0xD08E800)
#define OOIJAHCJFPP_NLDIIHPKGAO_OFFSET UNITYSDK_OFFSET(0xD08E580)
#define OOIJAHCJFPP_GHJHMLBJKBG_OFFSET UNITYSDK_OFFSET(0xD08EBF0)
#define OOIJAHCJFPP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD08E9B0)
#define OOIJAHCJFPP_GMIJEMAHBKE_OFFSET UNITYSDK_OFFSET(0xD08E810)

namespace offsets {
struct OOIJAHCJFPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86366u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJFCJNJNMAI = 0x10u;
    static constexpr ::std::size_t kField_BIIOPGJMIHE = 0x20u;
    static constexpr ::std::size_t kField_KMLMEHCDDMA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD08E800u;
    static constexpr ::std::uintptr_t kRva_NLDIIHPKGAO = 0xD08E580u;
    static constexpr ::std::uintptr_t kRva_GHJHMLBJKBG = 0xD08EBF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD08E9B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GMIJEMAHBKE = 0xD08E810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOIJAHCJFPP_TypeDefinitionIndex = 86366u;
#pragma pack(push, 1)
class OOIJAHCJFPP : public ::Il2CppObject {
public:
    ::RPG::Client::TriggerEffectParamsRef KJFCJNJNMAI; // 0x10
    ::UnityEngine::GameObject* BIIOPGJMIHE; // 0x20
    ::RPG::Client::MonoEffectManager* KMLMEHCDDMA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD08E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIJAHCJFPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIJAHCJFPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLDIIHPKGAO = ::OOIJAHCJFPP* (*)(::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NLDIIHPKGAO { static constexpr ::std::uintptr_t rva = 0xD08E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDIIHPKGAO"; using Fn = Fn_NLDIIHPKGAO; };
    static ::OOIJAHCJFPP* NLDIIHPKGAO(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIJAHCJFPP_NLDIIHPKGAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOIJAHCJFPP* (*)(::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIJAHCJFPP_NLDIIHPKGAO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GHJHMLBJKBG = ::OOIJAHCJFPP* (*)(::System::String*, ::UnityEngine::Transform*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GHJHMLBJKBG { static constexpr ::std::uintptr_t rva = 0xD08EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHJHMLBJKBG"; using Fn = Fn_GHJHMLBJKBG; };
    static ::OOIJAHCJFPP* GHJHMLBJKBG(::System::String* a1, ::UnityEngine::Transform* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIJAHCJFPP_GHJHMLBJKBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOIJAHCJFPP* (*)(::System::String*, ::UnityEngine::Transform*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIJAHCJFPP_GHJHMLBJKBG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD08E9B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIJAHCJFPP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIJAHCJFPP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GMIJEMAHBKE = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GMIJEMAHBKE { static constexpr ::std::uintptr_t rva = 0xD08E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMIJEMAHBKE"; using Fn = Fn_GMIJEMAHBKE; };
    static ::System::Void GMIJEMAHBKE(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIJAHCJFPP_GMIJEMAHBKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIJAHCJFPP_GMIJEMAHBKE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOIJAHCJFPP) == 0x30, "OOIJAHCJFPP size mismatch");
static_assert(offsetof(OOIJAHCJFPP, KJFCJNJNMAI) == 0x10, "OOIJAHCJFPP.KJFCJNJNMAI offset mismatch");
static_assert(offsetof(OOIJAHCJFPP, BIIOPGJMIHE) == 0x20, "OOIJAHCJFPP.BIIOPGJMIHE offset mismatch");
static_assert(offsetof(OOIJAHCJFPP, KMLMEHCDDMA) == 0x28, "OOIJAHCJFPP.KMLMEHCDDMA offset mismatch");
UNITYSDK_DIAG_POP
