#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NPEBLEKDAGI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NMBOAAMFBCN_CTOR_OFFSET UNITYSDK_OFFSET(0xCD1CE80)
#define NMBOAAMFBCN_CGNFJINIMDN_OFFSET UNITYSDK_OFFSET(0xCD1BA70)
#define NMBOAAMFBCN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD1C6B0)
#define NMBOAAMFBCN_PBHCOGMEFJK_OFFSET UNITYSDK_OFFSET(0xCD1C700)
#define NMBOAAMFBCN_OHKKNAPILAN_OFFSET UNITYSDK_OFFSET(0xCD1C750)
#define NMBOAAMFBCN_EMDBDCAAMIA_OFFSET UNITYSDK_OFFSET(0xCD1C7A0)
#define NMBOAAMFBCN_PNBCCHFNDAG_OFFSET UNITYSDK_OFFSET(0xCD1C7F0)
#define NMBOAAMFBCN_KBNOBPOIPDC_OFFSET UNITYSDK_OFFSET(0xCD1C840)
#define NMBOAAMFBCN_ADJGJDFAIBB_OFFSET UNITYSDK_OFFSET(0xCD1C890)
#define NMBOAAMFBCN_LKINOKFJPCL_OFFSET UNITYSDK_OFFSET(0xCD1CC40)
#define NMBOAAMFBCN_DOJMDBOEOAI_OFFSET UNITYSDK_OFFSET(0xCD1CCD0)
#define NMBOAAMFBCN_MDONEBJEGBH_OFFSET UNITYSDK_OFFSET(0xCD1CE10)
#define NMBOAAMFBCN_CMKBAOIMDBK_OFFSET UNITYSDK_OFFSET(0xCD1BAE0)
#define NMBOAAMFBCN_OEMAFFJJAJN_OFFSET UNITYSDK_OFFSET(0xCD1C910)

