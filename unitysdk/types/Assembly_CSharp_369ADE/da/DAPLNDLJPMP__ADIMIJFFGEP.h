#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAPLNDLJPMP__ELoadingWaitType.h"

#define DAPLNDLJPMP_ADIMIJFFGEP_CTOR_OFFSET UNITYSDK_OFFSET(0xF5C1B10)
#define DAPLNDLJPMP_ADIMIJFFGEP_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5C2130)
#define DAPLNDLJPMP_ADIMIJFFGEP_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xF5C20A0)
#define DAPLNDLJPMP_ADIMIJFFGEP_CGPBIGCEMCC_OFFSET UNITYSDK_OFFSET(0xF5C20B0)
#define DAPLNDLJPMP_ADIMIJFFGEP_IBCMCHCAELH_OFFSET UNITYSDK_OFFSET(0xF5BFED0)
#define DAPLNDLJPMP_ADIMIJFFGEP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF5BA110)
#define DAPLNDLJPMP_ADIMIJFFGEP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF5BFDA0)
#define DAPLNDLJPMP_ADIMIJFFGEP_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xF5BB6A0)

namespace offsets {
struct DAPLNDLJPMP__ADIMIJFFGEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62102u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLAIFKFKKAC = 0x10u;
    static constexpr ::std::size_t kField_IFEPJHGNCOI = 0x14u;
    static constexpr ::std::uint32_t kStatic_NABECBBIMHH = 0x78B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5C1B10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF5C2130u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xF5C20A0u;
    static constexpr ::std::uintptr_t kRva_CGPBIGCEMCC = 0xF5C20B0u;
    static constexpr ::std::uintptr_t kRva_IBCMCHCAELH = 0xF5BFED0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF5BA110u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF5BFDA0u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xF5BB6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAPLNDLJPMP__ADIMIJFFGEP_TypeDefinitionIndex = 62102u;
#pragma pack(push, 1)
class DAPLNDLJPMP__ADIMIJFFGEP : public ::Il2CppObject {
public:
    ::DAPLNDLJPMP__ELoadingWaitType MLAIFKFKKAC; // 0x10
    ::System::Single IFEPJHGNCOI; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_NABECBBIMHH() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DAPLNDLJPMP__ADIMIJFFGEP_TypeDefinitionIndex, 0x78B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5C1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_ADIMIJFFGEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_ADIMIJFFGEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF5C2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_ADIMIJFFGEP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_ADIMIJFFGEP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xF5C20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_ADIMIJFFGEP_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_ADIMIJFFGEP_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGPBIGCEMCC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CGPBIGCEMCC { static constexpr ::std::uintptr_t rva = 0xF5C20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGPBIGCEMCC"; using Fn = Fn_CGPBIGCEMCC; };
    ::System::Single CGPBIGCEMCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_ADIMIJFFGEP_CGPBIGCEMCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_ADIMIJFFGEP_CGPBIGCEMCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBCMCHCAELH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IBCMCHCAELH { static constexpr ::std::uintptr_t rva = 0xF5BFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCMCHCAELH"; using Fn = Fn_IBCMCHCAELH; };
    ::System::Single IBCMCHCAELH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_ADIMIJFFGEP_IBCMCHCAELH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_ADIMIJFFGEP_IBCMCHCAELH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::DAPLNDLJPMP__ELoadingWaitType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF5BA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::DAPLNDLJPMP__ELoadingWaitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_ADIMIJFFGEP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAPLNDLJPMP__ELoadingWaitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_ADIMIJFFGEP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF5BFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Boolean JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_ADIMIJFFGEP_JLANKNHFKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_ADIMIJFFGEP_JLANKNHFKCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xF5BB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Single CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_ADIMIJFFGEP_CIHFGJDCHIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_ADIMIJFFGEP_CIHFGJDCHIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAPLNDLJPMP__ADIMIJFFGEP) == 0x18, "DAPLNDLJPMP__ADIMIJFFGEP size mismatch");
static_assert(offsetof(DAPLNDLJPMP__ADIMIJFFGEP, MLAIFKFKKAC) == 0x10, "DAPLNDLJPMP__ADIMIJFFGEP.MLAIFKFKKAC offset mismatch");
static_assert(offsetof(DAPLNDLJPMP__ADIMIJFFGEP, IFEPJHGNCOI) == 0x14, "DAPLNDLJPMP__ADIMIJFFGEP.IFEPJHGNCOI offset mismatch");
UNITYSDK_DIAG_POP
