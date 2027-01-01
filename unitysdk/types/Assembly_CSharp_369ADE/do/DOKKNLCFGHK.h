#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IELMGLNMLFN.h"

#define DOKKNLCFGHK_CTOR_OFFSET UNITYSDK_OFFSET(0x13E9FA30)
#define DOKKNLCFGHK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x13E9FA60)
#define DOKKNLCFGHK_CCTOR_OFFSET UNITYSDK_OFFSET(0x13EA0A70)
#define DOKKNLCFGHK_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x13E9FA90)
#define DOKKNLCFGHK_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0x13E9FB00)
#define DOKKNLCFGHK_NOPOPGMPMGL_OFFSET UNITYSDK_OFFSET(0x13EA0990)

namespace offsets {
struct DOKKNLCFGHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76747u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGLEFABAIJ = 0x10u;
    static constexpr ::std::size_t kField_FLLACONDCPE = 0x18u;
    static constexpr ::std::uint32_t kStatic_EBGGCOCOJCC = 0x60EF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E9FA30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x13E9FA60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x13EA0A70u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x13E9FA90u;
    static constexpr int kSlot_MLMGEFIOION = 4;
    static constexpr ::std::uintptr_t kRva_JBGIFBGMLMF = 0x13E9FB00u;
    static constexpr int kSlot_JBGIFBGMLMF = 5;
    static constexpr ::std::uintptr_t kRva_NOPOPGMPMGL = 0x13EA0990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOKKNLCFGHK_TypeDefinitionIndex = 76747u;
#pragma pack(push, 1)
class DOKKNLCFGHK : public ::Il2CppObject {
public:
    ::NPECKAJCCAH* LFGLEFABAIJ; // 0x10
    ::LDOGDMLGLPI* FLLACONDCPE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_EBGGCOCOJCC() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(DOKKNLCFGHK_TypeDefinitionIndex, 0x60EF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E9FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKKNLCFGHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKKNLCFGHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NPECKAJCCAH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x13E9FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NPECKAJCCAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKKNLCFGHK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPECKAJCCAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKKNLCFGHK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x13EA0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKKNLCFGHK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKKNLCFGHK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x13E9FA90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKKNLCFGHK_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKKNLCFGHK_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JBGIFBGMLMF = ::System::String* (*)(void*, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, const ::MethodInfo*);
    struct Hook_JBGIFBGMLMF { static constexpr ::std::uintptr_t rva = 0x13E9FB00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JBGIFBGMLMF"; using Fn = Fn_JBGIFBGMLMF; };
    ::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKKNLCFGHK_JBGIFBGMLMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKKNLCFGHK_JBGIFBGMLMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::String* CallVirtual_JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_NOPOPGMPMGL = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NOPOPGMPMGL { static constexpr ::std::uintptr_t rva = 0x13EA0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOPOPGMPMGL"; using Fn = Fn_NOPOPGMPMGL; };
    static ::System::String* NOPOPGMPMGL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKKNLCFGHK_NOPOPGMPMGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKKNLCFGHK_NOPOPGMPMGL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOKKNLCFGHK) == 0x20, "DOKKNLCFGHK size mismatch");
static_assert(offsetof(DOKKNLCFGHK, LFGLEFABAIJ) == 0x10, "DOKKNLCFGHK.LFGLEFABAIJ offset mismatch");
static_assert(offsetof(DOKKNLCFGHK, FLLACONDCPE) == 0x18, "DOKKNLCFGHK.FLLACONDCPE offset mismatch");
UNITYSDK_DIAG_POP
