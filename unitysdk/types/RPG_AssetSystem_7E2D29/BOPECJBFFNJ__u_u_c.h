#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOPECJBFFNJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E411E30)
#define BOPECJBFFNJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E411E70)
#define BOPECJBFFNJ_U_U_C_FORCELOADALLASYNC_B_63_0_OFFSET UNITYSDK_OFFSET(0x1E411E80)
#define BOPECJBFFNJ_U_U_C_FORCELOADALLASYNC_B_63_1_OFFSET UNITYSDK_OFFSET(0x1E411E90)
#define BOPECJBFFNJ_U_U_C_UNLOADALLLOADITEM_B_72_0_OFFSET UNITYSDK_OFFSET(0x1E411ED0)
#define BOPECJBFFNJ_U_U_C_UNLOADALLLOADITEM_B_72_1_OFFSET UNITYSDK_OFFSET(0x1E411EE0)
#define BOPECJBFFNJ_U_U_C_UNLOADALLLOADITEM_B_72_2_OFFSET UNITYSDK_OFFSET(0x1E411F20)
#define BOPECJBFFNJ_U_U_C_UNLOADALLLOADITEM_B_72_3_OFFSET UNITYSDK_OFFSET(0x1E412120)

namespace offsets {
struct BOPECJBFFNJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43195u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_72_0 = 0x46750u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_72_2 = 0x46758u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_72_3 = 0x46760u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_63_1 = 0x46768u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x46770u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_63_0 = 0x46778u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_72_1 = 0x46780u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E411E30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E411E70u;
    static constexpr ::std::uintptr_t kRva_m_ForceLoadAllAsync_b_u_63_0 = 0x1E411E80u;
    static constexpr ::std::uintptr_t kRva_m_ForceLoadAllAsync_b_u_63_1 = 0x1E411E90u;
    static constexpr ::std::uintptr_t kRva_u_u_UnloadAllLoadItem_b_u_72_0 = 0x1E411ED0u;
    static constexpr ::std::uintptr_t kRva_u_u_UnloadAllLoadItem_b_u_72_1 = 0x1E411EE0u;
    static constexpr ::std::uintptr_t kRva_u_u_UnloadAllLoadItem_b_u_72_2 = 0x1E411F20u;
    static constexpr ::std::uintptr_t kRva_u_u_UnloadAllLoadItem_b_u_72_3 = 0x1E412120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOPECJBFFNJ__u_u_c_TypeDefinitionIndex = 43195u;
#pragma pack(push, 1)
class BOPECJBFFNJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_72_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BOPECJBFFNJ__u_u_c_TypeDefinitionIndex, 0x46750u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_72_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BOPECJBFFNJ__u_u_c_TypeDefinitionIndex, 0x46758u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_72_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BOPECJBFFNJ__u_u_c_TypeDefinitionIndex, 0x46760u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_63_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BOPECJBFFNJ__u_u_c_TypeDefinitionIndex, 0x46768u));
    }
    [[nodiscard]] static ::BOPECJBFFNJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BOPECJBFFNJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BOPECJBFFNJ__u_u_c_TypeDefinitionIndex, 0x46770u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_63_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BOPECJBFFNJ__u_u_c_TypeDefinitionIndex, 0x46778u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_72_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BOPECJBFFNJ__u_u_c_TypeDefinitionIndex, 0x46780u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E411E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPECJBFFNJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPECJBFFNJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E411E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPECJBFFNJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPECJBFFNJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForceLoadAllAsync_b_u_63_0 = ::BOCEFFDMFPM* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ForceLoadAllAsync_b_u_63_0 { static constexpr ::std::uintptr_t rva = 0x1E411E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForceLoadAllAsync>b__63_0"; using Fn = Fn_m_ForceLoadAllAsync_b_u_63_0; };
    ::BOCEFFDMFPM* m_ForceLoadAllAsync_b_u_63_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPECJBFFNJ_U_U_C_FORCELOADALLASYNC_B_63_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOCEFFDMFPM* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPECJBFFNJ_U_U_C_FORCELOADALLASYNC_B_63_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ForceLoadAllAsync_b_u_63_1 = ::System::Boolean (*)(void*, ::BOCEFFDMFPM*, const ::MethodInfo*);
    struct Hook_m_ForceLoadAllAsync_b_u_63_1 { static constexpr ::std::uintptr_t rva = 0x1E411E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForceLoadAllAsync>b__63_1"; using Fn = Fn_m_ForceLoadAllAsync_b_u_63_1; };
    ::System::Boolean m_ForceLoadAllAsync_b_u_63_1(::BOCEFFDMFPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPECJBFFNJ_U_U_C_FORCELOADALLASYNC_B_63_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BOCEFFDMFPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPECJBFFNJ_U_U_C_FORCELOADALLASYNC_B_63_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UnloadAllLoadItem_b_u_72_0 = ::BOCEFFDMFPM* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_UnloadAllLoadItem_b_u_72_0 { static constexpr ::std::uintptr_t rva = 0x1E411ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UnloadAllLoadItem>b__72_0"; using Fn = Fn_u_u_UnloadAllLoadItem_b_u_72_0; };
    ::BOCEFFDMFPM* u_u_UnloadAllLoadItem_b_u_72_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPECJBFFNJ_U_U_C_UNLOADALLLOADITEM_B_72_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOCEFFDMFPM* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPECJBFFNJ_U_U_C_UNLOADALLLOADITEM_B_72_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UnloadAllLoadItem_b_u_72_1 = ::System::Void (*)(void*, ::BOCEFFDMFPM*, const ::MethodInfo*);
    struct Hook_u_u_UnloadAllLoadItem_b_u_72_1 { static constexpr ::std::uintptr_t rva = 0x1E411EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UnloadAllLoadItem>b__72_1"; using Fn = Fn_u_u_UnloadAllLoadItem_b_u_72_1; };
    ::System::Void u_u_UnloadAllLoadItem_b_u_72_1(::BOCEFFDMFPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPECJBFFNJ_U_U_C_UNLOADALLLOADITEM_B_72_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOCEFFDMFPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPECJBFFNJ_U_U_C_UNLOADALLLOADITEM_B_72_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UnloadAllLoadItem_b_u_72_2 = ::System::Void (*)(void*, ::BOCEFFDMFPM*, const ::MethodInfo*);
    struct Hook_u_u_UnloadAllLoadItem_b_u_72_2 { static constexpr ::std::uintptr_t rva = 0x1E411F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UnloadAllLoadItem>b__72_2"; using Fn = Fn_u_u_UnloadAllLoadItem_b_u_72_2; };
    ::System::Void u_u_UnloadAllLoadItem_b_u_72_2(::BOCEFFDMFPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPECJBFFNJ_U_U_C_UNLOADALLLOADITEM_B_72_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOCEFFDMFPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPECJBFFNJ_U_U_C_UNLOADALLLOADITEM_B_72_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UnloadAllLoadItem_b_u_72_3 = ::System::Void (*)(void*, ::BOCEFFDMFPM*, const ::MethodInfo*);
    struct Hook_u_u_UnloadAllLoadItem_b_u_72_3 { static constexpr ::std::uintptr_t rva = 0x1E412120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UnloadAllLoadItem>b__72_3"; using Fn = Fn_u_u_UnloadAllLoadItem_b_u_72_3; };
    ::System::Void u_u_UnloadAllLoadItem_b_u_72_3(::BOCEFFDMFPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPECJBFFNJ_U_U_C_UNLOADALLLOADITEM_B_72_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOCEFFDMFPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPECJBFFNJ_U_U_C_UNLOADALLLOADITEM_B_72_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOPECJBFFNJ__u_u_c) == 0x10, "BOPECJBFFNJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
