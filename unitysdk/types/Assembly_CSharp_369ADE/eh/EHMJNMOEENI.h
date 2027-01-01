#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EHMJNMOEENI_CTOR_OFFSET UNITYSDK_OFFSET(0x16EA6910)
#define EHMJNMOEENI_CCTOR_OFFSET UNITYSDK_OFFSET(0x16EA9E70)
#define EHMJNMOEENI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16EA6A80)
#define EHMJNMOEENI_BEPBDGBNNBC_OFFSET UNITYSDK_OFFSET(0x16EA6AE0)
#define EHMJNMOEENI_EOIBMFKIIHL_OFFSET UNITYSDK_OFFSET(0x16EA6C30)
#define EHMJNMOEENI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16EA6D80)
#define EHMJNMOEENI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16EA8ED0)
#define EHMJNMOEENI_TICK_OFFSET UNITYSDK_OFFSET(0x16EA8F80)
#define EHMJNMOEENI_IPIIKGMKMCA_OFFSET UNITYSDK_OFFSET(0x16EA9590)
#define EHMJNMOEENI_FEKFKEPEKHC_OFFSET UNITYSDK_OFFSET(0x16EA9480)
#define EHMJNMOEENI_OIFLDBBPANB_OFFSET UNITYSDK_OFFSET(0x16EA92C0)
#define EHMJNMOEENI_BAHPLEGJEGK_OFFSET UNITYSDK_OFFSET(0x16EA6F20)
#define EHMJNMOEENI_JOECFMLMGAP_OFFSET UNITYSDK_OFFSET(0x16EA98D0)
#define EHMJNMOEENI_GMEMLICLJPC_OFFSET UNITYSDK_OFFSET(0x16EA91E0)
#define EHMJNMOEENI_HDKDELPOLOM_OFFSET UNITYSDK_OFFSET(0x16EA9680)

