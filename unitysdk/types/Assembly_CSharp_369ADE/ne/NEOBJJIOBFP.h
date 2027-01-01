#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEOBJJIOBFP_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF1E10)
#define NEOBJJIOBFP_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBF1E70)
#define NEOBJJIOBFP_BDOPEPHDPAE_OFFSET UNITYSDK_OFFSET(0xCBF1E20)

namespace offsets {
struct NEOBJJIOBFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77308u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x10u;
    static constexpr ::std::size_t kField_DLMINHHKKMK = 0x14u;
    static constexpr ::std::uint32_t kStatic_LJPLDIOCAGF = 0x58A0u;
    static constexpr ::std::uint32_t kStatic_LJAAIAGMNDK = 0x58A8u;
    static constexpr ::std::uint32_t kStatic_DNIPGEAABKE = 0x58B0u;
    static constexpr ::std::uint32_t kStatic_DNKLFBGOPJA = 0x58B8u;
    static constexpr ::std::uint32_t kStatic_FLCDLHIJAGC = 0x58C0u;
    static constexpr ::std::uint32_t kStatic_GNPCNKHPAMH = 0x58C8u;
    static constexpr ::std::uint32_t kStatic_EJGIOGDEHLE = 0x58D0u;
    static constexpr ::std::uint32_t kStatic_FKMOKGOBEHJ = 0x58D8u;
    static constexpr ::std::uint32_t kStatic_FLDKONBFOMA = 0x58E0u;
    static constexpr ::std::uint32_t kStatic_LGIABFPBNPG = 0x58E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF1E10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCBF1E70u;
    static constexpr ::std::uintptr_t kRva_BDOPEPHDPAE = 0xCBF1E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEOBJJIOBFP_TypeDefinitionIndex = 77308u;
#pragma pack(push, 1)
class NEOBJJIOBFP : public ::Il2CppObject {
public:
    ::System::Int32 NALMBOOCCIN; // 0x10
    ::System::Int32 DLMINHHKKMK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NEOBJJIOBFP** StaticGet_LJPLDIOCAGF() noexcept {
        return reinterpret_cast<::NEOBJJIOBFP**>(::Il2CppClass::GetStaticFieldFromIndex(NEOBJJIOBFP_TypeDefinitionIndex, 0x58A0u));
    }
    [[nodiscard]] static ::NEOBJJIOBFP** StaticGet_LJAAIAGMNDK() noexcept {
        return reinterpret_cast<::NEOBJJIOBFP**>(::Il2CppClass::GetStaticFieldFromIndex(NEOBJJIOBFP_TypeDefinitionIndex, 0x58A8u));
    }
    [[nodiscard]] static ::NEOBJJIOBFP** StaticGet_DNIPGEAABKE() noexcept {
        return reinterpret_cast<::NEOBJJIOBFP**>(::Il2CppClass::GetStaticFieldFromIndex(NEOBJJIOBFP_TypeDefinitionIndex, 0x58B0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::Boolean>** StaticGet_DNKLFBGOPJA() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(NEOBJJIOBFP_TypeDefinitionIndex, 0x58B8u));
    }
    [[nodiscard]] static ::NEOBJJIOBFP** StaticGet_FLCDLHIJAGC() noexcept {
        return reinterpret_cast<::NEOBJJIOBFP**>(::Il2CppClass::GetStaticFieldFromIndex(NEOBJJIOBFP_TypeDefinitionIndex, 0x58C0u));
    }
    [[nodiscard]] static ::NEOBJJIOBFP** StaticGet_GNPCNKHPAMH() noexcept {
        return reinterpret_cast<::NEOBJJIOBFP**>(::Il2CppClass::GetStaticFieldFromIndex(NEOBJJIOBFP_TypeDefinitionIndex, 0x58C8u));
    }
    [[nodiscard]] static ::NEOBJJIOBFP** StaticGet_EJGIOGDEHLE() noexcept {
        return reinterpret_cast<::NEOBJJIOBFP**>(::Il2CppClass::GetStaticFieldFromIndex(NEOBJJIOBFP_TypeDefinitionIndex, 0x58D0u));
    }
    [[nodiscard]] static ::NEOBJJIOBFP** StaticGet_FKMOKGOBEHJ() noexcept {
        return reinterpret_cast<::NEOBJJIOBFP**>(::Il2CppClass::GetStaticFieldFromIndex(NEOBJJIOBFP_TypeDefinitionIndex, 0x58D8u));
    }
    [[nodiscard]] static ::NEOBJJIOBFP** StaticGet_FLDKONBFOMA() noexcept {
        return reinterpret_cast<::NEOBJJIOBFP**>(::Il2CppClass::GetStaticFieldFromIndex(NEOBJJIOBFP_TypeDefinitionIndex, 0x58E0u));
    }
    [[nodiscard]] static ::NEOBJJIOBFP** StaticGet_LGIABFPBNPG() noexcept {
        return reinterpret_cast<::NEOBJJIOBFP**>(::Il2CppClass::GetStaticFieldFromIndex(NEOBJJIOBFP_TypeDefinitionIndex, 0x58E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOBJJIOBFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOBJJIOBFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCBF1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOBJJIOBFP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOBJJIOBFP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BDOPEPHDPAE = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BDOPEPHDPAE { static constexpr ::std::uintptr_t rva = 0xCBF1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDOPEPHDPAE"; using Fn = Fn_BDOPEPHDPAE; };
    ::System::Boolean BDOPEPHDPAE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOBJJIOBFP_BDOPEPHDPAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOBJJIOBFP_BDOPEPHDPAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEOBJJIOBFP) == 0x18, "NEOBJJIOBFP size mismatch");
static_assert(offsetof(NEOBJJIOBFP, NALMBOOCCIN) == 0x10, "NEOBJJIOBFP.NALMBOOCCIN offset mismatch");
static_assert(offsetof(NEOBJJIOBFP, DLMINHHKKMK) == 0x14, "NEOBJJIOBFP.DLMINHHKKMK offset mismatch");
UNITYSDK_DIAG_POP
