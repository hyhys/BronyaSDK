#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNBOAMEBAOE.h"

#define KFELGAIGHAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC310990)
#define KFELGAIGHAP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC2F9550)
#define KFELGAIGHAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3109F0)
#define KFELGAIGHAP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2F9E90)
#define KFELGAIGHAP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2F9E40)
#define KFELGAIGHAP_KBIELBFJANO_OFFSET UNITYSDK_OFFSET(0xC311430)
#define KFELGAIGHAP_JKKLFGGCHGB_OFFSET UNITYSDK_OFFSET(0xC311480)
#define KFELGAIGHAP_TICK_OFFSET UNITYSDK_OFFSET(0xC2FA0B0)
#define KFELGAIGHAP_NFMCLJCNAIK_OFFSET UNITYSDK_OFFSET(0xC311860)
#define KFELGAIGHAP_IDDKILJLIGA_OFFSET UNITYSDK_OFFSET(0xC3119E0)
#define KFELGAIGHAP_CIADCOCBJDB_OFFSET UNITYSDK_OFFSET(0xC311E00)
#define KFELGAIGHAP_JOKKIBJNNEB_OFFSET UNITYSDK_OFFSET(0xC311E40)
#define KFELGAIGHAP_HHNAHAEAHCK_OFFSET UNITYSDK_OFFSET(0xC311F90)
#define KFELGAIGHAP_JDHDNAFAKCN_OFFSET UNITYSDK_OFFSET(0xC310B30)
#define KFELGAIGHAP_MGJIFCCCOJK_OFFSET UNITYSDK_OFFSET(0xC3117D0)
#define KFELGAIGHAP_NOAEDJIMAEI_OFFSET UNITYSDK_OFFSET(0xC3111E0)
#define KFELGAIGHAP_GGFAFBMDICN_OFFSET UNITYSDK_OFFSET(0xC312010)
#define KFELGAIGHAP_LHJDBDIPGJM_OFFSET UNITYSDK_OFFSET(0xC3121E0)
#define KFELGAIGHAP_GET_TASKCONTEXT_OFFSET UNITYSDK_OFFSET(0xC312250)
#define KFELGAIGHAP_SET_TASKCONTEXT_OFFSET UNITYSDK_OFFSET(0xC312260)
#define KFELGAIGHAP_DEAIODAMELG_OFFSET UNITYSDK_OFFSET(0xC311960)
#define KFELGAIGHAP_FADEIFNLDDM_OFFSET UNITYSDK_OFFSET(0xC312270)

