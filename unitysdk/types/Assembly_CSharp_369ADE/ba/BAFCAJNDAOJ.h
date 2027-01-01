#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PEFLHOJEIMG.h"

#define BAFCAJNDAOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17943AC0)
#define BAFCAJNDAOJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x179437B0)
#define BAFCAJNDAOJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x17943980)
#define BAFCAJNDAOJ_PGIIEOPPAOJ_OFFSET UNITYSDK_OFFSET(0x17943A00)
#define BAFCAJNDAOJ_OPGLAKFNMLD_OFFSET UNITYSDK_OFFSET(0x17943A40)
#define BAFCAJNDAOJ_CPFHGBPPJBO_OFFSET UNITYSDK_OFFSET(0x17943A80)

namespace offsets {
struct BAFCAJNDAOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76764u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCAFFNBPIMA = 0x30u;
    static constexpr ::std::size_t kField_PMFANBIALIF = 0x38u;
    static constexpr ::std::size_t kField_BHJDJDPLCLP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17943AC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x179437B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17943980u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_PGIIEOPPAOJ = 0x17943A00u;
    static constexpr ::std::uintptr_t kRva_OPGLAKFNMLD = 0x17943A40u;
    static constexpr ::std::uintptr_t kRva_CPFHGBPPJBO = 0x17943A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAFCAJNDAOJ_TypeDefinitionIndex = 76764u;
#pragma pack(push, 1)
class BAFCAJNDAOJ : public ::PEFLHOJEIMG {
public:
    ::KCNGFCAMLLN* JCAFFNBPIMA; // 0x30
    ::KCNGFCAMLLN* PMFANBIALIF; // 0x38
    ::KCNGFCAMLLN* BHJDJDPLCLP; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17943AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFCAJNDAOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFCAJNDAOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x179437B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind a1, ::KCNGFCAMLLN* a2, ::KCNGFCAMLLN* a3, ::KCNGFCAMLLN* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFCAJNDAOJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFCAJNDAOJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17943980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFCAJNDAOJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFCAJNDAOJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PGIIEOPPAOJ = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_PGIIEOPPAOJ { static constexpr ::std::uintptr_t rva = 0x17943A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIIEOPPAOJ"; using Fn = Fn_PGIIEOPPAOJ; };
    ::KCNGFCAMLLN* PGIIEOPPAOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFCAJNDAOJ_PGIIEOPPAOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFCAJNDAOJ_PGIIEOPPAOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPGLAKFNMLD = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_OPGLAKFNMLD { static constexpr ::std::uintptr_t rva = 0x17943A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPGLAKFNMLD"; using Fn = Fn_OPGLAKFNMLD; };
    ::KCNGFCAMLLN* OPGLAKFNMLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFCAJNDAOJ_OPGLAKFNMLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFCAJNDAOJ_OPGLAKFNMLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPFHGBPPJBO = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_CPFHGBPPJBO { static constexpr ::std::uintptr_t rva = 0x17943A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPFHGBPPJBO"; using Fn = Fn_CPFHGBPPJBO; };
    ::KCNGFCAMLLN* CPFHGBPPJBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFCAJNDAOJ_CPFHGBPPJBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFCAJNDAOJ_CPFHGBPPJBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAFCAJNDAOJ) == 0x48, "BAFCAJNDAOJ size mismatch");
static_assert(offsetof(BAFCAJNDAOJ, JCAFFNBPIMA) == 0x30, "BAFCAJNDAOJ.JCAFFNBPIMA offset mismatch");
static_assert(offsetof(BAFCAJNDAOJ, PMFANBIALIF) == 0x38, "BAFCAJNDAOJ.PMFANBIALIF offset mismatch");
static_assert(offsetof(BAFCAJNDAOJ, BHJDJDPLCLP) == 0x40, "BAFCAJNDAOJ.BHJDJDPLCLP offset mismatch");
UNITYSDK_DIAG_POP
