#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHAKCLAJLOB.h"

#define GCLADELKDJN_CTOR_OFFSET UNITYSDK_OFFSET(0x17401600)
#define GCLADELKDJN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17401160)
#define GCLADELKDJN_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x17401290)
#define GCLADELKDJN_BBALAIEDJCG_OFFSET UNITYSDK_OFFSET(0x17401430)
#define GCLADELKDJN_EPNKLHCHFIH_OFFSET UNITYSDK_OFFSET(0x17401470)
#define GCLADELKDJN_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x17401510)
#define GCLADELKDJN_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x17401560)
#define GCLADELKDJN_INIT_B_0_0_OFFSET UNITYSDK_OFFSET(0x17401620)
#define GCLADELKDJN_INIT_B_0_1_OFFSET UNITYSDK_OFFSET(0x17401640)

namespace offsets {
struct GCLADELKDJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51267u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17401600u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17401160u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x17401290u;
    static constexpr int kSlot_BLILDBCEGFH = 9;
    static constexpr ::std::uintptr_t kRva_BBALAIEDJCG = 0x17401430u;
    static constexpr int kSlot_BBALAIEDJCG = 17;
    static constexpr ::std::uintptr_t kRva_EPNKLHCHFIH = 0x17401470u;
    static constexpr int kSlot_EPNKLHCHFIH = 7;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x17401510u;
    static constexpr int kSlot_ABKBOGIGAEH = 8;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x17401560u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_0_0 = 0x17401620u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_0_1 = 0x17401640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCLADELKDJN_TypeDefinitionIndex = 51267u;
#pragma pack(push, 1)
class GCLADELKDJN : public ::KHAKCLAJLOB {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17401600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLADELKDJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLADELKDJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17401160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLADELKDJN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLADELKDJN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x17401290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLADELKDJN_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLADELKDJN_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLILDBCEGFH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_BBALAIEDJCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBALAIEDJCG { static constexpr ::std::uintptr_t rva = 0x17401430u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BBALAIEDJCG"; using Fn = Fn_BBALAIEDJCG; };
    ::System::Void BBALAIEDJCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLADELKDJN_BBALAIEDJCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLADELKDJN_BBALAIEDJCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BBALAIEDJCG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_EPNKLHCHFIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPNKLHCHFIH { static constexpr ::std::uintptr_t rva = 0x17401470u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EPNKLHCHFIH"; using Fn = Fn_EPNKLHCHFIH; };
    ::System::Void EPNKLHCHFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLADELKDJN_EPNKLHCHFIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLADELKDJN_EPNKLHCHFIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPNKLHCHFIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x17401510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLADELKDJN_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLADELKDJN_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x17401560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLADELKDJN_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLADELKDJN_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Init_b_u_0_0 = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x17401620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__0_0"; using Fn = Fn_m_Init_b_u_0_0; };
    ::System::Void m_Init_b_u_0_0(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLADELKDJN_INIT_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLADELKDJN_INIT_B_0_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_0_1 = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0x17401640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__0_1"; using Fn = Fn_m_Init_b_u_0_1; };
    ::System::Void m_Init_b_u_0_1(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLADELKDJN_INIT_B_0_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLADELKDJN_INIT_B_0_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCLADELKDJN) == 0x70, "GCLADELKDJN size mismatch");
UNITYSDK_DIAG_POP
