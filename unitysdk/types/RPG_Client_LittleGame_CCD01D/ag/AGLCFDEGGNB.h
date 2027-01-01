#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ck/CKFDNGOHNPC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AGLCFDEGGNB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E850D70)
#define AGLCFDEGGNB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E850D80)
#define AGLCFDEGGNB_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E850E90)
#define AGLCFDEGGNB_OEDHIHFFFLK_OFFSET UNITYSDK_OFFSET(0x1E8510B0)
#define AGLCFDEGGNB_NNGCPGHKGIG_OFFSET UNITYSDK_OFFSET(0x1E8515C0)
#define AGLCFDEGGNB_INMPBKNGAPC_OFFSET UNITYSDK_OFFSET(0x1E8519D0)
#define AGLCFDEGGNB_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E852470)
#define AGLCFDEGGNB_APMBMIKDAFJ_OFFSET UNITYSDK_OFFSET(0x1E852D00)
#define AGLCFDEGGNB_DHBBKLGDCPB_OFFSET UNITYSDK_OFFSET(0x1E852E40)

namespace offsets {
struct AGLCFDEGGNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43826u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LALOEKFAGKC = 0x18u;
    static constexpr ::std::size_t kField_OLEEIPHBJKB = 0x20u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E850D70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E850D80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1E850E90u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_OEDHIHFFFLK = 0x1E8510B0u;
    static constexpr ::std::uintptr_t kRva_NNGCPGHKGIG = 0x1E8515C0u;
    static constexpr ::std::uintptr_t kRva_INMPBKNGAPC = 0x1E8519D0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1E852470u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
    static constexpr ::std::uintptr_t kRva_APMBMIKDAFJ = 0x1E852D00u;
    static constexpr ::std::uintptr_t kRva_DHBBKLGDCPB = 0x1E852E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGLCFDEGGNB_TypeDefinitionIndex = 43826u;
#pragma pack(push, 1)
class AGLCFDEGGNB : public ::CKFDNGOHNPC {
public:
    ::Il2CppArray<::DLHKOOMNNOK*>* LALOEKFAGKC; // 0x18
    ::System::Random* OLEEIPHBJKB; // 0x20
    ::System::Single PGMIOKKLHIE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::DLHKOOMNNOK*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E850D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::DLHKOOMNNOK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLCFDEGGNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::DLHKOOMNNOK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLCFDEGGNB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E850D80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLCFDEGGNB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLCFDEGGNB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1E850E90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLCFDEGGNB_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLCFDEGGNB_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OEDHIHFFFLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEDHIHFFFLK { static constexpr ::std::uintptr_t rva = 0x1E8510B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEDHIHFFFLK"; using Fn = Fn_OEDHIHFFFLK; };
    ::System::Void OEDHIHFFFLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLCFDEGGNB_OEDHIHFFFLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLCFDEGGNB_OEDHIHFFFLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNGCPGHKGIG = ::System::Boolean (*)(void*, ::DLHKOOMNNOK*, const ::MethodInfo*);
    struct Hook_NNGCPGHKGIG { static constexpr ::std::uintptr_t rva = 0x1E8515C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNGCPGHKGIG"; using Fn = Fn_NNGCPGHKGIG; };
    ::System::Boolean NNGCPGHKGIG(::DLHKOOMNNOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLCFDEGGNB_NNGCPGHKGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DLHKOOMNNOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLCFDEGGNB_NNGCPGHKGIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INMPBKNGAPC = ::System::Void (*)(void*, ::DLHKOOMNNOK*, ::DLHKOOMNNOK*, const ::MethodInfo*);
    struct Hook_INMPBKNGAPC { static constexpr ::std::uintptr_t rva = 0x1E8519D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INMPBKNGAPC"; using Fn = Fn_INMPBKNGAPC; };
    ::System::Void INMPBKNGAPC(::DLHKOOMNNOK* a1, ::DLHKOOMNNOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLCFDEGGNB_INMPBKNGAPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLHKOOMNNOK*, ::DLHKOOMNNOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLCFDEGGNB_INMPBKNGAPC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1E852470u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLCFDEGGNB_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLCFDEGGNB_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_APMBMIKDAFJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_APMBMIKDAFJ { static constexpr ::std::uintptr_t rva = 0x1E852D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APMBMIKDAFJ"; using Fn = Fn_APMBMIKDAFJ; };
    ::System::Boolean APMBMIKDAFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLCFDEGGNB_APMBMIKDAFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLCFDEGGNB_APMBMIKDAFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHBBKLGDCPB = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_DHBBKLGDCPB { static constexpr ::std::uintptr_t rva = 0x1E852E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBBKLGDCPB"; using Fn = Fn_DHBBKLGDCPB; };
    static ::UnityEngine::Vector3 DHBBKLGDCPB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLCFDEGGNB_DHBBKLGDCPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLCFDEGGNB_DHBBKLGDCPB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGLCFDEGGNB) == 0x30, "AGLCFDEGGNB size mismatch");
static_assert(offsetof(AGLCFDEGGNB, LALOEKFAGKC) == 0x18, "AGLCFDEGGNB.LALOEKFAGKC offset mismatch");
static_assert(offsetof(AGLCFDEGGNB, OLEEIPHBJKB) == 0x20, "AGLCFDEGGNB.OLEEIPHBJKB offset mismatch");
static_assert(offsetof(AGLCFDEGGNB, PGMIOKKLHIE) == 0x28, "AGLCFDEGGNB.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
