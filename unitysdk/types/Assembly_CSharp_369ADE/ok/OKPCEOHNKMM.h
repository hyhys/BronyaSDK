#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKPCEOHNKMM_CTOR_OFFSET UNITYSDK_OFFSET(0xCFEF9E0)
#define OKPCEOHNKMM_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCFEFA10)
#define OKPCEOHNKMM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCFEFC10)
#define OKPCEOHNKMM_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0xCFEFD00)
#define OKPCEOHNKMM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCFEFDE0)

namespace offsets {
struct OKPCEOHNKMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83773u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x10u;
    static constexpr ::std::size_t kField_EPKIDMNCGAA = 0x18u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x20u;
    static constexpr ::std::size_t kField_BKMLJMADLGL = 0x24u;
    static constexpr ::std::size_t kField_AJILPHGIIKO = 0x28u;
    static constexpr ::std::size_t kField_JGLKOOAFOBO = 0x2Cu;
    static constexpr ::std::size_t kField_MDALIGIMJLE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFEF9E0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCFEFA10u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCFEFC10u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0xCFEFD00u;
    static constexpr int kSlot_KAGICIAJEEA = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCFEFDE0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKPCEOHNKMM_TypeDefinitionIndex = 83773u;
#pragma pack(push, 1)
class OKPCEOHNKMM : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* OJAHLJGABMJ; // 0x10
    ::MOGBNBGMIHF* EPKIDMNCGAA; // 0x18
    ::System::Single HBDJCFFDGDD; // 0x20
    ::System::Single BKMLJMADLGL; // 0x24
    ::System::Single AJILPHGIIKO; // 0x28
    ::System::Single JGLKOOAFOBO; // 0x2C
    ::System::Single MDALIGIMJLE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFEF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPCEOHNKMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPCEOHNKMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCFEFA10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::ODCELNBAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPCEOHNKMM_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPCEOHNKMM_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::ODCELNBAEIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCFEFC10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPCEOHNKMM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPCEOHNKMM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0xCFEFD00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPCEOHNKMM_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPCEOHNKMM_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCFEFDE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPCEOHNKMM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPCEOHNKMM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKPCEOHNKMM) == 0x38, "OKPCEOHNKMM size mismatch");
static_assert(offsetof(OKPCEOHNKMM, OJAHLJGABMJ) == 0x10, "OKPCEOHNKMM.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(OKPCEOHNKMM, EPKIDMNCGAA) == 0x18, "OKPCEOHNKMM.EPKIDMNCGAA offset mismatch");
static_assert(offsetof(OKPCEOHNKMM, HBDJCFFDGDD) == 0x20, "OKPCEOHNKMM.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(OKPCEOHNKMM, BKMLJMADLGL) == 0x24, "OKPCEOHNKMM.BKMLJMADLGL offset mismatch");
static_assert(offsetof(OKPCEOHNKMM, AJILPHGIIKO) == 0x28, "OKPCEOHNKMM.AJILPHGIIKO offset mismatch");
static_assert(offsetof(OKPCEOHNKMM, JGLKOOAFOBO) == 0x2C, "OKPCEOHNKMM.JGLKOOAFOBO offset mismatch");
static_assert(offsetof(OKPCEOHNKMM, MDALIGIMJLE) == 0x30, "OKPCEOHNKMM.MDALIGIMJLE offset mismatch");
UNITYSDK_DIAG_POP
