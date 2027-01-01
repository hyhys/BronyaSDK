#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOKBBNJLKLN_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC9CC0)
#define IOKBBNJLKLN_BKHBLAGGPEF_OFFSET UNITYSDK_OFFSET(0xBEC9DE0)
#define IOKBBNJLKLN_FMDJFNAPJCP_OFFSET UNITYSDK_OFFSET(0xBECA030)
#define IOKBBNJLKLN_JLGPOJKDPBC_OFFSET UNITYSDK_OFFSET(0xBECA270)
#define IOKBBNJLKLN_KCPOLIHBPDB_OFFSET UNITYSDK_OFFSET(0xBECAE60)
#define IOKBBNJLKLN_GBCLPGHOIBC_OFFSET UNITYSDK_OFFSET(0xBECB810)
#define IOKBBNJLKLN_LKGAOBBOPHE_OFFSET UNITYSDK_OFFSET(0xBECB900)
#define IOKBBNJLKLN_ACJIJEGNHEH_OFFSET UNITYSDK_OFFSET(0xBECC260)
#define IOKBBNJLKLN_ACJIJEGNHEH_OFFSET_2 UNITYSDK_OFFSET(0xBECC3E0)

namespace offsets {
struct IOKBBNJLKLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67144u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGHKIAJMNCP = 0x10u;
    static constexpr ::std::size_t kField_KPKAEPANNGD = 0x18u;
    static constexpr ::std::size_t kField_MJGJDDBMIEL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC9CC0u;
    static constexpr ::std::uintptr_t kRva_BKHBLAGGPEF = 0xBEC9DE0u;
    static constexpr ::std::uintptr_t kRva_FMDJFNAPJCP = 0xBECA030u;
    static constexpr ::std::uintptr_t kRva_JLGPOJKDPBC = 0xBECA270u;
    static constexpr ::std::uintptr_t kRva_KCPOLIHBPDB = 0xBECAE60u;
    static constexpr ::std::uintptr_t kRva_GBCLPGHOIBC = 0xBECB810u;
    static constexpr ::std::uintptr_t kRva_LKGAOBBOPHE = 0xBECB900u;
    static constexpr ::std::uintptr_t kRva_ACJIJEGNHEH = 0xBECC260u;
    static constexpr ::std::uintptr_t kRva_ACJIJEGNHEH_2 = 0xBECC3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOKBBNJLKLN_TypeDefinitionIndex = 67144u;
#pragma pack(push, 1)
class IOKBBNJLKLN : public ::Il2CppObject {
public:
    ::Il2CppList<::HDBLOCLJPOF*>* BGHKIAJMNCP; // 0x10
    ::EMOHACFGKLF* KPKAEPANNGD; // 0x18
    ::System::Random* MJGJDDBMIEL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, ::System::Double, ::Il2CppList<::HDBLOCLJPOF*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, ::System::Double a2, ::Il2CppList<::HDBLOCLJPOF*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKBBNJLKLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Double, ::Il2CppList<::HDBLOCLJPOF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKBBNJLKLN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BKHBLAGGPEF = ::System::Double (*)(void*, ::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_BKHBLAGGPEF { static constexpr ::std::uintptr_t rva = 0xBEC9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKHBLAGGPEF"; using Fn = Fn_BKHBLAGGPEF; };
    ::System::Double BKHBLAGGPEF(::System::Double a1, ::System::Double a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKBBNJLKLN_BKHBLAGGPEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKBBNJLKLN_BKHBLAGGPEF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FMDJFNAPJCP = ::System::Double (*)(void*, ::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_FMDJFNAPJCP { static constexpr ::std::uintptr_t rva = 0xBECA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMDJFNAPJCP"; using Fn = Fn_FMDJFNAPJCP; };
    ::System::Double FMDJFNAPJCP(::System::Double a1, ::System::Double a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKBBNJLKLN_FMDJFNAPJCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKBBNJLKLN_FMDJFNAPJCP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLGPOJKDPBC = ::HDBLOCLJPOF* (*)(void*, ::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook_JLGPOJKDPBC { static constexpr ::std::uintptr_t rva = 0xBECA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLGPOJKDPBC"; using Fn = Fn_JLGPOJKDPBC; };
    ::HDBLOCLJPOF* JLGPOJKDPBC(::System::Double a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKBBNJLKLN_JLGPOJKDPBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDBLOCLJPOF* (*)(void*, ::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKBBNJLKLN_JLGPOJKDPBC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KCPOLIHBPDB = ::HDBLOCLJPOF* (*)(void*, ::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook_KCPOLIHBPDB { static constexpr ::std::uintptr_t rva = 0xBECAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPOLIHBPDB"; using Fn = Fn_KCPOLIHBPDB; };
    ::HDBLOCLJPOF* KCPOLIHBPDB(::System::Double a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKBBNJLKLN_KCPOLIHBPDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDBLOCLJPOF* (*)(void*, ::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKBBNJLKLN_KCPOLIHBPDB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBCLPGHOIBC = ::System::Double (*)(void*, ::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_GBCLPGHOIBC { static constexpr ::std::uintptr_t rva = 0xBECB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBCLPGHOIBC"; using Fn = Fn_GBCLPGHOIBC; };
    ::System::Double GBCLPGHOIBC(::System::Double a1, ::System::Double a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKBBNJLKLN_GBCLPGHOIBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKBBNJLKLN_GBCLPGHOIBC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LKGAOBBOPHE = ::HDBLOCLJPOF* (*)(void*, ::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook_LKGAOBBOPHE { static constexpr ::std::uintptr_t rva = 0xBECB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKGAOBBOPHE"; using Fn = Fn_LKGAOBBOPHE; };
    ::HDBLOCLJPOF* LKGAOBBOPHE(::System::Double a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKBBNJLKLN_LKGAOBBOPHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDBLOCLJPOF* (*)(void*, ::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKBBNJLKLN_LKGAOBBOPHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACJIJEGNHEH = ::HDBLOCLJPOF* (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_ACJIJEGNHEH { static constexpr ::std::uintptr_t rva = 0xBECC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJIJEGNHEH"; using Fn = Fn_ACJIJEGNHEH; };
    ::HDBLOCLJPOF* ACJIJEGNHEH(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKBBNJLKLN_ACJIJEGNHEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDBLOCLJPOF* (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKBBNJLKLN_ACJIJEGNHEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACJIJEGNHEH_2 = ::HDBLOCLJPOF* (*)(void*, ::HDBLOCLJPOF*, const ::MethodInfo*);
    struct Hook_ACJIJEGNHEH_2 { static constexpr ::std::uintptr_t rva = 0xBECC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJIJEGNHEH"; using Fn = Fn_ACJIJEGNHEH_2; };
    ::HDBLOCLJPOF* ACJIJEGNHEH_2(::HDBLOCLJPOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKBBNJLKLN_ACJIJEGNHEH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDBLOCLJPOF* (*)(void*, ::HDBLOCLJPOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKBBNJLKLN_ACJIJEGNHEH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOKBBNJLKLN) == 0x28, "IOKBBNJLKLN size mismatch");
static_assert(offsetof(IOKBBNJLKLN, BGHKIAJMNCP) == 0x10, "IOKBBNJLKLN.BGHKIAJMNCP offset mismatch");
static_assert(offsetof(IOKBBNJLKLN, KPKAEPANNGD) == 0x18, "IOKBBNJLKLN.KPKAEPANNGD offset mismatch");
static_assert(offsetof(IOKBBNJLKLN, MJGJDDBMIEL) == 0x20, "IOKBBNJLKLN.MJGJDDBMIEL offset mismatch");
UNITYSDK_DIAG_POP
