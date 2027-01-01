#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BOFJHGFAJBN.h"

#define KEBGBJKGKCG_CTOR_OFFSET UNITYSDK_OFFSET(0xC2E67E0)
#define KEBGBJKGKCG_LKINLAMMGID_OFFSET UNITYSDK_OFFSET(0xC2E67F0)
#define KEBGBJKGKCG_JPDHOPECIBM_OFFSET UNITYSDK_OFFSET(0xC2E6840)
#define KEBGBJKGKCG_JDJGMHFGAPH_OFFSET UNITYSDK_OFFSET(0xC2E6880)

namespace offsets {
struct KEBGBJKGKCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51587u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLLLKOCPFCC = 0x10u;
    static constexpr ::std::size_t kField_EIIMAEHCGBC = 0x18u;
    static constexpr ::std::size_t kField_OHLAKMEJKFA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2E67E0u;
    static constexpr ::std::uintptr_t kRva_LKINLAMMGID = 0xC2E67F0u;
    static constexpr ::std::uintptr_t kRva_JPDHOPECIBM = 0xC2E6840u;
    static constexpr int kSlot_JPDHOPECIBM = 4;
    static constexpr ::std::uintptr_t kRva_JDJGMHFGAPH = 0xC2E6880u;
    static constexpr int kSlot_JDJGMHFGAPH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEBGBJKGKCG_TypeDefinitionIndex = 51587u;
#pragma pack(push, 1)
class KEBGBJKGKCG : public ::BOFJHGFAJBN {
public:
    ::System::Int64 CLLLKOCPFCC; // 0x10
    ::System::Boolean EIIMAEHCGBC; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::Int64 OHLAKMEJKFA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2E67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBGBJKGKCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBGBJKGKCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKINLAMMGID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LKINLAMMGID { static constexpr ::std::uintptr_t rva = 0xC2E67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKINLAMMGID"; using Fn = Fn_LKINLAMMGID; };
    ::System::Boolean LKINLAMMGID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBGBJKGKCG_LKINLAMMGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBGBJKGKCG_LKINLAMMGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPDHOPECIBM = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_JPDHOPECIBM { static constexpr ::std::uintptr_t rva = 0xC2E6840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JPDHOPECIBM"; using Fn = Fn_JPDHOPECIBM; };
    ::System::Int64 JPDHOPECIBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBGBJKGKCG_JPDHOPECIBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBGBJKGKCG_JPDHOPECIBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_JPDHOPECIBM() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JDJGMHFGAPH = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_JDJGMHFGAPH { static constexpr ::std::uintptr_t rva = 0xC2E6880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JDJGMHFGAPH"; using Fn = Fn_JDJGMHFGAPH; };
    ::System::Int64 JDJGMHFGAPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBGBJKGKCG_JDJGMHFGAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBGBJKGKCG_JDJGMHFGAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_JDJGMHFGAPH() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEBGBJKGKCG) == 0x28, "KEBGBJKGKCG size mismatch");
static_assert(offsetof(KEBGBJKGKCG, CLLLKOCPFCC) == 0x10, "KEBGBJKGKCG.CLLLKOCPFCC offset mismatch");
static_assert(offsetof(KEBGBJKGKCG, EIIMAEHCGBC) == 0x18, "KEBGBJKGKCG.EIIMAEHCGBC offset mismatch");
static_assert(offsetof(KEBGBJKGKCG, OHLAKMEJKFA) == 0x20, "KEBGBJKGKCG.OHLAKMEJKFA offset mismatch");
UNITYSDK_DIAG_POP
