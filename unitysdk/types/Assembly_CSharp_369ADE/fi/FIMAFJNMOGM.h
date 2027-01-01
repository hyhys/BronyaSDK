#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PEFLHOJEIMG.h"

#define FIMAFJNMOGM_CTOR_OFFSET UNITYSDK_OFFSET(0x17200440)
#define FIMAFJNMOGM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17200200)
#define FIMAFJNMOGM_CLEAR_OFFSET UNITYSDK_OFFSET(0x17200340)
#define FIMAFJNMOGM_DDDKNOPBAPE_OFFSET UNITYSDK_OFFSET(0x172003C0)
#define FIMAFJNMOGM_OCPICCDDEOB_OFFSET UNITYSDK_OFFSET(0x17200400)

namespace offsets {
struct FIMAFJNMOGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76765u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFEBHFMPPDJ = 0x30u;
    static constexpr ::std::size_t kField_GPDGDHOJGNC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17200440u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17200200u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17200340u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_DDDKNOPBAPE = 0x172003C0u;
    static constexpr ::std::uintptr_t kRva_OCPICCDDEOB = 0x17200400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIMAFJNMOGM_TypeDefinitionIndex = 76765u;
#pragma pack(push, 1)
class FIMAFJNMOGM : public ::PEFLHOJEIMG {
public:
    ::KCNGFCAMLLN* GFEBHFMPPDJ; // 0x30
    ::BAFCAJNDAOJ* GPDGDHOJGNC; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17200440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMAFJNMOGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMAFJNMOGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::System::Int32, ::KCNGFCAMLLN*, ::BAFCAJNDAOJ*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17200200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind a1, ::System::Int32 a2, ::KCNGFCAMLLN* a3, ::BAFCAJNDAOJ* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMAFJNMOGM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::System::Int32, ::KCNGFCAMLLN*, ::BAFCAJNDAOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMAFJNMOGM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17200340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMAFJNMOGM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMAFJNMOGM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DDDKNOPBAPE = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_DDDKNOPBAPE { static constexpr ::std::uintptr_t rva = 0x172003C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDDKNOPBAPE"; using Fn = Fn_DDDKNOPBAPE; };
    ::KCNGFCAMLLN* DDDKNOPBAPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMAFJNMOGM_DDDKNOPBAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMAFJNMOGM_DDDKNOPBAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCPICCDDEOB = ::BAFCAJNDAOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_OCPICCDDEOB { static constexpr ::std::uintptr_t rva = 0x17200400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCPICCDDEOB"; using Fn = Fn_OCPICCDDEOB; };
    ::BAFCAJNDAOJ* OCPICCDDEOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMAFJNMOGM_OCPICCDDEOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAFCAJNDAOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMAFJNMOGM_OCPICCDDEOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIMAFJNMOGM) == 0x40, "FIMAFJNMOGM size mismatch");
static_assert(offsetof(FIMAFJNMOGM, GFEBHFMPPDJ) == 0x30, "FIMAFJNMOGM.GFEBHFMPPDJ offset mismatch");
static_assert(offsetof(FIMAFJNMOGM, GPDGDHOJGNC) == 0x38, "FIMAFJNMOGM.GPDGDHOJGNC offset mismatch");
UNITYSDK_DIAG_POP
