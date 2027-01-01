#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFNMHPAIFOD_CCTOR_OFFSET UNITYSDK_OFFSET(0xC66CFE0)
#define LFNMHPAIFOD_MKGBADKMKBA_OFFSET UNITYSDK_OFFSET(0xC66CF40)

namespace offsets {
struct LFNMHPAIFOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76045u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LCOIAHCPNJF = 0x2F3D0u;
    static constexpr ::std::uint32_t kStatic_HBIMPMOAMPF = 0x2F3D8u;
    static constexpr ::std::uint32_t kStatic_FPIGENIAMCJ = 0x2F3E0u;
    static constexpr ::std::uint32_t kStatic_EKHLMLLCCEF = 0x2F3E8u;
    static constexpr ::std::uint32_t kStatic_OAEDEOALAEA = 0x2F3F0u;
    static constexpr ::std::uint32_t kStatic_ODJIMHMIEFO = 0x2F3F8u;
    static constexpr ::std::uint32_t kStatic_CFNCOIPJCHJ = 0x2F400u;
    static constexpr ::std::uint32_t kStatic_EPBPOIBDALD = 0x2F408u;
    static constexpr ::std::uint32_t kStatic_OMIMNLGICLE = 0x94C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC66CFE0u;
    static constexpr ::std::uintptr_t kRva_MKGBADKMKBA = 0xC66CF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFNMHPAIFOD_TypeDefinitionIndex = 76045u;
#pragma pack(push, 1)
class LFNMHPAIFOD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_LCOIAHCPNJF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFNMHPAIFOD_TypeDefinitionIndex, 0x2F3D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_HBIMPMOAMPF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFNMHPAIFOD_TypeDefinitionIndex, 0x2F3D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_FPIGENIAMCJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFNMHPAIFOD_TypeDefinitionIndex, 0x2F3E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_EKHLMLLCCEF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFNMHPAIFOD_TypeDefinitionIndex, 0x2F3E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OAEDEOALAEA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFNMHPAIFOD_TypeDefinitionIndex, 0x2F3F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ODJIMHMIEFO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFNMHPAIFOD_TypeDefinitionIndex, 0x2F3F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CFNCOIPJCHJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFNMHPAIFOD_TypeDefinitionIndex, 0x2F400u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_EPBPOIBDALD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFNMHPAIFOD_TypeDefinitionIndex, 0x2F408u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_OMIMNLGICLE() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LFNMHPAIFOD_TypeDefinitionIndex, 0x94C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC66CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFNMHPAIFOD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFNMHPAIFOD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MKGBADKMKBA = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_MKGBADKMKBA { static constexpr ::std::uintptr_t rva = 0xC66CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKGBADKMKBA"; using Fn = Fn_MKGBADKMKBA; };
    static ::System::String* MKGBADKMKBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFNMHPAIFOD_MKGBADKMKBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFNMHPAIFOD_MKGBADKMKBA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFNMHPAIFOD) == 0x10, "LFNMHPAIFOD size mismatch");
UNITYSDK_DIAG_POP
