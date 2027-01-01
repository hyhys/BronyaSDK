#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define DBEDDCLKNFC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5CF7D0)
#define DBEDDCLKNFC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF5CF810)
#define DBEDDCLKNFC_U_U_C_INITIALIZELOADOPERATIONS_B_38_0_OFFSET UNITYSDK_OFFSET(0xF5CF820)
#define DBEDDCLKNFC_U_U_C_EXECUTEOPERATION_B_44_0_OFFSET UNITYSDK_OFFSET(0xF5CFAE0)

namespace offsets {
struct DBEDDCLKNFC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52145u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1F830u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_0 = 0x1F838u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_38_0 = 0x1F840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF5CF7D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5CF810u;
    static constexpr ::std::uintptr_t kRva_u_u_InitializeLoadOperations_b_u_38_0 = 0xF5CF820u;
    static constexpr ::std::uintptr_t kRva_u_u_ExecuteOperation_b_u_44_0 = 0xF5CFAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBEDDCLKNFC__u_u_c_TypeDefinitionIndex = 52145u;
#pragma pack(push, 1)
class DBEDDCLKNFC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DBEDDCLKNFC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DBEDDCLKNFC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DBEDDCLKNFC__u_u_c_TypeDefinitionIndex, 0x1F830u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DBEDDCLKNFC__u_u_c_TypeDefinitionIndex, 0x1F838u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_38_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DBEDDCLKNFC__u_u_c_TypeDefinitionIndex, 0x1F840u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF5CF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEDDCLKNFC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEDDCLKNFC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5CF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEDDCLKNFC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEDDCLKNFC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitializeLoadOperations_b_u_38_0 = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_InitializeLoadOperations_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0xF5CF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitializeLoadOperations>b__38_0"; using Fn = Fn_u_u_InitializeLoadOperations_b_u_38_0; };
    ::System::Void u_u_InitializeLoadOperations_b_u_38_0(::FKEJHCJGFJL a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEDDCLKNFC_U_U_C_INITIALIZELOADOPERATIONS_B_38_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEDDCLKNFC_U_U_C_INITIALIZELOADOPERATIONS_B_38_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ExecuteOperation_b_u_44_0 = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::APOJGODOCKB*, const ::MethodInfo*);
    struct Hook_u_u_ExecuteOperation_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0xF5CFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExecuteOperation>b__44_0"; using Fn = Fn_u_u_ExecuteOperation_b_u_44_0; };
    ::System::Void u_u_ExecuteOperation_b_u_44_0(::FKEJHCJGFJL a1, ::APOJGODOCKB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEDDCLKNFC_U_U_C_EXECUTEOPERATION_B_44_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::APOJGODOCKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEDDCLKNFC_U_U_C_EXECUTEOPERATION_B_44_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBEDDCLKNFC__u_u_c) == 0x10, "DBEDDCLKNFC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
