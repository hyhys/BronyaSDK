#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDBCBLHGCLN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E23BB0)
#define LDBCBLHGCLN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x20DE6D50)
#define LDBCBLHGCLN_KCAMCLANHCC_OFFSET UNITYSDK_OFFSET(0x20E236C0)

namespace offsets {
struct LDBCBLHGCLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46089u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AEFFOKJDDEH = 0x3CCC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E23BB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x20DE6D50u;
    static constexpr ::std::uintptr_t kRva_KCAMCLANHCC = 0x20E236C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDBCBLHGCLN_TypeDefinitionIndex = 46089u;
#pragma pack(push, 1)
class LDBCBLHGCLN : public ::Il2CppObject {
public:
    using u_u_O = ::LDBCBLHGCLN__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_AEFFOKJDDEH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LDBCBLHGCLN_TypeDefinitionIndex, 0x3CCC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E23BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBCBLHGCLN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBCBLHGCLN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DEIPGFGBEMG* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x20DE6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DEIPGFGBEMG* BPLPBPMEODA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBCBLHGCLN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBCBLHGCLN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KCAMCLANHCC = ::System::Reflection::ConstructorInfo* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_KCAMCLANHCC { static constexpr ::std::uintptr_t rva = 0x20E236C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCAMCLANHCC"; using Fn = Fn_KCAMCLANHCC; };
    static ::System::Reflection::ConstructorInfo* KCAMCLANHCC(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBCBLHGCLN_KCAMCLANHCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBCBLHGCLN_KCAMCLANHCC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDBCBLHGCLN) == 0x10, "LDBCBLHGCLN size mismatch");
UNITYSDK_DIAG_POP
