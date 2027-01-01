#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKBEOFIBACL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC813EC0)
#define BKBEOFIBACL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC813F00)
#define BKBEOFIBACL_U_U_C_CREATEITEM_B_1_0_OFFSET UNITYSDK_OFFSET(0xC813F10)

namespace offsets {
struct BKBEOFIBACL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68683u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5FB00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x5FB08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC813EC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC813F00u;
    static constexpr ::std::uintptr_t kRva_m_CreateItem_b_u_1_0 = 0xC813F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKBEOFIBACL__u_u_c_TypeDefinitionIndex = 68683u;
#pragma pack(push, 1)
class BKBEOFIBACL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BKBEOFIBACL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BKBEOFIBACL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BKBEOFIBACL__u_u_c_TypeDefinitionIndex, 0x5FB00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BKBEOFIBACL__u_u_c_TypeDefinitionIndex, 0x5FB08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC813EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKBEOFIBACL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKBEOFIBACL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC813F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKBEOFIBACL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKBEOFIBACL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateItem_b_u_1_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateItem_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC813F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateItem>b__1_0"; using Fn = Fn_m_CreateItem_b_u_1_0; };
    ::System::String* m_CreateItem_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKBEOFIBACL_U_U_C_CREATEITEM_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKBEOFIBACL_U_U_C_CREATEITEM_B_1_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKBEOFIBACL__u_u_c) == 0x10, "BKBEOFIBACL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