namespace offsets {
struct NMBOAAMFBCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63136u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLKGJELMHCO = 0x10u;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x18u;
    static constexpr ::std::size_t kField_DLBGMKACBEH = 0x20u;
    static constexpr ::std::size_t kField_KKKADHHBMLD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD1CE80u;
    static constexpr ::std::uintptr_t kRva_CGNFJINIMDN = 0xCD1BA70u;
    static constexpr int kSlot_CGNFJINIMDN = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD1C6B0u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_PBHCOGMEFJK = 0xCD1C700u;
    static constexpr int kSlot_PBHCOGMEFJK = 15;
    static constexpr ::std::uintptr_t kRva_OHKKNAPILAN = 0xCD1C750u;
    static constexpr int kSlot_OHKKNAPILAN = 16;
    static constexpr ::std::uintptr_t kRva_EMDBDCAAMIA = 0xCD1C7A0u;
    static constexpr int kSlot_EMDBDCAAMIA = 17;
    static constexpr ::std::uintptr_t kRva_PNBCCHFNDAG = 0xCD1C7F0u;
    static constexpr int kSlot_PNBCCHFNDAG = 18;
    static constexpr ::std::uintptr_t kRva_KBNOBPOIPDC = 0xCD1C840u;
    static constexpr int kSlot_KBNOBPOIPDC = 19;
    static constexpr ::std::uintptr_t kRva_ADJGJDFAIBB = 0xCD1C890u;
    static constexpr int kSlot_ADJGJDFAIBB = 7;
    static constexpr ::std::uintptr_t kRva_LKINOKFJPCL = 0xCD1CC40u;
    static constexpr int kSlot_LKINOKFJPCL = 8;
    static constexpr ::std::uintptr_t kRva_DOJMDBOEOAI = 0xCD1CCD0u;
    static constexpr ::std::uintptr_t kRva_MDONEBJEGBH = 0xCD1CE10u;
    static constexpr ::std::uintptr_t kRva_CMKBAOIMDBK = 0xCD1BAE0u;
    static constexpr ::std::uintptr_t kRva_OEMAFFJJAJN = 0xCD1C910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMBOAAMFBCN_TypeDefinitionIndex = 63136u;
#pragma pack(push, 1)
class NMBOAAMFBCN : public ::NPEBLEKDAGI {
public:
    using JJIBAMDEEHG = ::NMBOAAMFBCN__JJIBAMDEEHG;
    using EKMKHJONMCA = ::NMBOAAMFBCN__EKMKHJONMCA;
    ::Il2CppDictionary<::Il2CppObject*, ::NMBOAAMFBCN__JJIBAMDEEHG>* FLKGJELMHCO; // 0x10
    ::KDFFHMDFALG* KGCNPIEDOCA; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::NMBOAAMFBCN__EKMKHJONMCA>* DLBGMKACBEH; // 0x20
    ::RPG::Client::MapDef* KKKADHHBMLD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD1CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGNFJINIMDN = ::System::Void (*)(void*, ::KDFFHMDFALG*, const ::MethodInfo*);
    struct Hook_CGNFJINIMDN { static constexpr ::std::uintptr_t rva = 0xCD1BA70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CGNFJINIMDN"; using Fn = Fn_CGNFJINIMDN; };
    ::System::Void CGNFJINIMDN(::KDFFHMDFALG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_CGNFJINIMDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDFFHMDFALG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_CGNFJINIMDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CGNFJINIMDN(::KDFFHMDFALG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD1C6B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_PBHCOGMEFJK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PBHCOGMEFJK { static constexpr ::std::uintptr_t rva = 0xCD1C700u; static constexpr int slot = 15; static constexpr ::std::string_view name = "PBHCOGMEFJK"; using Fn = Fn_PBHCOGMEFJK; };
    ::System::Void PBHCOGMEFJK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_PBHCOGMEFJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_PBHCOGMEFJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PBHCOGMEFJK(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OHKKNAPILAN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OHKKNAPILAN { static constexpr ::std::uintptr_t rva = 0xCD1C750u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OHKKNAPILAN"; using Fn = Fn_OHKKNAPILAN; };
    ::System::Void OHKKNAPILAN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_OHKKNAPILAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_OHKKNAPILAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OHKKNAPILAN(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_EMDBDCAAMIA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EMDBDCAAMIA { static constexpr ::std::uintptr_t rva = 0xCD1C7A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "EMDBDCAAMIA"; using Fn = Fn_EMDBDCAAMIA; };
    ::System::Void EMDBDCAAMIA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_EMDBDCAAMIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_EMDBDCAAMIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EMDBDCAAMIA(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_PNBCCHFNDAG = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PNBCCHFNDAG { static constexpr ::std::uintptr_t rva = 0xCD1C7F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "PNBCCHFNDAG"; using Fn = Fn_PNBCCHFNDAG; };
    ::System::Boolean PNBCCHFNDAG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_PNBCCHFNDAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_PNBCCHFNDAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNBCCHFNDAG(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_KBNOBPOIPDC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KBNOBPOIPDC { static constexpr ::std::uintptr_t rva = 0xCD1C840u; static constexpr int slot = 19; static constexpr ::std::string_view name = "KBNOBPOIPDC"; using Fn = Fn_KBNOBPOIPDC; };
    ::System::Void KBNOBPOIPDC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_KBNOBPOIPDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_KBNOBPOIPDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KBNOBPOIPDC(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_ADJGJDFAIBB = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ADJGJDFAIBB { static constexpr ::std::uintptr_t rva = 0xCD1C890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ADJGJDFAIBB"; using Fn = Fn_ADJGJDFAIBB; };
    ::System::Void ADJGJDFAIBB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_ADJGJDFAIBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_ADJGJDFAIBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ADJGJDFAIBB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_LKINOKFJPCL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_LKINOKFJPCL { static constexpr ::std::uintptr_t rva = 0xCD1CC40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LKINOKFJPCL"; using Fn = Fn_LKINOKFJPCL; };
    ::System::Void LKINOKFJPCL(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_LKINOKFJPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_LKINOKFJPCL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LKINOKFJPCL(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Quaternion a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_DOJMDBOEOAI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DOJMDBOEOAI { static constexpr ::std::uintptr_t rva = 0xCD1CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOJMDBOEOAI"; using Fn = Fn_DOJMDBOEOAI; };
    ::System::Void DOJMDBOEOAI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_DOJMDBOEOAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_DOJMDBOEOAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDONEBJEGBH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MDONEBJEGBH { static constexpr ::std::uintptr_t rva = 0xCD1CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDONEBJEGBH"; using Fn = Fn_MDONEBJEGBH; };
    ::System::Void MDONEBJEGBH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_MDONEBJEGBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_MDONEBJEGBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMKBAOIMDBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMKBAOIMDBK { static constexpr ::std::uintptr_t rva = 0xCD1BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMKBAOIMDBK"; using Fn = Fn_CMKBAOIMDBK; };
    ::System::Void CMKBAOIMDBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_CMKBAOIMDBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_CMKBAOIMDBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEMAFFJJAJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEMAFFJJAJN { static constexpr ::std::uintptr_t rva = 0xCD1C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEMAFFJJAJN"; using Fn = Fn_OEMAFFJJAJN; };
    ::System::Void OEMAFFJJAJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBOAAMFBCN_OEMAFFJJAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBOAAMFBCN_OEMAFFJJAJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMBOAAMFBCN) == 0x30, "NMBOAAMFBCN size mismatch");
static_assert(offsetof(NMBOAAMFBCN, FLKGJELMHCO) == 0x10, "NMBOAAMFBCN.FLKGJELMHCO offset mismatch");
static_assert(offsetof(NMBOAAMFBCN, KGCNPIEDOCA) == 0x18, "NMBOAAMFBCN.KGCNPIEDOCA offset mismatch");
static_assert(offsetof(NMBOAAMFBCN, DLBGMKACBEH) == 0x20, "NMBOAAMFBCN.DLBGMKACBEH offset mismatch");
static_assert(offsetof(NMBOAAMFBCN, KKKADHHBMLD) == 0x28, "NMBOAAMFBCN.KKKADHHBMLD offset mismatch");
UNITYSDK_DIAG_POP
