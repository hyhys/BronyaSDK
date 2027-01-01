#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAOJJOCIOOA_JIKFFENCPJL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDF8950)
#define OAOJJOCIOOA_JIKFFENCPJL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF8990)
#define OAOJJOCIOOA_JIKFFENCPJL_U_U_C_DISPOSE_B_11_0_OFFSET UNITYSDK_OFFSET(0xCDF89A0)

namespace offsets {
struct OAOJJOCIOOA__JIKFFENCPJL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63094u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x4FDB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4FDB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCDF8950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDF8990u;
    static constexpr ::std::uintptr_t kRva_m_Dispose_b_u_11_0 = 0xCDF89A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAOJJOCIOOA__JIKFFENCPJL__u_u_c_TypeDefinitionIndex = 63094u;
#pragma pack(push, 1)
class OAOJJOCIOOA__JIKFFENCPJL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OAOJJOCIOOA__JIKFFENCPJL__u_u_c_TypeDefinitionIndex, 0x4FDB0u));
    }
    [[nodiscard]] static ::OAOJJOCIOOA__JIKFFENCPJL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OAOJJOCIOOA__JIKFFENCPJL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OAOJJOCIOOA__JIKFFENCPJL__u_u_c_TypeDefinitionIndex, 0x4FDB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCDF8950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_JIKFFENCPJL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_JIKFFENCPJL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDF8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_JIKFFENCPJL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_JIKFFENCPJL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Dispose_b_u_11_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Dispose_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xCDF89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Dispose>b__11_0"; using Fn = Fn_m_Dispose_b_u_11_0; };
    ::Il2CppObject* m_Dispose_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_JIKFFENCPJL_U_U_C_DISPOSE_B_11_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_JIKFFENCPJL_U_U_C_DISPOSE_B_11_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAOJJOCIOOA__JIKFFENCPJL__u_u_c) == 0x10, "OAOJJOCIOOA__JIKFFENCPJL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
