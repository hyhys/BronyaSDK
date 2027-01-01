#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJEGNALJODF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1101A5A0)
#define DJEGNALJODF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1101A5E0)
#define DJEGNALJODF_U_U_C_CREATESYSTEMRECOMMEND_B_3_0_OFFSET UNITYSDK_OFFSET(0x1101A5F0)
#define DJEGNALJODF_U_U_C_CREATEBIGDATARECOMMEND_B_4_0_OFFSET UNITYSDK_OFFSET(0x1101A690)

namespace offsets {
struct DJEGNALJODF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68692u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x3C6B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x3C6B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3C6C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1101A5A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1101A5E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateSystemRecommend_b_u_3_0 = 0x1101A5F0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateBigDataRecommend_b_u_4_0 = 0x1101A690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJEGNALJODF__u_u_c_TypeDefinitionIndex = 68692u;
#pragma pack(push, 1)
class DJEGNALJODF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DJEGNALJODF__u_u_c_TypeDefinitionIndex, 0x3C6B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DJEGNALJODF__u_u_c_TypeDefinitionIndex, 0x3C6B8u));
    }
    [[nodiscard]] static ::DJEGNALJODF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DJEGNALJODF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DJEGNALJODF__u_u_c_TypeDefinitionIndex, 0x3C6C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1101A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJEGNALJODF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJEGNALJODF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1101A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJEGNALJODF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJEGNALJODF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateSystemRecommend_b_u_3_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateSystemRecommend_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1101A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateSystemRecommend>b__3_0"; using Fn = Fn_u_u_CreateSystemRecommend_b_u_3_0; };
    ::System::String* u_u_CreateSystemRecommend_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJEGNALJODF_U_U_C_CREATESYSTEMRECOMMEND_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJEGNALJODF_U_U_C_CREATESYSTEMRECOMMEND_B_3_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateBigDataRecommend_b_u_4_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateBigDataRecommend_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1101A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateBigDataRecommend>b__4_0"; using Fn = Fn_u_u_CreateBigDataRecommend_b_u_4_0; };
    ::System::String* u_u_CreateBigDataRecommend_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJEGNALJODF_U_U_C_CREATEBIGDATARECOMMEND_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJEGNALJODF_U_U_C_CREATEBIGDATARECOMMEND_B_4_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJEGNALJODF__u_u_c) == 0x10, "DJEGNALJODF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
