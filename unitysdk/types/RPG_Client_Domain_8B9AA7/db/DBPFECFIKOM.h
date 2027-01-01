#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBPFECFIKOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E508C90)
#define DBPFECFIKOM_GET_TARGETTRAITTYPES_OFFSET UNITYSDK_OFFSET(0x1E512110)
#define DBPFECFIKOM_GET_TRAITSTRACKER_OFFSET UNITYSDK_OFFSET(0x1E512120)
#define DBPFECFIKOM_NEKLMMHMCFB_OFFSET UNITYSDK_OFFSET(0x1E512130)
#define DBPFECFIKOM_PFABKAHHLDA_OFFSET UNITYSDK_OFFSET(0x1E512180)
#define DBPFECFIKOM_JKLEJJFEFLD_OFFSET UNITYSDK_OFFSET(0x1E512200)
#define DBPFECFIKOM_DLOFLHEPLBM_OFFSET UNITYSDK_OFFSET(0x1E512300)
#define DBPFECFIKOM_GNJHPPMMLKO_OFFSET UNITYSDK_OFFSET(0x1E512400)
#define DBPFECFIKOM_HJNELDDMENH_OFFSET UNITYSDK_OFFSET(0x1E512490)

namespace offsets {
struct DBPFECFIKOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43458u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitsTracker_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TargetTraitTypes_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E508C90u;
    static constexpr ::std::uintptr_t kRva_get_TargetTraitTypes = 0x1E512110u;
    static constexpr ::std::uintptr_t kRva_get_TraitsTracker = 0x1E512120u;
    static constexpr ::std::uintptr_t kRva_NEKLMMHMCFB = 0x1E512130u;
    static constexpr ::std::uintptr_t kRva_PFABKAHHLDA = 0x1E512180u;
    static constexpr ::std::uintptr_t kRva_JKLEJJFEFLD = 0x1E512200u;
    static constexpr ::std::uintptr_t kRva_DLOFLHEPLBM = 0x1E512300u;
    static constexpr ::std::uintptr_t kRva_GNJHPPMMLKO = 0x1E512400u;
    static constexpr ::std::uintptr_t kRva_HJNELDDMENH = 0x1E512490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBPFECFIKOM_TypeDefinitionIndex = 43458u;
#pragma pack(push, 1)
class DBPFECFIKOM : public ::Il2CppObject {
public:
    ::AIADLOGFPCD* m_TraitsTracker_k_u_BackingField; // 0x10
    ::FJOADPKDFLC* m_TargetTraitTypes_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJOADPKDFLC*, ::ALDMDBEKHPL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E508C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJOADPKDFLC* a1, ::ALDMDBEKHPL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPFECFIKOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJOADPKDFLC*, ::ALDMDBEKHPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPFECFIKOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TargetTraitTypes = ::FJOADPKDFLC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTraitTypes { static constexpr ::std::uintptr_t rva = 0x1E512110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTraitTypes"; using Fn = Fn_get_TargetTraitTypes; };
    ::FJOADPKDFLC* get_TargetTraitTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPFECFIKOM_GET_TARGETTRAITTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJOADPKDFLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPFECFIKOM_GET_TARGETTRAITTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitsTracker = ::AIADLOGFPCD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitsTracker { static constexpr ::std::uintptr_t rva = 0x1E512120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitsTracker"; using Fn = Fn_get_TraitsTracker; };
    ::AIADLOGFPCD* get_TraitsTracker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPFECFIKOM_GET_TRAITSTRACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIADLOGFPCD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPFECFIKOM_GET_TRAITSTRACKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NEKLMMHMCFB = ::ALDMDBEKHPL* (*)(void*, const ::MethodInfo*);
    struct Hook_NEKLMMHMCFB { static constexpr ::std::uintptr_t rva = 0x1E512130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKLMMHMCFB"; using Fn = Fn_NEKLMMHMCFB; };
    ::ALDMDBEKHPL* NEKLMMHMCFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPFECFIKOM_NEKLMMHMCFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALDMDBEKHPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPFECFIKOM_NEKLMMHMCFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFABKAHHLDA = ::GJBMIABGPFP* (*)(void*, const ::MethodInfo*);
    struct Hook_PFABKAHHLDA { static constexpr ::std::uintptr_t rva = 0x1E512180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFABKAHHLDA"; using Fn = Fn_PFABKAHHLDA; };
    ::GJBMIABGPFP* PFABKAHHLDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPFECFIKOM_PFABKAHHLDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJBMIABGPFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPFECFIKOM_PFABKAHHLDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKLEJJFEFLD = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_JKLEJJFEFLD { static constexpr ::std::uintptr_t rva = 0x1E512200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLEJJFEFLD"; using Fn = Fn_JKLEJJFEFLD; };
    ::System::Void JKLEJJFEFLD(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPFECFIKOM_JKLEJJFEFLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPFECFIKOM_JKLEJJFEFLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLOFLHEPLBM = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DLOFLHEPLBM { static constexpr ::std::uintptr_t rva = 0x1E512300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLOFLHEPLBM"; using Fn = Fn_DLOFLHEPLBM; };
    ::System::Void DLOFLHEPLBM(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPFECFIKOM_DLOFLHEPLBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPFECFIKOM_DLOFLHEPLBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNJHPPMMLKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNJHPPMMLKO { static constexpr ::std::uintptr_t rva = 0x1E512400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNJHPPMMLKO"; using Fn = Fn_GNJHPPMMLKO; };
    ::System::Boolean GNJHPPMMLKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPFECFIKOM_GNJHPPMMLKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPFECFIKOM_GNJHPPMMLKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJNELDDMENH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HJNELDDMENH { static constexpr ::std::uintptr_t rva = 0x1E512490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJNELDDMENH"; using Fn = Fn_HJNELDDMENH; };
    ::Il2CppObject* HJNELDDMENH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPFECFIKOM_HJNELDDMENH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPFECFIKOM_HJNELDDMENH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBPFECFIKOM) == 0x20, "DBPFECFIKOM size mismatch");
static_assert(offsetof(DBPFECFIKOM, m_TraitsTracker_k_u_BackingField) == 0x10, "DBPFECFIKOM.m_TraitsTracker_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPFECFIKOM, m_TargetTraitTypes_k_u_BackingField) == 0x18, "DBPFECFIKOM.m_TargetTraitTypes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
