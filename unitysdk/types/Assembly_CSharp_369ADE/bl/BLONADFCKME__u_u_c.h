#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLONADFCKME_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAF1660)
#define BLONADFCKME_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF16A0)
#define BLONADFCKME_U_U_C_CREATEITEM_B_1_0_OFFSET UNITYSDK_OFFSET(0xCAF16B0)

namespace offsets {
struct BLONADFCKME__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68694u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x635E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x635E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCAF1660u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF16A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateItem_b_u_1_0 = 0xCAF16B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLONADFCKME__u_u_c_TypeDefinitionIndex = 68694u;
#pragma pack(push, 1)
class BLONADFCKME__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BLONADFCKME__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BLONADFCKME__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BLONADFCKME__u_u_c_TypeDefinitionIndex, 0x635E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BLONADFCKME__u_u_c_TypeDefinitionIndex, 0x635E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCAF1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLONADFCKME_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLONADFCKME_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLONADFCKME_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLONADFCKME_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateItem_b_u_1_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateItem_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xCAF16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateItem>b__1_0"; using Fn = Fn_m_CreateItem_b_u_1_0; };
    ::System::String* m_CreateItem_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLONADFCKME_U_U_C_CREATEITEM_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLONADFCKME_U_U_C_CREATEITEM_B_1_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLONADFCKME__u_u_c) == 0x10, "BLONADFCKME__u_u_c size mismatch");
UNITYSDK_DIAG_POP
