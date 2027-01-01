#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamActionType.h"

#define ACFFIADPJPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBACDED0)
#define ACFFIADPJPJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBACD590)
#define ACFFIADPJPJ_HLLACJNDFDB_OFFSET UNITYSDK_OFFSET(0xBACD740)
#define ACFFIADPJPJ_LNCILGLGPIB_OFFSET UNITYSDK_OFFSET(0xBACD9B0)
#define ACFFIADPJPJ_MAECLCJPHDB_OFFSET UNITYSDK_OFFSET(0xBACDCF0)
#define ACFFIADPJPJ_JENFDNLIDFE_OFFSET UNITYSDK_OFFSET(0xBACDD60)
#define ACFFIADPJPJ_ENDMEGOJBIK_OFFSET UNITYSDK_OFFSET(0xBACDE40)
#define ACFFIADPJPJ_CMIEIPJFKMP_OFFSET UNITYSDK_OFFSET(0xBACD7A0)

namespace offsets {
struct ACFFIADPJPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60060u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNLKGBJDKFK = 0x10u;
    static constexpr ::std::size_t kField_POIBMHKAKAA = 0x18u;
    static constexpr ::std::size_t kField_FCOOFCJFFNP = 0x20u;
    static constexpr ::std::size_t kField_KBFOKFPHLAJ = 0x28u;
    static constexpr ::std::size_t kField_FCBHLMADIBB = 0x30u;
    static constexpr ::std::size_t kField_PNHOOKEFGDA = 0x38u;
    static constexpr ::std::size_t kField_MIFMINFBDIK = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBACDED0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBACD590u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HLLACJNDFDB = 0xBACD740u;
    static constexpr ::std::uintptr_t kRva_LNCILGLGPIB = 0xBACD9B0u;
    static constexpr ::std::uintptr_t kRva_MAECLCJPHDB = 0xBACDCF0u;
    static constexpr ::std::uintptr_t kRva_JENFDNLIDFE = 0xBACDD60u;
    static constexpr ::std::uintptr_t kRva_ENDMEGOJBIK = 0xBACDE40u;
    static constexpr ::std::uintptr_t kRva_CMIEIPJFKMP = 0xBACD7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACFFIADPJPJ_TypeDefinitionIndex = 60060u;
#pragma pack(push, 1)
class ACFFIADPJPJ : public ::Il2CppObject {
public:
    ::GELIALJDFBL* MNLKGBJDKFK; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* POIBMHKAKAA; // 0x18
    ::System::String* FCOOFCJFFNP; // 0x20
    ::RPG::GameCore::GameEntity* KBFOKFPHLAJ; // 0x28
    ::GELIALJDFBL* FCBHLMADIBB; // 0x30
    ::RPG::GameCore::TeamActionType PNHOOKEFGDA; // 0x38
    ::System::Boolean MIFMINFBDIK; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBACDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACFFIADPJPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACFFIADPJPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBACD590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACFFIADPJPJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACFFIADPJPJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HLLACJNDFDB = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HLLACJNDFDB { static constexpr ::std::uintptr_t rva = 0xBACD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLACJNDFDB"; using Fn = Fn_HLLACJNDFDB; };
    ::System::Boolean HLLACJNDFDB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACFFIADPJPJ_HLLACJNDFDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACFFIADPJPJ_HLLACJNDFDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNCILGLGPIB = ::RPG::GameCore::GameEntity* (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_LNCILGLGPIB { static constexpr ::std::uintptr_t rva = 0xBACD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNCILGLGPIB"; using Fn = Fn_LNCILGLGPIB; };
    ::RPG::GameCore::GameEntity* LNCILGLGPIB(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACFFIADPJPJ_LNCILGLGPIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACFFIADPJPJ_LNCILGLGPIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAECLCJPHDB = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MAECLCJPHDB { static constexpr ::std::uintptr_t rva = 0xBACDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAECLCJPHDB"; using Fn = Fn_MAECLCJPHDB; };
    ::System::Boolean MAECLCJPHDB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACFFIADPJPJ_MAECLCJPHDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACFFIADPJPJ_MAECLCJPHDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JENFDNLIDFE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JENFDNLIDFE { static constexpr ::std::uintptr_t rva = 0xBACDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JENFDNLIDFE"; using Fn = Fn_JENFDNLIDFE; };
    ::System::Void JENFDNLIDFE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACFFIADPJPJ_JENFDNLIDFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACFFIADPJPJ_JENFDNLIDFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENDMEGOJBIK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ENDMEGOJBIK { static constexpr ::std::uintptr_t rva = 0xBACDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENDMEGOJBIK"; using Fn = Fn_ENDMEGOJBIK; };
    ::System::Void ENDMEGOJBIK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACFFIADPJPJ_ENDMEGOJBIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACFFIADPJPJ_ENDMEGOJBIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMIEIPJFKMP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_CMIEIPJFKMP { static constexpr ::std::uintptr_t rva = 0xBACD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIEIPJFKMP"; using Fn = Fn_CMIEIPJFKMP; };
    ::System::Boolean CMIEIPJFKMP(::RPG::GameCore::GameEntity* a1, ::GELIALJDFBL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACFFIADPJPJ_CMIEIPJFKMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACFFIADPJPJ_CMIEIPJFKMP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACFFIADPJPJ) == 0x40, "ACFFIADPJPJ size mismatch");
static_assert(offsetof(ACFFIADPJPJ, MNLKGBJDKFK) == 0x10, "ACFFIADPJPJ.MNLKGBJDKFK offset mismatch");
static_assert(offsetof(ACFFIADPJPJ, POIBMHKAKAA) == 0x18, "ACFFIADPJPJ.POIBMHKAKAA offset mismatch");
static_assert(offsetof(ACFFIADPJPJ, FCOOFCJFFNP) == 0x20, "ACFFIADPJPJ.FCOOFCJFFNP offset mismatch");
static_assert(offsetof(ACFFIADPJPJ, KBFOKFPHLAJ) == 0x28, "ACFFIADPJPJ.KBFOKFPHLAJ offset mismatch");
static_assert(offsetof(ACFFIADPJPJ, FCBHLMADIBB) == 0x30, "ACFFIADPJPJ.FCBHLMADIBB offset mismatch");
static_assert(offsetof(ACFFIADPJPJ, PNHOOKEFGDA) == 0x38, "ACFFIADPJPJ.PNHOOKEFGDA offset mismatch");
static_assert(offsetof(ACFFIADPJPJ, MIFMINFBDIK) == 0x3C, "ACFFIADPJPJ.MIFMINFBDIK offset mismatch");
UNITYSDK_DIAG_POP
