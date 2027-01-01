#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPFGBMMLJKD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE58F90)
#define MPFGBMMLJKD_NOBBDDHOCKI_OFFSET UNITYSDK_OFFSET(0x1FE58710)
#define MPFGBMMLJKD_AONEONHEHNA_OFFSET UNITYSDK_OFFSET(0x1FE58D70)

namespace offsets {
struct MPFGBMMLJKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45722u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JCLEAFEOFAL = 0x37480u;
    static constexpr ::std::uint32_t kStatic_DPNMPDAKOFJ = 0x37488u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE58F90u;
    static constexpr ::std::uintptr_t kRva_NOBBDDHOCKI = 0x1FE58710u;
    static constexpr ::std::uintptr_t kRva_AONEONHEHNA = 0x1FE58D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPFGBMMLJKD_TypeDefinitionIndex = 45722u;
#pragma pack(push, 1)
class MPFGBMMLJKD : public ::Il2CppObject {
public:
    using HCBEEGNPMLC = ::MPFGBMMLJKD__HCBEEGNPMLC;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MPFGBMMLJKD__HCBEEGNPMLC** StaticGet_JCLEAFEOFAL() noexcept {
        return reinterpret_cast<::MPFGBMMLJKD__HCBEEGNPMLC**>(::Il2CppClass::GetStaticFieldFromIndex(MPFGBMMLJKD_TypeDefinitionIndex, 0x37480u));
    }
    [[nodiscard]] static ::Il2CppList<::JGMDBNHGDND*>** StaticGet_DPNMPDAKOFJ() noexcept {
        return reinterpret_cast<::Il2CppList<::JGMDBNHGDND*>**>(::Il2CppClass::GetStaticFieldFromIndex(MPFGBMMLJKD_TypeDefinitionIndex, 0x37488u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE58F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFGBMMLJKD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFGBMMLJKD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NOBBDDHOCKI = ::JGMDBNHGDND* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NOBBDDHOCKI { static constexpr ::std::uintptr_t rva = 0x1FE58710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOBBDDHOCKI"; using Fn = Fn_NOBBDDHOCKI; };
    static ::JGMDBNHGDND* NOBBDDHOCKI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFGBMMLJKD_NOBBDDHOCKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGMDBNHGDND* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFGBMMLJKD_NOBBDDHOCKI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AONEONHEHNA = ::System::Void (*)(::JGMDBNHGDND*, const ::MethodInfo*);
    struct Hook_AONEONHEHNA { static constexpr ::std::uintptr_t rva = 0x1FE58D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONEONHEHNA"; using Fn = Fn_AONEONHEHNA; };
    static ::System::Void AONEONHEHNA(::JGMDBNHGDND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFGBMMLJKD_AONEONHEHNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JGMDBNHGDND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFGBMMLJKD_AONEONHEHNA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPFGBMMLJKD) == 0x10, "MPFGBMMLJKD size mismatch");
UNITYSDK_DIAG_POP
