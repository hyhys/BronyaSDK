#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPCKKEPGEDB_CTOR_OFFSET UNITYSDK_OFFSET(0x175EDD40)
#define GPCKKEPGEDB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175EDE90)
#define GPCKKEPGEDB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x175EE090)
#define GPCKKEPGEDB_DINFDBMMMCD_OFFSET UNITYSDK_OFFSET(0x175EF650)
#define GPCKKEPGEDB_LOECAPMLACO_OFFSET UNITYSDK_OFFSET(0x175EF020)
#define GPCKKEPGEDB_JEGGLPJGNCF_OFFSET UNITYSDK_OFFSET(0x175EF8B0)

namespace offsets {
struct GPCKKEPGEDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56176u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEMDJJPDGKH = 0x28u;
    static constexpr ::std::size_t kField_MACKGFGJMLE = 0x30u;
    static constexpr ::std::size_t kField_NIMNFGDDPFG = 0x38u;
    static constexpr ::std::size_t kField_BCEOFGNHABE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175EDD40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175EDE90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x175EE090u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DINFDBMMMCD = 0x175EF650u;
    static constexpr ::std::uintptr_t kRva_LOECAPMLACO = 0x175EF020u;
    static constexpr ::std::uintptr_t kRva_JEGGLPJGNCF = 0x175EF8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPCKKEPGEDB_TypeDefinitionIndex = 56176u;
#pragma pack(push, 1)
class GPCKKEPGEDB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::CFJJFFMMEAF>* EEMDJJPDGKH; // 0x28
    ::KFELGAIGHAP* MACKGFGJMLE; // 0x30
    ::KFELGAIGHAP* NIMNFGDDPFG; // 0x38
    ::KFELGAIGHAP* BCEOFGNHABE; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AGPMEJILJBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175EDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::AGPMEJILJBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCKKEPGEDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AGPMEJILJBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCKKEPGEDB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175EDE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCKKEPGEDB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCKKEPGEDB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x175EE090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCKKEPGEDB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCKKEPGEDB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DINFDBMMMCD = ::FGMHNMKDFMA* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DINFDBMMMCD { static constexpr ::std::uintptr_t rva = 0x175EF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DINFDBMMMCD"; using Fn = Fn_DINFDBMMMCD; };
    ::FGMHNMKDFMA* DINFDBMMMCD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCKKEPGEDB_DINFDBMMMCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGMHNMKDFMA* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCKKEPGEDB_DINFDBMMMCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOECAPMLACO = ::Il2CppList<::CFJJFFMMEAF>* (*)(void*, ::OKOCPOFNODF*, const ::MethodInfo*);
    struct Hook_LOECAPMLACO { static constexpr ::std::uintptr_t rva = 0x175EF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOECAPMLACO"; using Fn = Fn_LOECAPMLACO; };
    ::Il2CppList<::CFJJFFMMEAF>* LOECAPMLACO(::OKOCPOFNODF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCKKEPGEDB_LOECAPMLACO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CFJJFFMMEAF>* (*)(void*, ::OKOCPOFNODF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCKKEPGEDB_LOECAPMLACO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEGGLPJGNCF = ::System::Void (*)(void*, ::KFELGAIGHAP*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JEGGLPJGNCF { static constexpr ::std::uintptr_t rva = 0x175EF8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEGGLPJGNCF"; using Fn = Fn_JEGGLPJGNCF; };
    ::System::Void JEGGLPJGNCF(::KFELGAIGHAP* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCKKEPGEDB_JEGGLPJGNCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCKKEPGEDB_JEGGLPJGNCF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPCKKEPGEDB) == 0x48, "GPCKKEPGEDB size mismatch");
static_assert(offsetof(GPCKKEPGEDB, EEMDJJPDGKH) == 0x28, "GPCKKEPGEDB.EEMDJJPDGKH offset mismatch");
static_assert(offsetof(GPCKKEPGEDB, MACKGFGJMLE) == 0x30, "GPCKKEPGEDB.MACKGFGJMLE offset mismatch");
static_assert(offsetof(GPCKKEPGEDB, NIMNFGDDPFG) == 0x38, "GPCKKEPGEDB.NIMNFGDDPFG offset mismatch");
static_assert(offsetof(GPCKKEPGEDB, BCEOFGNHABE) == 0x40, "GPCKKEPGEDB.BCEOFGNHABE offset mismatch");
UNITYSDK_DIAG_POP
