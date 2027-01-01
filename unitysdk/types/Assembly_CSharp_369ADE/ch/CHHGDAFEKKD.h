#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHHGDAFEKKD_CTOR_OFFSET UNITYSDK_OFFSET(0xE2A0890)
#define CHHGDAFEKKD_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2A08A0)
#define CHHGDAFEKKD_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xE29FC70)
#define CHHGDAFEKKD_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xE2A0640)
#define CHHGDAFEKKD_AHBJHKPHOKC_OFFSET UNITYSDK_OFFSET(0xE2A0770)
#define CHHGDAFEKKD_DBCJCOGGODF_OFFSET UNITYSDK_OFFSET(0xE2A01D0)
#define CHHGDAFEKKD_KADJIDHNIEM_OFFSET UNITYSDK_OFFSET(0xE29FFE0)

namespace offsets {
struct CHHGDAFEKKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50547u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DEIAMJBMIJC = 0x77CF0u;
    static constexpr ::std::uint32_t kStatic_BJFDNCIIEJH = 0x163F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2A0890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2A08A0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xE29FC70u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xE2A0640u;
    static constexpr ::std::uintptr_t kRva_AHBJHKPHOKC = 0xE2A0770u;
    static constexpr ::std::uintptr_t kRva_DBCJCOGGODF = 0xE2A01D0u;
    static constexpr ::std::uintptr_t kRva_KADJIDHNIEM = 0xE29FFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHHGDAFEKKD_TypeDefinitionIndex = 50547u;
#pragma pack(push, 1)
class CHHGDAFEKKD : public ::Il2CppObject {
public:
    using LIIADGIJNOO = ::CHHGDAFEKKD__LIIADGIJNOO;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::CHHGDAFEKKD__LIIADGIJNOO>** StaticGet_DEIAMJBMIJC() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::CHHGDAFEKKD__LIIADGIJNOO>**>(::Il2CppClass::GetStaticFieldFromIndex(CHHGDAFEKKD_TypeDefinitionIndex, 0x77CF0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BJFDNCIIEJH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CHHGDAFEKKD_TypeDefinitionIndex, 0x163F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2A0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHGDAFEKKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHGDAFEKKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2A08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHGDAFEKKD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHGDAFEKKD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xE29FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    static ::System::Void EGFCFCBHJJP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHGDAFEKKD_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHGDAFEKKD_EGFCFCBHJJP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::EnviromentSystem::EnviromentProfile* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xE2A0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::EnviromentSystem::EnviromentProfile* ACMKLFOMPFC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHGDAFEKKD_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EnviromentSystem::EnviromentProfile* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHGDAFEKKD_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AHBJHKPHOKC = ::COGBNIGPJPO* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AHBJHKPHOKC { static constexpr ::std::uintptr_t rva = 0xE2A0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHBJHKPHOKC"; using Fn = Fn_AHBJHKPHOKC; };
    static ::COGBNIGPJPO* AHBJHKPHOKC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHGDAFEKKD_AHBJHKPHOKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COGBNIGPJPO* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHGDAFEKKD_AHBJHKPHOKC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DBCJCOGGODF = ::System::Void (*)(::System::String*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook_DBCJCOGGODF { static constexpr ::std::uintptr_t rva = 0xE2A01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBCJCOGGODF"; using Fn = Fn_DBCJCOGGODF; };
    static ::System::Void DBCJCOGGODF(::System::String* a1, ::EnviromentSystem::EnviromentProfile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHGDAFEKKD_DBCJCOGGODF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHGDAFEKKD_DBCJCOGGODF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KADJIDHNIEM = ::EnviromentSystem::EnviromentProfile* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KADJIDHNIEM { static constexpr ::std::uintptr_t rva = 0xE29FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KADJIDHNIEM"; using Fn = Fn_KADJIDHNIEM; };
    static ::EnviromentSystem::EnviromentProfile* KADJIDHNIEM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHGDAFEKKD_KADJIDHNIEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EnviromentSystem::EnviromentProfile* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHGDAFEKKD_KADJIDHNIEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHHGDAFEKKD) == 0x10, "CHHGDAFEKKD size mismatch");
UNITYSDK_DIAG_POP
