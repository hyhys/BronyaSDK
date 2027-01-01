#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBJBACDPFOF_HHBFOPJDIOA_CTOR_OFFSET UNITYSDK_OFFSET(0x15218050)
#define EBJBACDPFOF_HHBFOPJDIOA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x15218060)
#define EBJBACDPFOF_HHBFOPJDIOA_JPPDJPLJIBC_OFFSET UNITYSDK_OFFSET(0x15218250)

namespace offsets {
struct EBJBACDPFOF__HHBFOPJDIOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80839u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDPEGPCJEME = 0x10u;
    static constexpr ::std::size_t kField_FNMALLOEKND = 0x14u;
    static constexpr ::std::size_t kField_ACKIEMLOEDI = 0x18u;
    static constexpr ::std::size_t kField_JPGJKKALABB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15218050u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x15218060u;
    static constexpr ::std::uintptr_t kRva_JPPDJPLJIBC = 0x15218250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBJBACDPFOF__HHBFOPJDIOA_TypeDefinitionIndex = 80839u;
#pragma pack(push, 1)
class EBJBACDPFOF__HHBFOPJDIOA : public ::Il2CppObject {
public:
    ::System::Single MDPEGPCJEME; // 0x10
    ::System::Single FNMALLOEKND; // 0x14
    ::System::Single ACKIEMLOEDI; // 0x18
    ::System::Single JPGJKKALABB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15218050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBJBACDPFOF_HHBFOPJDIOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBJBACDPFOF_HHBFOPJDIOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x15218060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBJBACDPFOF_HHBFOPJDIOA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBJBACDPFOF_HHBFOPJDIOA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JPPDJPLJIBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JPPDJPLJIBC { static constexpr ::std::uintptr_t rva = 0x15218250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPPDJPLJIBC"; using Fn = Fn_JPPDJPLJIBC; };
    ::System::Boolean JPPDJPLJIBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBJBACDPFOF_HHBFOPJDIOA_JPPDJPLJIBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBJBACDPFOF_HHBFOPJDIOA_JPPDJPLJIBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBJBACDPFOF__HHBFOPJDIOA) == 0x20, "EBJBACDPFOF__HHBFOPJDIOA size mismatch");
static_assert(offsetof(EBJBACDPFOF__HHBFOPJDIOA, MDPEGPCJEME) == 0x10, "EBJBACDPFOF__HHBFOPJDIOA.MDPEGPCJEME offset mismatch");
static_assert(offsetof(EBJBACDPFOF__HHBFOPJDIOA, FNMALLOEKND) == 0x14, "EBJBACDPFOF__HHBFOPJDIOA.FNMALLOEKND offset mismatch");
static_assert(offsetof(EBJBACDPFOF__HHBFOPJDIOA, ACKIEMLOEDI) == 0x18, "EBJBACDPFOF__HHBFOPJDIOA.ACKIEMLOEDI offset mismatch");
static_assert(offsetof(EBJBACDPFOF__HHBFOPJDIOA, JPGJKKALABB) == 0x1C, "EBJBACDPFOF__HHBFOPJDIOA.JPGJKKALABB offset mismatch");
UNITYSDK_DIAG_POP
