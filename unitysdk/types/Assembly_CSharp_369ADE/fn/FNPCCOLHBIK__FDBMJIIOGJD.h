#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNPCCOLHBIK_FDBMJIIOGJD_CTOR_OFFSET UNITYSDK_OFFSET(0x17306690)
#define FNPCCOLHBIK_FDBMJIIOGJD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17301E00)
#define FNPCCOLHBIK_FDBMJIIOGJD_CLEAR_OFFSET UNITYSDK_OFFSET(0x17306270)
#define FNPCCOLHBIK_FDBMJIIOGJD_LHGDIIHCJOF_OFFSET UNITYSDK_OFFSET(0x17304A70)
#define FNPCCOLHBIK_FDBMJIIOGJD_HJAALFKJHIM_OFFSET UNITYSDK_OFFSET(0x17304C50)
#define FNPCCOLHBIK_FDBMJIIOGJD_COIEFOLMLFO_OFFSET UNITYSDK_OFFSET(0x17304DB0)
#define FNPCCOLHBIK_FDBMJIIOGJD_MBEBELGFPDE_OFFSET UNITYSDK_OFFSET(0x17306420)
#define FNPCCOLHBIK_FDBMJIIOGJD_IIDJKFFMDIC_OFFSET UNITYSDK_OFFSET(0x17304F20)
#define FNPCCOLHBIK_FDBMJIIOGJD_MIJKACLIDCH_OFFSET UNITYSDK_OFFSET(0x17306590)
#define FNPCCOLHBIK_FDBMJIIOGJD_KKJFIDBMFCL_OFFSET UNITYSDK_OFFSET(0x17306320)
#define FNPCCOLHBIK_FDBMJIIOGJD_ADLCFDOCEKK_OFFSET UNITYSDK_OFFSET(0x17306680)

