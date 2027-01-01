#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFKPMOEIBJL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E846380)
#define AFKPMOEIBJL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8463C0)
#define AFKPMOEIBJL_U_U_C_CREATEBOMBS_B_3_0_OFFSET UNITYSDK_OFFSET(0x1E8463D0)
#define AFKPMOEIBJL_U_U_C_BUILDSHUFFLELIBRARY_B_21_0_OFFSET UNITYSDK_OFFSET(0x1E8464A0)

namespace offsets {
struct AFKPMOEIBJL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43926u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x571C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x571C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x571D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E846380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8463C0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateBombs_b_u_3_0 = 0x1E8463D0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildShuffleLibrary_b_u_21_0 = 0x1E8464A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFKPMOEIBJL__u_u_c_TypeDefinitionIndex = 43926u;
#pragma pack(push, 1)
class AFKPMOEIBJL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AFKPMOEIBJL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AFKPMOEIBJL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AFKPMOEIBJL__u_u_c_TypeDefinitionIndex, 0x571C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AFKPMOEIBJL__u_u_c_TypeDefinitionIndex, 0x571C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AFKPMOEIBJL__u_u_c_TypeDefinitionIndex, 0x571D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E846380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKPMOEIBJL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKPMOEIBJL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8463C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKPMOEIBJL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKPMOEIBJL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateBombs_b_u_3_0 = ::System::Int32 (*)(void*, ::EFHNDMENDHI*, ::EFHNDMENDHI*, const ::MethodInfo*);
    struct Hook_u_u_CreateBombs_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1E8463D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateBombs>b__3_0"; using Fn = Fn_u_u_CreateBombs_b_u_3_0; };
    ::System::Int32 u_u_CreateBombs_b_u_3_0(::EFHNDMENDHI* a1, ::EFHNDMENDHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKPMOEIBJL_U_U_C_CREATEBOMBS_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::EFHNDMENDHI*, ::EFHNDMENDHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKPMOEIBJL_U_U_C_CREATEBOMBS_B_3_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_BuildShuffleLibrary_b_u_21_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_BuildShuffleLibrary_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x1E8464A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildShuffleLibrary>b__21_0"; using Fn = Fn_u_u_BuildShuffleLibrary_b_u_21_0; };
    ::System::Boolean u_u_BuildShuffleLibrary_b_u_21_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKPMOEIBJL_U_U_C_BUILDSHUFFLELIBRARY_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKPMOEIBJL_U_U_C_BUILDSHUFFLELIBRARY_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFKPMOEIBJL__u_u_c) == 0x10, "AFKPMOEIBJL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
