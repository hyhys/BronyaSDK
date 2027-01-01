#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIFCLJJAOFJ.h"

#define KLDGLJNPMHO_CTOR_OFFSET UNITYSDK_OFFSET(0xC43D8D0)
#define KLDGLJNPMHO_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC43CF00)
#define KLDGLJNPMHO_HCDPIBFLAME_OFFSET UNITYSDK_OFFSET(0xC43CFE0)
#define KLDGLJNPMHO_DMEMNMNHCFE_OFFSET UNITYSDK_OFFSET(0xC43D490)
#define KLDGLJNPMHO_JFJANJDEICB_OFFSET UNITYSDK_OFFSET(0xC43D7F0)

namespace offsets {
struct KLDGLJNPMHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56020u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNAJLHOLGEK = 0x20u;
    static constexpr ::std::size_t kField_KKGOHAFJPJI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC43D8D0u;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xC43CF00u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_HCDPIBFLAME = 0xC43CFE0u;
    static constexpr ::std::uintptr_t kRva_DMEMNMNHCFE = 0xC43D490u;
    static constexpr ::std::uintptr_t kRva_JFJANJDEICB = 0xC43D7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLDGLJNPMHO_TypeDefinitionIndex = 56020u;
#pragma pack(push, 1)
class KLDGLJNPMHO : public ::KIFCLJJAOFJ {
public:
    ::Il2CppList<::JPJHKCDGGIK>* HNAJLHOLGEK; // 0x20
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::JPJHKCDGGIK>*>* KKGOHAFJPJI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC43D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDGLJNPMHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDGLJNPMHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xC43CF00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDGLJNPMHO_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDGLJNPMHO_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HCDPIBFLAME = ::System::Void (*)(void*, ::BFBIICACCMB*, ::RPG::GameCore::TaskContext*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_HCDPIBFLAME { static constexpr ::std::uintptr_t rva = 0xC43CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDPIBFLAME"; using Fn = Fn_HCDPIBFLAME; };
    ::System::Void HCDPIBFLAME(::BFBIICACCMB* a1, ::RPG::GameCore::TaskContext* a2, ::MNBNFBAMKKI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDGLJNPMHO_HCDPIBFLAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFBIICACCMB*, ::RPG::GameCore::TaskContext*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDGLJNPMHO_HCDPIBFLAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DMEMNMNHCFE = ::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_DMEMNMNHCFE { static constexpr ::std::uintptr_t rva = 0xC43D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMEMNMNHCFE"; using Fn = Fn_DMEMNMNHCFE; };
    ::System::Void DMEMNMNHCFE(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDGLJNPMHO_DMEMNMNHCFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDGLJNPMHO_DMEMNMNHCFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFJANJDEICB = ::Il2CppList<::JPJHKCDGGIK>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JFJANJDEICB { static constexpr ::std::uintptr_t rva = 0xC43D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJANJDEICB"; using Fn = Fn_JFJANJDEICB; };
    ::Il2CppList<::JPJHKCDGGIK>* JFJANJDEICB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDGLJNPMHO_JFJANJDEICB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JPJHKCDGGIK>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDGLJNPMHO_JFJANJDEICB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLDGLJNPMHO) == 0x30, "KLDGLJNPMHO size mismatch");
static_assert(offsetof(KLDGLJNPMHO, HNAJLHOLGEK) == 0x20, "KLDGLJNPMHO.HNAJLHOLGEK offset mismatch");
static_assert(offsetof(KLDGLJNPMHO, KKGOHAFJPJI) == 0x28, "KLDGLJNPMHO.KKGOHAFJPJI offset mismatch");
UNITYSDK_DIAG_POP
