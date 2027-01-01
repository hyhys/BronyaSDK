#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IELMGLNMLFN.h"

#define LONLBKMPOBH_CTOR_OFFSET UNITYSDK_OFFSET(0xC7DE460)
#define LONLBKMPOBH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC7DE4E0)
#define LONLBKMPOBH_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC7DDEC0)
#define LONLBKMPOBH_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xC7DDF30)
#define LONLBKMPOBH_CLKIPNEJNGF_OFFSET UNITYSDK_OFFSET(0xC7DE340)
#define LONLBKMPOBH_HJGFJHKLPNF_OFFSET UNITYSDK_OFFSET(0xC7DE3F0)

namespace offsets {
struct LONLBKMPOBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76732u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBGGLAANOJH = 0x10u;
    static constexpr ::std::uint32_t kStatic_HLHJINEJLOA = 0x76F80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7DE460u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC7DE4E0u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xC7DDEC0u;
    static constexpr int kSlot_MLMGEFIOION = 4;
    static constexpr ::std::uintptr_t kRva_JBGIFBGMLMF = 0xC7DDF30u;
    static constexpr int kSlot_JBGIFBGMLMF = 5;
    static constexpr ::std::uintptr_t kRva_CLKIPNEJNGF = 0xC7DE340u;
    static constexpr ::std::uintptr_t kRva_HJGFJHKLPNF = 0xC7DE3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LONLBKMPOBH_TypeDefinitionIndex = 76732u;
#pragma pack(push, 1)
class LONLBKMPOBH : public ::Il2CppObject {
public:
    ::System::Text::StringBuilder* NBGGLAANOJH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_HLHJINEJLOA() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(LONLBKMPOBH_TypeDefinitionIndex, 0x76F80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7DE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONLBKMPOBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONLBKMPOBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC7DE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONLBKMPOBH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONLBKMPOBH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xC7DDEC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONLBKMPOBH_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONLBKMPOBH_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JBGIFBGMLMF = ::System::String* (*)(void*, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, const ::MethodInfo*);
    struct Hook_JBGIFBGMLMF { static constexpr ::std::uintptr_t rva = 0xC7DDF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JBGIFBGMLMF"; using Fn = Fn_JBGIFBGMLMF; };
    ::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONLBKMPOBH_JBGIFBGMLMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONLBKMPOBH_JBGIFBGMLMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::String* CallVirtual_JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_CLKIPNEJNGF = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CLKIPNEJNGF { static constexpr ::std::uintptr_t rva = 0xC7DE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLKIPNEJNGF"; using Fn = Fn_CLKIPNEJNGF; };
    ::System::String* CLKIPNEJNGF(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONLBKMPOBH_CLKIPNEJNGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONLBKMPOBH_CLKIPNEJNGF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HJGFJHKLPNF = ::System::IFormatProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_HJGFJHKLPNF { static constexpr ::std::uintptr_t rva = 0xC7DE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJGFJHKLPNF"; using Fn = Fn_HJGFJHKLPNF; };
    ::System::IFormatProvider* HJGFJHKLPNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONLBKMPOBH_HJGFJHKLPNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IFormatProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONLBKMPOBH_HJGFJHKLPNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LONLBKMPOBH) == 0x18, "LONLBKMPOBH size mismatch");
static_assert(offsetof(LONLBKMPOBH, NBGGLAANOJH) == 0x10, "LONLBKMPOBH.NBGGLAANOJH offset mismatch");
UNITYSDK_DIAG_POP
