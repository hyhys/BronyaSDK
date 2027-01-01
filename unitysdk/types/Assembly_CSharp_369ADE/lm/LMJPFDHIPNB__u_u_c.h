#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMJPFDHIPNB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC795C00)
#define LMJPFDHIPNB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC795C40)
#define LMJPFDHIPNB_U_U_C_LISTENLEVELVAR_B_18_0_OFFSET UNITYSDK_OFFSET(0xC795C50)

namespace offsets {
struct LMJPFDHIPNB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80665u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76350u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x76358u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC795C00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC795C40u;
    static constexpr ::std::uintptr_t kRva_u_u_ListenLevelVar_b_u_18_0 = 0xC795C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMJPFDHIPNB__u_u_c_TypeDefinitionIndex = 80665u;
#pragma pack(push, 1)
class LMJPFDHIPNB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LMJPFDHIPNB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LMJPFDHIPNB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LMJPFDHIPNB__u_u_c_TypeDefinitionIndex, 0x76350u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LMJPFDHIPNB__u_u_c_TypeDefinitionIndex, 0x76358u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC795C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJPFDHIPNB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJPFDHIPNB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC795C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJPFDHIPNB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJPFDHIPNB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ListenLevelVar_b_u_18_0 = ::System::Void (*)(void*, ::LMJPFDHIPNB*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_ListenLevelVar_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xC795C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ListenLevelVar>b__18_0"; using Fn = Fn_u_u_ListenLevelVar_b_u_18_0; };
    ::System::Void u_u_ListenLevelVar_b_u_18_0(::LMJPFDHIPNB* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJPFDHIPNB_U_U_C_LISTENLEVELVAR_B_18_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPFDHIPNB*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJPFDHIPNB_U_U_C_LISTENLEVELVAR_B_18_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMJPFDHIPNB__u_u_c) == 0x10, "LMJPFDHIPNB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
