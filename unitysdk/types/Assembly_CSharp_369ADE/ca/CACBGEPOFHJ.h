#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CACBGEPOFHJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xD51F540)
#define CACBGEPOFHJ_DAGNMHGKNIJ_OFFSET UNITYSDK_OFFSET(0xD51F160)
#define CACBGEPOFHJ_KDEFJFLPODP_OFFSET UNITYSDK_OFFSET(0xD51F4C0)
#define CACBGEPOFHJ_HEOLNDKJGEH_OFFSET UNITYSDK_OFFSET(0xD51F320)

namespace offsets {
struct CACBGEPOFHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63902u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NJBINOCOCED = 0x6D220u;
    static constexpr ::std::uint32_t kStatic_HKODCLIDLAI = 0x6D228u;
    static constexpr ::std::uint32_t kStatic_EDMGDJLAOLP = 0x6D230u;
    static constexpr ::std::uint32_t kStatic_ACLDOADLKGE = 0x6D238u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD51F540u;
    static constexpr ::std::uintptr_t kRva_DAGNMHGKNIJ = 0xD51F160u;
    static constexpr ::std::uintptr_t kRva_KDEFJFLPODP = 0xD51F4C0u;
    static constexpr ::std::uintptr_t kRva_HEOLNDKJGEH = 0xD51F320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CACBGEPOFHJ_TypeDefinitionIndex = 63902u;
#pragma pack(push, 1)
class CACBGEPOFHJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_NJBINOCOCED() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(CACBGEPOFHJ_TypeDefinitionIndex, 0x6D220u));
    }
    [[nodiscard]] static ::System::String** StaticGet_HKODCLIDLAI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(CACBGEPOFHJ_TypeDefinitionIndex, 0x6D228u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EDMGDJLAOLP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(CACBGEPOFHJ_TypeDefinitionIndex, 0x6D230u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ACLDOADLKGE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(CACBGEPOFHJ_TypeDefinitionIndex, 0x6D238u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD51F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACBGEPOFHJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACBGEPOFHJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DAGNMHGKNIJ = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_DAGNMHGKNIJ { static constexpr ::std::uintptr_t rva = 0xD51F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAGNMHGKNIJ"; using Fn = Fn_DAGNMHGKNIJ; };
    static ::System::String* DAGNMHGKNIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACBGEPOFHJ_DAGNMHGKNIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACBGEPOFHJ_DAGNMHGKNIJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KDEFJFLPODP = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_KDEFJFLPODP { static constexpr ::std::uintptr_t rva = 0xD51F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDEFJFLPODP"; using Fn = Fn_KDEFJFLPODP; };
    static ::System::String* KDEFJFLPODP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACBGEPOFHJ_KDEFJFLPODP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACBGEPOFHJ_KDEFJFLPODP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HEOLNDKJGEH = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HEOLNDKJGEH { static constexpr ::std::uintptr_t rva = 0xD51F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEOLNDKJGEH"; using Fn = Fn_HEOLNDKJGEH; };
    static ::System::String* HEOLNDKJGEH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACBGEPOFHJ_HEOLNDKJGEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACBGEPOFHJ_HEOLNDKJGEH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CACBGEPOFHJ) == 0x10, "CACBGEPOFHJ size mismatch");
UNITYSDK_DIAG_POP