namespace offsets {
struct KFELGAIGHAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57065u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECMFFNPIHGD = 0x18u;
    static constexpr ::std::size_t kField_m_TaskContext_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_FLBGELFEBCK = 0x28u;
    static constexpr ::std::size_t kField_BNIMJJNOLAI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC310990u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC2F9550u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3109F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2F9E90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC2F9E40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_KBIELBFJANO = 0xC311430u;
    static constexpr ::std::uintptr_t kRva_JKKLFGGCHGB = 0xC311480u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2FA0B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NFMCLJCNAIK = 0xC311860u;
    static constexpr ::std::uintptr_t kRva_IDDKILJLIGA = 0xC3119E0u;
    static constexpr ::std::uintptr_t kRva_CIADCOCBJDB = 0xC311E00u;
    static constexpr int kSlot_CIADCOCBJDB = 10;
    static constexpr ::std::uintptr_t kRva_JOKKIBJNNEB = 0xC311E40u;
    static constexpr ::std::uintptr_t kRva_HHNAHAEAHCK = 0xC311F90u;
    static constexpr ::std::uintptr_t kRva_JDHDNAFAKCN = 0xC310B30u;
    static constexpr ::std::uintptr_t kRva_MGJIFCCCOJK = 0xC3117D0u;
    static constexpr ::std::uintptr_t kRva_NOAEDJIMAEI = 0xC3111E0u;
    static constexpr ::std::uintptr_t kRva_GGFAFBMDICN = 0xC312010u;
    static constexpr ::std::uintptr_t kRva_LHJDBDIPGJM = 0xC3121E0u;
    static constexpr ::std::uintptr_t kRva_get_TaskContext = 0xC312250u;
    static constexpr ::std::uintptr_t kRva_set_TaskContext = 0xC312260u;
    static constexpr ::std::uintptr_t kRva_DEAIODAMELG = 0xC311960u;
    static constexpr ::std::uintptr_t kRva_FADEIFNLDDM = 0xC312270u;
    static constexpr int kSlot_FADEIFNLDDM = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFELGAIGHAP_TypeDefinitionIndex = 57065u;
#pragma pack(push, 1)
class KFELGAIGHAP : public ::BNBOAMEBAOE {
public:
    ::Il2CppArray<::GELIALJDFBL*>* ECMFFNPIHGD; // 0x18
    ::RPG::GameCore::TaskContext* m_TaskContext_k_u_BackingField; // 0x20
    ::System::Int32 FLBGELFEBCK; // 0x28
    ::System::Boolean BNIMJJNOLAI; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SequenceConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC310990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SequenceConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SequenceConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC2F9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::TaskContext* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3109F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2F9E90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC2F9E40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KBIELBFJANO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBIELBFJANO { static constexpr ::std::uintptr_t rva = 0xC311430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBIELBFJANO"; using Fn = Fn_KBIELBFJANO; };
    ::System::Void KBIELBFJANO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_KBIELBFJANO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_KBIELBFJANO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKKLFGGCHGB = ::GELIALJDFBL* (*)(void*, const ::MethodInfo*);
    struct Hook_JKKLFGGCHGB { static constexpr ::std::uintptr_t rva = 0xC311480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKKLFGGCHGB"; using Fn = Fn_JKKLFGGCHGB; };
    ::GELIALJDFBL* JKKLFGGCHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_JKKLFGGCHGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_JKKLFGGCHGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2FA0B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NFMCLJCNAIK = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_NFMCLJCNAIK { static constexpr ::std::uintptr_t rva = 0xC311860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFMCLJCNAIK"; using Fn = Fn_NFMCLJCNAIK; };
    ::System::Type* NFMCLJCNAIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_NFMCLJCNAIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_NFMCLJCNAIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDDKILJLIGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDDKILJLIGA { static constexpr ::std::uintptr_t rva = 0xC3119E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDDKILJLIGA"; using Fn = Fn_IDDKILJLIGA; };
    ::System::Void IDDKILJLIGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_IDDKILJLIGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_IDDKILJLIGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIADCOCBJDB = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CIADCOCBJDB { static constexpr ::std::uintptr_t rva = 0xC311E00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CIADCOCBJDB"; using Fn = Fn_CIADCOCBJDB; };
    ::RPG::GameCore::TaskContext* CIADCOCBJDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_CIADCOCBJDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_CIADCOCBJDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_CIADCOCBJDB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JOKKIBJNNEB = ::HBIJEDKIDDN* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_JOKKIBJNNEB { static constexpr ::std::uintptr_t rva = 0xC311E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKKIBJNNEB"; using Fn = Fn_JOKKIBJNNEB; };
    ::HBIJEDKIDDN* JOKKIBJNNEB(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_JOKKIBJNNEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBIJEDKIDDN* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_JOKKIBJNNEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHNAHAEAHCK = ::GELIALJDFBL* (*)(void*, const ::MethodInfo*);
    struct Hook_HHNAHAEAHCK { static constexpr ::std::uintptr_t rva = 0xC311F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNAHAEAHCK"; using Fn = Fn_HHNAHAEAHCK; };
    ::GELIALJDFBL* HHNAHAEAHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_HHNAHAEAHCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_HHNAHAEAHCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDHDNAFAKCN = ::RPG::GameCore::TaskState (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JDHDNAFAKCN { static constexpr ::std::uintptr_t rva = 0xC310B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDHDNAFAKCN"; using Fn = Fn_JDHDNAFAKCN; };
    ::RPG::GameCore::TaskState JDHDNAFAKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_JDHDNAFAKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_JDHDNAFAKCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGJIFCCCOJK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MGJIFCCCOJK { static constexpr ::std::uintptr_t rva = 0xC3117D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGJIFCCCOJK"; using Fn = Fn_MGJIFCCCOJK; };
    ::System::Boolean MGJIFCCCOJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_MGJIFCCCOJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_MGJIFCCCOJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOAEDJIMAEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOAEDJIMAEI { static constexpr ::std::uintptr_t rva = 0xC3111E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOAEDJIMAEI"; using Fn = Fn_NOAEDJIMAEI; };
    ::System::Void NOAEDJIMAEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_NOAEDJIMAEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_NOAEDJIMAEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGFAFBMDICN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GGFAFBMDICN { static constexpr ::std::uintptr_t rva = 0xC312010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGFAFBMDICN"; using Fn = Fn_GGFAFBMDICN; };
    ::System::Void GGFAFBMDICN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_GGFAFBMDICN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_GGFAFBMDICN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHJDBDIPGJM = ::System::Int32 (*)(::KFELGAIGHAP*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_LHJDBDIPGJM { static constexpr ::std::uintptr_t rva = 0xC3121E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJDBDIPGJM"; using Fn = Fn_LHJDBDIPGJM; };
    static ::System::Int32 LHJDBDIPGJM(::KFELGAIGHAP* a1, ::KFELGAIGHAP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_LHJDBDIPGJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::KFELGAIGHAP*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_LHJDBDIPGJM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_TaskContext = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskContext { static constexpr ::std::uintptr_t rva = 0xC312250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaskContext"; using Fn = Fn_get_TaskContext; };
    ::RPG::GameCore::TaskContext* get_TaskContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_GET_TASKCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_GET_TASKCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TaskContext = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_set_TaskContext { static constexpr ::std::uintptr_t rva = 0xC312260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TaskContext"; using Fn = Fn_set_TaskContext; };
    ::System::Void set_TaskContext(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_SET_TASKCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_SET_TASKCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEAIODAMELG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DEAIODAMELG { static constexpr ::std::uintptr_t rva = 0xC311960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEAIODAMELG"; using Fn = Fn_DEAIODAMELG; };
    ::System::Int32 DEAIODAMELG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_DEAIODAMELG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_DEAIODAMELG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FADEIFNLDDM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FADEIFNLDDM { static constexpr ::std::uintptr_t rva = 0xC312270u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FADEIFNLDDM"; using Fn = Fn_FADEIFNLDDM; };
    ::Il2CppObject* FADEIFNLDDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFELGAIGHAP_FADEIFNLDDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFELGAIGHAP_FADEIFNLDDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FADEIFNLDDM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFELGAIGHAP) == 0x30, "KFELGAIGHAP size mismatch");
static_assert(offsetof(KFELGAIGHAP, ECMFFNPIHGD) == 0x18, "KFELGAIGHAP.ECMFFNPIHGD offset mismatch");
static_assert(offsetof(KFELGAIGHAP, m_TaskContext_k_u_BackingField) == 0x20, "KFELGAIGHAP.m_TaskContext_k_u_BackingField offset mismatch");
static_assert(offsetof(KFELGAIGHAP, FLBGELFEBCK) == 0x28, "KFELGAIGHAP.FLBGELFEBCK offset mismatch");
static_assert(offsetof(KFELGAIGHAP, BNIMJJNOLAI) == 0x2C, "KFELGAIGHAP.BNIMJJNOLAI offset mismatch");
UNITYSDK_DIAG_POP
