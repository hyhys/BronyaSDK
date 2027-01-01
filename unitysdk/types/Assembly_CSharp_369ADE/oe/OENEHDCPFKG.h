#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OENEHDCPFKG_CTOR_OFFSET UNITYSDK_OFFSET(0xCF0A7A0)
#define OENEHDCPFKG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCF0A870)
#define OENEHDCPFKG_NLDCHAIOMBJ_OFFSET UNITYSDK_OFFSET(0xCF0AC90)
#define OENEHDCPFKG_MJGJMPGIKDC_OFFSET UNITYSDK_OFFSET(0xCF0ABE0)

namespace offsets {
struct OENEHDCPFKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81576u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_LELLJFPOBBK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF0A7A0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCF0A870u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_NLDCHAIOMBJ = 0xCF0AC90u;
    static constexpr ::std::uintptr_t kRva_MJGJMPGIKDC = 0xCF0ABE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OENEHDCPFKG_TypeDefinitionIndex = 81576u;
#pragma pack(push, 1)
class OENEHDCPFKG : public ::Il2CppObject {
public:
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
    ::Il2CppObject* LELLJFPOBBK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF0A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENEHDCPFKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENEHDCPFKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCF0A870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENEHDCPFKG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENEHDCPFKG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NLDCHAIOMBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLDCHAIOMBJ { static constexpr ::std::uintptr_t rva = 0xCF0AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDCHAIOMBJ"; using Fn = Fn_NLDCHAIOMBJ; };
    ::System::Void NLDCHAIOMBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENEHDCPFKG_NLDCHAIOMBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENEHDCPFKG_NLDCHAIOMBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGJMPGIKDC = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MJGJMPGIKDC { static constexpr ::std::uintptr_t rva = 0xCF0ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGJMPGIKDC"; using Fn = Fn_MJGJMPGIKDC; };
    ::System::Single MJGJMPGIKDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENEHDCPFKG_MJGJMPGIKDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENEHDCPFKG_MJGJMPGIKDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OENEHDCPFKG) == 0x28, "OENEHDCPFKG size mismatch");
static_assert(offsetof(OENEHDCPFKG, EEFMDEHLLFI) == 0x10, "OENEHDCPFKG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(OENEHDCPFKG, PDENFEFCAGN) == 0x18, "OENEHDCPFKG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(OENEHDCPFKG, LELLJFPOBBK) == 0x20, "OENEHDCPFKG.LELLJFPOBBK offset mismatch");
UNITYSDK_DIAG_POP
