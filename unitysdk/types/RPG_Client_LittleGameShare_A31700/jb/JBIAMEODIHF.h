#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ec/ECAOILCPKLA.h"

#define JBIAMEODIHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6A8070)
#define JBIAMEODIHF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E6B61B0)
#define JBIAMEODIHF_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x1E6B6170)
#define JBIAMEODIHF_FGAFJIDFFNA_OFFSET UNITYSDK_OFFSET(0x1E6A85C0)
#define JBIAMEODIHF_OLKCPLKFFFO_OFFSET UNITYSDK_OFFSET(0x1E6A8700)

namespace offsets {
struct JBIAMEODIHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38485u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x10u;
    static constexpr ::std::uint32_t kStatic_DCELBGNCLJJ = 0x48AD0u;
    static constexpr ::std::uint32_t kStatic_PNKEIPDJFNJ = 0x48AD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6A8070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E6B61B0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x1E6B6170u;
    static constexpr ::std::uintptr_t kRva_FGAFJIDFFNA = 0x1E6A85C0u;
    static constexpr ::std::uintptr_t kRva_OLKCPLKFFFO = 0x1E6A8700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBIAMEODIHF_TypeDefinitionIndex = 38485u;
#pragma pack(push, 1)
class JBIAMEODIHF : public ::Il2CppObject {
public:
    using u_u_c = ::JBIAMEODIHF__u_u_c;
    ::KLIKMKFLGLG* FLMODBLFAGD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::BNFNLAHMAND, ::System::RuntimeTypeHandle>** StaticGet_DCELBGNCLJJ() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::BNFNLAHMAND, ::System::RuntimeTypeHandle>**>(::Il2CppClass::GetStaticFieldFromIndex(JBIAMEODIHF_TypeDefinitionIndex, 0x48AD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_PNKEIPDJFNJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JBIAMEODIHF_TypeDefinitionIndex, 0x48AD8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::KLIKMKFLGLG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6A8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KLIKMKFLGLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIAMEODIHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLIKMKFLGLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIAMEODIHF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E6B61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIAMEODIHF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIAMEODIHF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x1E6B6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIAMEODIHF_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIAMEODIHF_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGAFJIDFFNA = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FGAFJIDFFNA { static constexpr ::std::uintptr_t rva = 0x1E6A85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGAFJIDFFNA"; using Fn = Fn_FGAFJIDFFNA; };
    ::System::Boolean FGAFJIDFFNA(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIAMEODIHF_FGAFJIDFFNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIAMEODIHF_FGAFJIDFFNA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OLKCPLKFFFO = ::System::Void (*)(void*, ::ECAOILCPKLA, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OLKCPLKFFFO { static constexpr ::std::uintptr_t rva = 0x1E6A8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLKCPLKFFFO"; using Fn = Fn_OLKCPLKFFFO; };
    ::System::Void OLKCPLKFFFO(::ECAOILCPKLA a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIAMEODIHF_OLKCPLKFFFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECAOILCPKLA, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIAMEODIHF_OLKCPLKFFFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBIAMEODIHF) == 0x18, "JBIAMEODIHF size mismatch");
static_assert(offsetof(JBIAMEODIHF, FLMODBLFAGD) == 0x10, "JBIAMEODIHF.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
