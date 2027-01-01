#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGPJADMHEEA_CTOR_OFFSET UNITYSDK_OFFSET(0x177735C0)
#define HGPJADMHEEA_CCTOR_OFFSET UNITYSDK_OFFSET(0x177735D0)
#define HGPJADMHEEA_FNPMJDIAOCM_OFFSET UNITYSDK_OFFSET(0x17773070)
#define HGPJADMHEEA_AABALFLGKPE_OFFSET UNITYSDK_OFFSET(0x177733B0)
#define HGPJADMHEEA_KFHNBNDFFKK_OFFSET UNITYSDK_OFFSET(0x17773470)
#define HGPJADMHEEA_AFPPKBKPFMD_OFFSET UNITYSDK_OFFSET(0x17773140)
#define HGPJADMHEEA_ANKEHGJLOAM_OFFSET UNITYSDK_OFFSET(0x177734D0)

namespace offsets {
struct HGPJADMHEEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58843u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EFMBDDPGLMC = 0x77DE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177735C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x177735D0u;
    static constexpr ::std::uintptr_t kRva_FNPMJDIAOCM = 0x17773070u;
    static constexpr ::std::uintptr_t kRva_AABALFLGKPE = 0x177733B0u;
    static constexpr ::std::uintptr_t kRva_KFHNBNDFFKK = 0x17773470u;
    static constexpr ::std::uintptr_t kRva_AFPPKBKPFMD = 0x17773140u;
    static constexpr ::std::uintptr_t kRva_ANKEHGJLOAM = 0x177734D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGPJADMHEEA_TypeDefinitionIndex = 58843u;
#pragma pack(push, 1)
class HGPJADMHEEA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::CommonSkillPool*>** StaticGet_EFMBDDPGLMC() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::CommonSkillPool*>**>(::Il2CppClass::GetStaticFieldFromIndex(HGPJADMHEEA_TypeDefinitionIndex, 0x77DE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177735C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGPJADMHEEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGPJADMHEEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x177735D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGPJADMHEEA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGPJADMHEEA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FNPMJDIAOCM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FNPMJDIAOCM { static constexpr ::std::uintptr_t rva = 0x17773070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPMJDIAOCM"; using Fn = Fn_FNPMJDIAOCM; };
    static ::System::Void FNPMJDIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGPJADMHEEA_FNPMJDIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGPJADMHEEA_FNPMJDIAOCM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AABALFLGKPE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AABALFLGKPE { static constexpr ::std::uintptr_t rva = 0x177733B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABALFLGKPE"; using Fn = Fn_AABALFLGKPE; };
    static ::System::Void AABALFLGKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGPJADMHEEA_AABALFLGKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGPJADMHEEA_AABALFLGKPE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KFHNBNDFFKK = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KFHNBNDFFKK { static constexpr ::std::uintptr_t rva = 0x17773470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFHNBNDFFKK"; using Fn = Fn_KFHNBNDFFKK; };
    static ::System::Void KFHNBNDFFKK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGPJADMHEEA_KFHNBNDFFKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGPJADMHEEA_KFHNBNDFFKK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AFPPKBKPFMD = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AFPPKBKPFMD { static constexpr ::std::uintptr_t rva = 0x17773140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPPKBKPFMD"; using Fn = Fn_AFPPKBKPFMD; };
    static ::System::Void AFPPKBKPFMD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGPJADMHEEA_AFPPKBKPFMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGPJADMHEEA_AFPPKBKPFMD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANKEHGJLOAM = ::RPG::GameCore::CommonSkillPool* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ANKEHGJLOAM { static constexpr ::std::uintptr_t rva = 0x177734D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKEHGJLOAM"; using Fn = Fn_ANKEHGJLOAM; };
    static ::RPG::GameCore::CommonSkillPool* ANKEHGJLOAM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGPJADMHEEA_ANKEHGJLOAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CommonSkillPool* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGPJADMHEEA_ANKEHGJLOAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGPJADMHEEA) == 0x10, "HGPJADMHEEA size mismatch");
UNITYSDK_DIAG_POP
