#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define CMNPNBHOIJM_CTOR_OFFSET UNITYSDK_OFFSET(0xEFDD750)
#define CMNPNBHOIJM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xEFDD7F0)
#define CMNPNBHOIJM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xEFDD830)
#define CMNPNBHOIJM_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xEFDED10)
#define CMNPNBHOIJM_NOCPEOHJFOE_OFFSET UNITYSDK_OFFSET(0xEFDDB20)
#define CMNPNBHOIJM_BJOBAAEPAFP_OFFSET UNITYSDK_OFFSET(0xEFDE260)
#define CMNPNBHOIJM_NLIKKGJKNJF_OFFSET UNITYSDK_OFFSET(0xEFDED50)

namespace offsets {
struct CMNPNBHOIJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80737u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_EJNOEADLPEK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFDD750u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xEFDD7F0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xEFDD830u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xEFDED10u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_NOCPEOHJFOE = 0xEFDDB20u;
    static constexpr ::std::uintptr_t kRva_BJOBAAEPAFP = 0xEFDE260u;
    static constexpr ::std::uintptr_t kRva_NLIKKGJKNJF = 0xEFDED50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMNPNBHOIJM_TypeDefinitionIndex = 80737u;
#pragma pack(push, 1)
class CMNPNBHOIJM : public ::Il2CppObject {
public:
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x18
    ::Il2CppObject* EJNOEADLPEK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFDD750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNPNBHOIJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNPNBHOIJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xEFDD7F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNPNBHOIJM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNPNBHOIJM_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xEFDD830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNPNBHOIJM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNPNBHOIJM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xEFDED10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNPNBHOIJM_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNPNBHOIJM_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NOCPEOHJFOE = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_NOCPEOHJFOE { static constexpr ::std::uintptr_t rva = 0xEFDDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOCPEOHJFOE"; using Fn = Fn_NOCPEOHJFOE; };
    ::System::Void NOCPEOHJFOE(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNPNBHOIJM_NOCPEOHJFOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNPNBHOIJM_NOCPEOHJFOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJOBAAEPAFP = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_BJOBAAEPAFP { static constexpr ::std::uintptr_t rva = 0xEFDE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJOBAAEPAFP"; using Fn = Fn_BJOBAAEPAFP; };
    ::System::Void BJOBAAEPAFP(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNPNBHOIJM_BJOBAAEPAFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNPNBHOIJM_BJOBAAEPAFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLIKKGJKNJF = ::UnityEngine::Vector2 (*)(void*, ::HEHPINDHNON*, const ::MethodInfo*);
    struct Hook_NLIKKGJKNJF { static constexpr ::std::uintptr_t rva = 0xEFDED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLIKKGJKNJF"; using Fn = Fn_NLIKKGJKNJF; };
    ::UnityEngine::Vector2 NLIKKGJKNJF(::HEHPINDHNON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNPNBHOIJM_NLIKKGJKNJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::HEHPINDHNON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNPNBHOIJM_NLIKKGJKNJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMNPNBHOIJM) == 0x28, "CMNPNBHOIJM size mismatch");
static_assert(offsetof(CMNPNBHOIJM, PDENFEFCAGN) == 0x10, "CMNPNBHOIJM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CMNPNBHOIJM, FKINCGODJEP) == 0x18, "CMNPNBHOIJM.FKINCGODJEP offset mismatch");
static_assert(offsetof(CMNPNBHOIJM, EJNOEADLPEK) == 0x20, "CMNPNBHOIJM.EJNOEADLPEK offset mismatch");
UNITYSDK_DIAG_POP