namespace offsets {
struct EHMJNMOEENI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54422u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCDEEAAIFPK = 0x28u;
    static constexpr ::std::size_t kField_JCHMONHBIFJ = 0x30u;
    static constexpr ::std::size_t kField_AHLEHJFOMCF = 0x38u;
    static constexpr ::std::size_t kField_MFLJDCOCICI = 0x40u;
    static constexpr ::std::size_t kField_LFIELBMBEFM = 0x44u;
    static constexpr ::std::size_t kField_MPEPJMMDDOJ = 0x54u;
    static constexpr ::std::size_t kField_DNNLBGCHGEI = 0x60u;
    static constexpr ::std::size_t kField_JFLHNFPPDFF = 0x6Cu;
    static constexpr ::std::size_t kField_CNIOPJHPIIJ = 0x70u;
    static constexpr ::std::size_t kField_LGPDOMJLANJ = 0x7Cu;
    static constexpr ::std::uint32_t kStatic_NINLIKBCLNF = 0x16640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EA6910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16EA9E70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16EA6A80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BEPBDGBNNBC = 0x16EA6AE0u;
    static constexpr ::std::uintptr_t kRva_EOIBMFKIIHL = 0x16EA6C30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16EA6D80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16EA8ED0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16EA8F80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IPIIKGMKMCA = 0x16EA9590u;
    static constexpr ::std::uintptr_t kRva_FEKFKEPEKHC = 0x16EA9480u;
    static constexpr ::std::uintptr_t kRva_OIFLDBBPANB = 0x16EA92C0u;
    static constexpr ::std::uintptr_t kRva_BAHPLEGJEGK = 0x16EA6F20u;
    static constexpr ::std::uintptr_t kRva_JOECFMLMGAP = 0x16EA98D0u;
    static constexpr ::std::uintptr_t kRva_GMEMLICLJPC = 0x16EA91E0u;
    static constexpr ::std::uintptr_t kRva_HDKDELPOLOM = 0x16EA9680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHMJNMOEENI_TypeDefinitionIndex = 54422u;
#pragma pack(push, 1)
class EHMJNMOEENI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::AdventureAbilityComponent* PCDEEAAIFPK; // 0x28
    ::FOOIINCDBFA* JCHMONHBIFJ; // 0x30
    ::RPG::GameCore::TransformComponent* AHLEHJFOMCF; // 0x38
    ::System::Boolean MFLJDCOCICI; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::std::uint8_t LFIELBMBEFM[0x10]; // 0x44 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::UnityEngine::Vector3 MPEPJMMDDOJ; // 0x54
    ::UnityEngine::Vector3 DNNLBGCHGEI; // 0x60
    ::System::Int32 JFLHNFPPDFF; // 0x6C
    ::UnityEngine::Vector3 CNIOPJHPIIJ; // 0x70
    ::System::Single LGPDOMJLANJ; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_NINLIKBCLNF() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(EHMJNMOEENI_TypeDefinitionIndex, 0x16640u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_Escape*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EA6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_Escape* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_Escape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16EA9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16EA6A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BEPBDGBNNBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEPBDGBNNBC { static constexpr ::std::uintptr_t rva = 0x16EA6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPBDGBNNBC"; using Fn = Fn_BEPBDGBNNBC; };
    ::System::Void BEPBDGBNNBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_BEPBDGBNNBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_BEPBDGBNNBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOIBMFKIIHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOIBMFKIIHL { static constexpr ::std::uintptr_t rva = 0x16EA6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIBMFKIIHL"; using Fn = Fn_EOIBMFKIIHL; };
    ::System::Void EOIBMFKIIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_EOIBMFKIIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_EOIBMFKIIHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16EA6D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16EA8ED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16EA8F80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IPIIKGMKMCA = ::Il2CppObject* (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*);
    struct Hook_IPIIKGMKMCA { static constexpr ::std::uintptr_t rva = 0x16EA9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPIIKGMKMCA"; using Fn = Fn_IPIIKGMKMCA; };
    ::Il2CppObject* IPIIKGMKMCA(::RPG::GameCore::TransformComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_IPIIKGMKMCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_IPIIKGMKMCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEKFKEPEKHC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FEKFKEPEKHC { static constexpr ::std::uintptr_t rva = 0x16EA9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKFKEPEKHC"; using Fn = Fn_FEKFKEPEKHC; };
    ::System::Boolean FEKFKEPEKHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_FEKFKEPEKHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_FEKFKEPEKHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIFLDBBPANB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OIFLDBBPANB { static constexpr ::std::uintptr_t rva = 0x16EA92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIFLDBBPANB"; using Fn = Fn_OIFLDBBPANB; };
    ::System::Boolean OIFLDBBPANB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_OIFLDBBPANB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_OIFLDBBPANB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAHPLEGJEGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BAHPLEGJEGK { static constexpr ::std::uintptr_t rva = 0x16EA6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAHPLEGJEGK"; using Fn = Fn_BAHPLEGJEGK; };
    ::System::Boolean BAHPLEGJEGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_BAHPLEGJEGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_BAHPLEGJEGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOECFMLMGAP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JOECFMLMGAP { static constexpr ::std::uintptr_t rva = 0x16EA98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOECFMLMGAP"; using Fn = Fn_JOECFMLMGAP; };
    ::System::Boolean JOECFMLMGAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_JOECFMLMGAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_JOECFMLMGAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMEMLICLJPC = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GMEMLICLJPC { static constexpr ::std::uintptr_t rva = 0x16EA91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMEMLICLJPC"; using Fn = Fn_GMEMLICLJPC; };
    ::System::Boolean GMEMLICLJPC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_GMEMLICLJPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_GMEMLICLJPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDKDELPOLOM = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HDKDELPOLOM { static constexpr ::std::uintptr_t rva = 0x16EA9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDKDELPOLOM"; using Fn = Fn_HDKDELPOLOM; };
    ::System::Boolean HDKDELPOLOM(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMJNMOEENI_HDKDELPOLOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMJNMOEENI_HDKDELPOLOM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHMJNMOEENI) == 0x80, "EHMJNMOEENI size mismatch");
static_assert(offsetof(EHMJNMOEENI, PCDEEAAIFPK) == 0x28, "EHMJNMOEENI.PCDEEAAIFPK offset mismatch");
static_assert(offsetof(EHMJNMOEENI, JCHMONHBIFJ) == 0x30, "EHMJNMOEENI.JCHMONHBIFJ offset mismatch");
static_assert(offsetof(EHMJNMOEENI, AHLEHJFOMCF) == 0x38, "EHMJNMOEENI.AHLEHJFOMCF offset mismatch");
static_assert(offsetof(EHMJNMOEENI, MFLJDCOCICI) == 0x40, "EHMJNMOEENI.MFLJDCOCICI offset mismatch");
static_assert(offsetof(EHMJNMOEENI, LFIELBMBEFM) == 0x44, "EHMJNMOEENI.LFIELBMBEFM offset mismatch");
static_assert(offsetof(EHMJNMOEENI, MPEPJMMDDOJ) == 0x54, "EHMJNMOEENI.MPEPJMMDDOJ offset mismatch");
static_assert(offsetof(EHMJNMOEENI, DNNLBGCHGEI) == 0x60, "EHMJNMOEENI.DNNLBGCHGEI offset mismatch");
static_assert(offsetof(EHMJNMOEENI, JFLHNFPPDFF) == 0x6C, "EHMJNMOEENI.JFLHNFPPDFF offset mismatch");
static_assert(offsetof(EHMJNMOEENI, CNIOPJHPIIJ) == 0x70, "EHMJNMOEENI.CNIOPJHPIIJ offset mismatch");
static_assert(offsetof(EHMJNMOEENI, LGPDOMJLANJ) == 0x7C, "EHMJNMOEENI.LGPDOMJLANJ offset mismatch");
UNITYSDK_DIAG_POP