namespace offsets {
struct FNPCCOLHBIK__FDBMJIIOGJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62706u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPEDDIIDICH = 0x10u;
    static constexpr ::std::size_t kField_AODFFLCLFGJ = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_CLLOHMIFFHJ = 0x28u;
    static constexpr ::std::size_t kField_OJMMJIALPON = 0x30u;
    static constexpr ::std::size_t kField_BPPKFLKGMIN = 0x38u;
    static constexpr ::std::size_t kField_HJMBFGPIJFF = 0x39u;
    static constexpr ::std::size_t kField_GNCPHOKDPPE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17306690u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17301E00u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17306270u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_LHGDIIHCJOF = 0x17304A70u;
    static constexpr ::std::uintptr_t kRva_HJAALFKJHIM = 0x17304C50u;
    static constexpr ::std::uintptr_t kRva_COIEFOLMLFO = 0x17304DB0u;
    static constexpr ::std::uintptr_t kRva_MBEBELGFPDE = 0x17306420u;
    static constexpr ::std::uintptr_t kRva_IIDJKFFMDIC = 0x17304F20u;
    static constexpr ::std::uintptr_t kRva_MIJKACLIDCH = 0x17306590u;
    static constexpr ::std::uintptr_t kRva_KKJFIDBMFCL = 0x17306320u;
    static constexpr ::std::uintptr_t kRva_ADLCFDOCEKK = 0x17306680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNPCCOLHBIK__FDBMJIIOGJD_TypeDefinitionIndex = 62706u;
#pragma pack(push, 1)
class FNPCCOLHBIK__FDBMJIIOGJD : public ::Il2CppObject {
public:
    ::KFELGAIGHAP* CPEDDIIDICH; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* AODFFLCLFGJ; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::Il2CppList<::FNPCCOLHBIK__AJNIPBGPJPP*>* CLLOHMIFFHJ; // 0x28
    ::FNPCCOLHBIK* OJMMJIALPON; // 0x30
    ::System::Boolean BPPKFLKGMIN; // 0x38
    ::System::Boolean HJMBFGPIJFF; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::UInt32 GNCPHOKDPPE; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17306690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_FDBMJIIOGJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_FDBMJIIOGJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::FNPCCOLHBIK*, ::Il2CppArray<::RPG::GameCore::PropStateMatchConfig*>*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17301E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::FNPCCOLHBIK* a1, ::Il2CppArray<::RPG::GameCore::PropStateMatchConfig*>* a2, ::RPG::GameCore::TaskContext* a3, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a4, ::System::Boolean a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_FDBMJIIOGJD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNPCCOLHBIK*, ::Il2CppArray<::RPG::GameCore::PropStateMatchConfig*>*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_FDBMJIIOGJD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17306270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_FDBMJIIOGJD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_FDBMJIIOGJD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LHGDIIHCJOF = ::System::Boolean (*)(void*, ::FNPCCOLHBIK__POANHPFAPFD*, const ::MethodInfo*);
    struct Hook_LHGDIIHCJOF { static constexpr ::std::uintptr_t rva = 0x17304A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHGDIIHCJOF"; using Fn = Fn_LHGDIIHCJOF; };
    ::System::Boolean LHGDIIHCJOF(::FNPCCOLHBIK__POANHPFAPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_FDBMJIIOGJD_LHGDIIHCJOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FNPCCOLHBIK__POANHPFAPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_FDBMJIIOGJD_LHGDIIHCJOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJAALFKJHIM = ::System::Boolean (*)(void*, ::FNPCCOLHBIK__POANHPFAPFD*, const ::MethodInfo*);
    struct Hook_HJAALFKJHIM { static constexpr ::std::uintptr_t rva = 0x17304C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJAALFKJHIM"; using Fn = Fn_HJAALFKJHIM; };
    ::System::Boolean HJAALFKJHIM(::FNPCCOLHBIK__POANHPFAPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_FDBMJIIOGJD_HJAALFKJHIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FNPCCOLHBIK__POANHPFAPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_FDBMJIIOGJD_HJAALFKJHIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COIEFOLMLFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_COIEFOLMLFO { static constexpr ::std::uintptr_t rva = 0x17304DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIEFOLMLFO"; using Fn = Fn_COIEFOLMLFO; };
    ::System::Boolean COIEFOLMLFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_FDBMJIIOGJD_COIEFOLMLFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_FDBMJIIOGJD_COIEFOLMLFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBEBELGFPDE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBEBELGFPDE { static constexpr ::std::uintptr_t rva = 0x17306420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBEBELGFPDE"; using Fn = Fn_MBEBELGFPDE; };
    ::System::UInt32 MBEBELGFPDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_FDBMJIIOGJD_MBEBELGFPDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_FDBMJIIOGJD_MBEBELGFPDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIDJKFFMDIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIDJKFFMDIC { static constexpr ::std::uintptr_t rva = 0x17304F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDJKFFMDIC"; using Fn = Fn_IIDJKFFMDIC; };
    ::System::Void IIDJKFFMDIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_FDBMJIIOGJD_IIDJKFFMDIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_FDBMJIIOGJD_IIDJKFFMDIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIJKACLIDCH = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::KFELGAIGHAP**, const ::MethodInfo*);
    struct Hook_MIJKACLIDCH { static constexpr ::std::uintptr_t rva = 0x17306590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIJKACLIDCH"; using Fn = Fn_MIJKACLIDCH; };
    ::System::Boolean MIJKACLIDCH(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, ::KFELGAIGHAP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_FDBMJIIOGJD_MIJKACLIDCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::KFELGAIGHAP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_FDBMJIIOGJD_MIJKACLIDCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKJFIDBMFCL = ::System::Void (*)(void*, ::KFELGAIGHAP**, const ::MethodInfo*);
    struct Hook_KKJFIDBMFCL { static constexpr ::std::uintptr_t rva = 0x17306320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKJFIDBMFCL"; using Fn = Fn_KKJFIDBMFCL; };
    ::System::Void KKJFIDBMFCL(::KFELGAIGHAP** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_FDBMJIIOGJD_KKJFIDBMFCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_FDBMJIIOGJD_KKJFIDBMFCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADLCFDOCEKK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ADLCFDOCEKK { static constexpr ::std::uintptr_t rva = 0x17306680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADLCFDOCEKK"; using Fn = Fn_ADLCFDOCEKK; };
    ::System::UInt32 ADLCFDOCEKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_FDBMJIIOGJD_ADLCFDOCEKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_FDBMJIIOGJD_ADLCFDOCEKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNPCCOLHBIK__FDBMJIIOGJD) == 0x40, "FNPCCOLHBIK__FDBMJIIOGJD size mismatch");
static_assert(offsetof(FNPCCOLHBIK__FDBMJIIOGJD, CPEDDIIDICH) == 0x10, "FNPCCOLHBIK__FDBMJIIOGJD.CPEDDIIDICH offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__FDBMJIIOGJD, AODFFLCLFGJ) == 0x18, "FNPCCOLHBIK__FDBMJIIOGJD.AODFFLCLFGJ offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__FDBMJIIOGJD, DDDNLILNMKA) == 0x20, "FNPCCOLHBIK__FDBMJIIOGJD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__FDBMJIIOGJD, CLLOHMIFFHJ) == 0x28, "FNPCCOLHBIK__FDBMJIIOGJD.CLLOHMIFFHJ offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__FDBMJIIOGJD, OJMMJIALPON) == 0x30, "FNPCCOLHBIK__FDBMJIIOGJD.OJMMJIALPON offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__FDBMJIIOGJD, BPPKFLKGMIN) == 0x38, "FNPCCOLHBIK__FDBMJIIOGJD.BPPKFLKGMIN offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__FDBMJIIOGJD, HJMBFGPIJFF) == 0x39, "FNPCCOLHBIK__FDBMJIIOGJD.HJMBFGPIJFF offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__FDBMJIIOGJD, GNCPHOKDPPE) == 0x3C, "FNPCCOLHBIK__FDBMJIIOGJD.GNCPHOKDPPE offset mismatch");
UNITYSDK_DIAG_POP
