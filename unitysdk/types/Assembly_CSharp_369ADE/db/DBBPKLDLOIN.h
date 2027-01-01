#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBBPKLDLOIN_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5C6A80)
#define DBBPKLDLOIN_JBEAGPLPBAH_OFFSET UNITYSDK_OFFSET(0xF5C6640)
#define DBBPKLDLOIN_ENMMKMCIEHB_OFFSET UNITYSDK_OFFSET(0xF5C66F0)
#define DBBPKLDLOIN_HHFNCDMNHAC_OFFSET UNITYSDK_OFFSET(0xF5C6800)
#define DBBPKLDLOIN_FLJBINCFIOD_OFFSET UNITYSDK_OFFSET(0xF5C6890)
#define DBBPKLDLOIN_ANGADOLNKHO_OFFSET UNITYSDK_OFFSET(0xF5C6950)

namespace offsets {
struct DBBPKLDLOIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71614u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CIMODNKAAPF = 0x1F070u;
    static constexpr ::std::uint32_t kStatic_AEGGLFIFGML = 0x79F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF5C6A80u;
    static constexpr ::std::uintptr_t kRva_JBEAGPLPBAH = 0xF5C6640u;
    static constexpr ::std::uintptr_t kRva_ENMMKMCIEHB = 0xF5C66F0u;
    static constexpr ::std::uintptr_t kRva_HHFNCDMNHAC = 0xF5C6800u;
    static constexpr ::std::uintptr_t kRva_FLJBINCFIOD = 0xF5C6890u;
    static constexpr ::std::uintptr_t kRva_ANGADOLNKHO = 0xF5C6950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBBPKLDLOIN_TypeDefinitionIndex = 71614u;
#pragma pack(push, 1)
class DBBPKLDLOIN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CIMODNKAAPF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DBBPKLDLOIN_TypeDefinitionIndex, 0x1F070u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_AEGGLFIFGML() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DBBPKLDLOIN_TypeDefinitionIndex, 0x79F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF5C6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPKLDLOIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPKLDLOIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JBEAGPLPBAH = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_JBEAGPLPBAH { static constexpr ::std::uintptr_t rva = 0xF5C6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEAGPLPBAH"; using Fn = Fn_JBEAGPLPBAH; };
    static ::System::UInt32 JBEAGPLPBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPKLDLOIN_JBEAGPLPBAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPKLDLOIN_JBEAGPLPBAH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ENMMKMCIEHB = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ENMMKMCIEHB { static constexpr ::std::uintptr_t rva = 0xF5C66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMMKMCIEHB"; using Fn = Fn_ENMMKMCIEHB; };
    static ::System::Void ENMMKMCIEHB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPKLDLOIN_ENMMKMCIEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPKLDLOIN_ENMMKMCIEHB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HHFNCDMNHAC = ::BJPKCHPDJBO* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HHFNCDMNHAC { static constexpr ::std::uintptr_t rva = 0xF5C6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFNCDMNHAC"; using Fn = Fn_HHFNCDMNHAC; };
    static ::BJPKCHPDJBO* HHFNCDMNHAC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPKLDLOIN_HHFNCDMNHAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJPKCHPDJBO* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPKLDLOIN_HHFNCDMNHAC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FLJBINCFIOD = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FLJBINCFIOD { static constexpr ::std::uintptr_t rva = 0xF5C6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLJBINCFIOD"; using Fn = Fn_FLJBINCFIOD; };
    static ::System::Boolean FLJBINCFIOD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPKLDLOIN_FLJBINCFIOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPKLDLOIN_FLJBINCFIOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANGADOLNKHO = ::System::Boolean (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ANGADOLNKHO { static constexpr ::std::uintptr_t rva = 0xF5C6950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANGADOLNKHO"; using Fn = Fn_ANGADOLNKHO; };
    static ::System::Boolean ANGADOLNKHO(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPKLDLOIN_ANGADOLNKHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPKLDLOIN_ANGADOLNKHO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBBPKLDLOIN) == 0x10, "DBBPKLDLOIN size mismatch");
UNITYSDK_DIAG_POP
