#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFJJCHKBGCC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17742810)
#define HFJJCHKBGCC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17742840)
#define HFJJCHKBGCC_U_U_C_REGISTERCOMPONENTADAPTERS_B_178_0_OFFSET UNITYSDK_OFFSET(0x17742850)

namespace offsets {
struct HFJJCHKBGCC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51213u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_178_0 = 0x77BE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77BE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17742810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17742840u;
    static constexpr ::std::uintptr_t kRva_m_RegisterComponentAdapters_b_u_178_0 = 0x17742850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFJJCHKBGCC__u_u_c_TypeDefinitionIndex = 51213u;
#pragma pack(push, 1)
class HFJJCHKBGCC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_178_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HFJJCHKBGCC__u_u_c_TypeDefinitionIndex, 0x77BE0u));
    }
    [[nodiscard]] static ::HFJJCHKBGCC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HFJJCHKBGCC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HFJJCHKBGCC__u_u_c_TypeDefinitionIndex, 0x77BE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17742810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17742840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterComponentAdapters_b_u_178_0 = ::AILLDGBCBGE* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RegisterComponentAdapters_b_u_178_0 { static constexpr ::std::uintptr_t rva = 0x17742850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterComponentAdapters>b__178_0"; using Fn = Fn_m_RegisterComponentAdapters_b_u_178_0; };
    ::AILLDGBCBGE* m_RegisterComponentAdapters_b_u_178_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJJCHKBGCC_U_U_C_REGISTERCOMPONENTADAPTERS_B_178_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AILLDGBCBGE* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJJCHKBGCC_U_U_C_REGISTERCOMPONENTADAPTERS_B_178_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFJJCHKBGCC__u_u_c) == 0x10, "HFJJCHKBGCC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
