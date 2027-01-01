#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLMPDOKOLAC_CTOR_OFFSET UNITYSDK_OFFSET(0xCA08560)
#define MLMPDOKOLAC_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xCA08480)
#define MLMPDOKOLAC_NDHLMGIFJEJ_OFFSET UNITYSDK_OFFSET(0xCA085E0)
#define MLMPDOKOLAC_CKAACDILAEI_OFFSET UNITYSDK_OFFSET(0xCA086C0)
#define MLMPDOKOLAC_EEIMBNHIAGG_OFFSET UNITYSDK_OFFSET(0xCA08800)
#define MLMPDOKOLAC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCA08870)
#define MLMPDOKOLAC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCA08900)

namespace offsets {
struct MLMPDOKOLAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72963u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKOHNICILOJ = 0x10u;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x8D40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA08560u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xCA08480u;
    static constexpr ::std::uintptr_t kRva_NDHLMGIFJEJ = 0xCA085E0u;
    static constexpr ::std::uintptr_t kRva_CKAACDILAEI = 0xCA086C0u;
    static constexpr ::std::uintptr_t kRva_EEIMBNHIAGG = 0xCA08800u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCA08870u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCA08900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLMPDOKOLAC_TypeDefinitionIndex = 72963u;
#pragma pack(push, 1)
class MLMPDOKOLAC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::PEKCKMDIAFL*>* BKOHNICILOJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MLMPDOKOLAC** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::MLMPDOKOLAC**>(::Il2CppClass::GetStaticFieldFromIndex(MLMPDOKOLAC_TypeDefinitionIndex, 0x8D40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA08560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMPDOKOLAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMPDOKOLAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::MLMPDOKOLAC* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xCA08480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::MLMPDOKOLAC* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMPDOKOLAC_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLMPDOKOLAC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMPDOKOLAC_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NDHLMGIFJEJ = ::PEKCKMDIAFL* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NDHLMGIFJEJ { static constexpr ::std::uintptr_t rva = 0xCA085E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDHLMGIFJEJ"; using Fn = Fn_NDHLMGIFJEJ; };
    ::PEKCKMDIAFL* NDHLMGIFJEJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMPDOKOLAC_NDHLMGIFJEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEKCKMDIAFL* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMPDOKOLAC_NDHLMGIFJEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKAACDILAEI = ::System::Void (*)(void*, ::PEKCKMDIAFL*, const ::MethodInfo*);
    struct Hook_CKAACDILAEI { static constexpr ::std::uintptr_t rva = 0xCA086C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKAACDILAEI"; using Fn = Fn_CKAACDILAEI; };
    ::System::Void CKAACDILAEI(::PEKCKMDIAFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMPDOKOLAC_CKAACDILAEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEKCKMDIAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMPDOKOLAC_CKAACDILAEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEIMBNHIAGG = ::System::Void (*)(void*, ::PEKCKMDIAFL*, const ::MethodInfo*);
    struct Hook_EEIMBNHIAGG { static constexpr ::std::uintptr_t rva = 0xCA08800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEIMBNHIAGG"; using Fn = Fn_EEIMBNHIAGG; };
    ::System::Void EEIMBNHIAGG(::PEKCKMDIAFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMPDOKOLAC_EEIMBNHIAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEKCKMDIAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMPDOKOLAC_EEIMBNHIAGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCA08870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMPDOKOLAC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMPDOKOLAC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCA08900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMPDOKOLAC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMPDOKOLAC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLMPDOKOLAC) == 0x18, "MLMPDOKOLAC size mismatch");
static_assert(offsetof(MLMPDOKOLAC, BKOHNICILOJ) == 0x10, "MLMPDOKOLAC.BKOHNICILOJ offset mismatch");
UNITYSDK_DIAG_POP
