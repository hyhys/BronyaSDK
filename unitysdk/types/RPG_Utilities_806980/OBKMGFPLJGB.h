#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBKMGFPLJGB_CTOR_OFFSET UNITYSDK_OFFSET(0x20DBAD50)
#define OBKMGFPLJGB_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x20DBACC0)
#define OBKMGFPLJGB_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x20DBAD90)
#define OBKMGFPLJGB_LDCGNGDPGAM_OFFSET UNITYSDK_OFFSET(0x20DBB140)
#define OBKMGFPLJGB_IIGOBJCNOAC_OFFSET UNITYSDK_OFFSET(0x20DBB2C0)
#define OBKMGFPLJGB_DGFEHNABKCA_OFFSET UNITYSDK_OFFSET(0x20DBB870)
#define OBKMGFPLJGB_NLMGPLDLEMN_OFFSET UNITYSDK_OFFSET(0x20DBB900)

namespace offsets {
struct OBKMGFPLJGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36867u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKEAPHDFKGJ = 0x10u;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x36660u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DBAD50u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x20DBACC0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x20DBAD90u;
    static constexpr ::std::uintptr_t kRva_LDCGNGDPGAM = 0x20DBB140u;
    static constexpr ::std::uintptr_t kRva_IIGOBJCNOAC = 0x20DBB2C0u;
    static constexpr ::std::uintptr_t kRva_DGFEHNABKCA = 0x20DBB870u;
    static constexpr ::std::uintptr_t kRva_NLMGPLDLEMN = 0x20DBB900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBKMGFPLJGB_TypeDefinitionIndex = 36867u;
#pragma pack(push, 1)
class OBKMGFPLJGB : public ::Il2CppObject {
public:
    ::Il2CppObject* LKEAPHDFKGJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OBKMGFPLJGB** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::OBKMGFPLJGB**>(::Il2CppClass::GetStaticFieldFromIndex(OBKMGFPLJGB_TypeDefinitionIndex, 0x36660u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DBAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBKMGFPLJGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBKMGFPLJGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::OBKMGFPLJGB* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x20DBACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::OBKMGFPLJGB* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBKMGFPLJGB_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBKMGFPLJGB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBKMGFPLJGB_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::System::IO::MemoryMappedFiles::MemoryMappedFile* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x20DBAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::System::IO::MemoryMappedFiles::MemoryMappedFile* ACMKLFOMPFC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBKMGFPLJGB_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedFile* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBKMGFPLJGB_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDCGNGDPGAM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LDCGNGDPGAM { static constexpr ::std::uintptr_t rva = 0x20DBB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDCGNGDPGAM"; using Fn = Fn_LDCGNGDPGAM; };
    ::System::Void LDCGNGDPGAM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBKMGFPLJGB_LDCGNGDPGAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBKMGFPLJGB_LDCGNGDPGAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIGOBJCNOAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIGOBJCNOAC { static constexpr ::std::uintptr_t rva = 0x20DBB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIGOBJCNOAC"; using Fn = Fn_IIGOBJCNOAC; };
    ::System::Void IIGOBJCNOAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBKMGFPLJGB_IIGOBJCNOAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBKMGFPLJGB_IIGOBJCNOAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGFEHNABKCA = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DGFEHNABKCA { static constexpr ::std::uintptr_t rva = 0x20DBB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGFEHNABKCA"; using Fn = Fn_DGFEHNABKCA; };
    ::Il2CppArray<::System::String*>* DGFEHNABKCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBKMGFPLJGB_DGFEHNABKCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBKMGFPLJGB_DGFEHNABKCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLMGPLDLEMN = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NLMGPLDLEMN { static constexpr ::std::uintptr_t rva = 0x20DBB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLMGPLDLEMN"; using Fn = Fn_NLMGPLDLEMN; };
    ::System::Boolean NLMGPLDLEMN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBKMGFPLJGB_NLMGPLDLEMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBKMGFPLJGB_NLMGPLDLEMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBKMGFPLJGB) == 0x18, "OBKMGFPLJGB size mismatch");
static_assert(offsetof(OBKMGFPLJGB, LKEAPHDFKGJ) == 0x10, "OBKMGFPLJGB.LKEAPHDFKGJ offset mismatch");
UNITYSDK_DIAG_POP
