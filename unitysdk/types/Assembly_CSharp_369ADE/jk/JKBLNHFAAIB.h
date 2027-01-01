#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IELMGLNMLFN.h"

#define JKBLNHFAAIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC126A70)
#define JKBLNHFAAIB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC126A80)
#define JKBLNHFAAIB_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC1264E0)
#define JKBLNHFAAIB_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xC126550)

namespace offsets {
struct JKBLNHFAAIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76709u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ELEDGDBNMNL = 0x4CE0u;
    static constexpr ::std::uint32_t kStatic_JPLECFMABNF = 0x4CE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC126A70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC126A80u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xC1264E0u;
    static constexpr int kSlot_MLMGEFIOION = 4;
    static constexpr ::std::uintptr_t kRva_JBGIFBGMLMF = 0xC126550u;
    static constexpr int kSlot_JBGIFBGMLMF = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKBLNHFAAIB_TypeDefinitionIndex = 76709u;
#pragma pack(push, 1)
class JKBLNHFAAIB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_ELEDGDBNMNL() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(JKBLNHFAAIB_TypeDefinitionIndex, 0x4CE0u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_JPLECFMABNF() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(JKBLNHFAAIB_TypeDefinitionIndex, 0x4CE8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC126A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBLNHFAAIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBLNHFAAIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC126A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBLNHFAAIB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBLNHFAAIB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xC1264E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBLNHFAAIB_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBLNHFAAIB_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JBGIFBGMLMF = ::System::String* (*)(void*, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, const ::MethodInfo*);
    struct Hook_JBGIFBGMLMF { static constexpr ::std::uintptr_t rva = 0xC126550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JBGIFBGMLMF"; using Fn = Fn_JBGIFBGMLMF; };
    ::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBLNHFAAIB_JBGIFBGMLMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBLNHFAAIB_JBGIFBGMLMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::String* CallVirtual_JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKBLNHFAAIB) == 0x10, "JKBLNHFAAIB size mismatch");
UNITYSDK_DIAG_POP
