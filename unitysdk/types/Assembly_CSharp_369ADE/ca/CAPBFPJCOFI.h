#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAPBFPJCOFI_CTOR_OFFSET UNITYSDK_OFFSET(0xD54BA50)
#define CAPBFPJCOFI_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xD54BA60)
#define CAPBFPJCOFI_GGCGPDALAHJ_OFFSET UNITYSDK_OFFSET(0xD79F050)
#define CAPBFPJCOFI_KCFLNGHMPLN_OFFSET UNITYSDK_OFFSET(0xD79F2F0)
#define CAPBFPJCOFI_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xD79F4D0)
#define CAPBFPJCOFI_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xD79F2B0)

namespace offsets {
struct CAPBFPJCOFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81541u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD54BA50u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xD54BA60u;
    static constexpr ::std::uintptr_t kRva_GGCGPDALAHJ = 0xD79F050u;
    static constexpr ::std::uintptr_t kRva_KCFLNGHMPLN = 0xD79F2F0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xD79F4D0u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xD79F2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAPBFPJCOFI_TypeDefinitionIndex = 81541u;
#pragma pack(push, 1)
class CAPBFPJCOFI : public ::Il2CppObject {
public:
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD54BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPBFPJCOFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPBFPJCOFI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xD54BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPBFPJCOFI_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPBFPJCOFI_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGCGPDALAHJ = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GGCGPDALAHJ { static constexpr ::std::uintptr_t rva = 0xD79F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCGPDALAHJ"; using Fn = Fn_GGCGPDALAHJ; };
    ::System::Boolean GGCGPDALAHJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPBFPJCOFI_GGCGPDALAHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPBFPJCOFI_GGCGPDALAHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCFLNGHMPLN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KCFLNGHMPLN { static constexpr ::std::uintptr_t rva = 0xD79F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCFLNGHMPLN"; using Fn = Fn_KCFLNGHMPLN; };
    ::System::Void KCFLNGHMPLN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPBFPJCOFI_KCFLNGHMPLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPBFPJCOFI_KCFLNGHMPLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xD79F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPBFPJCOFI_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPBFPJCOFI_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xD79F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    static ::System::Boolean KKKIONIDKFA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPBFPJCOFI_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPBFPJCOFI_KKKIONIDKFA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAPBFPJCOFI) == 0x18, "CAPBFPJCOFI size mismatch");
static_assert(offsetof(CAPBFPJCOFI, EEFMDEHLLFI) == 0x10, "CAPBFPJCOFI.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
