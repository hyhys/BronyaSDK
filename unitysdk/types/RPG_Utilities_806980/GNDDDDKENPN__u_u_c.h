#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNDDDDKENPN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D9B500)
#define GNDDDDKENPN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20D9B540)
#define GNDDDDKENPN_U_U_C_REMOVEDIRECTORYREADONLYATTR_B_70_0_OFFSET UNITYSDK_OFFSET(0x20D9B550)
#define GNDDDDKENPN_U_U_C_REMOVEDIRECTORYREADONLYATTR_B_70_1_OFFSET UNITYSDK_OFFSET(0x20D9B560)
#define GNDDDDKENPN_U_U_C_SORTFILEBYNAME_B_103_0_OFFSET UNITYSDK_OFFSET(0x20D9B570)

namespace offsets {
struct GNDDDDKENPN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36993u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_103_0 = 0x32DD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_70_1 = 0x32DD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x32DE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_70_0 = 0x32DE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D9B500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D9B540u;
    static constexpr ::std::uintptr_t kRva_m_RemoveDirectoryReadOnlyAttr_b_u_70_0 = 0x20D9B550u;
    static constexpr ::std::uintptr_t kRva_m_RemoveDirectoryReadOnlyAttr_b_u_70_1 = 0x20D9B560u;
    static constexpr ::std::uintptr_t kRva_m_SortFileByName_b_u_103_0 = 0x20D9B570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNDDDDKENPN__u_u_c_TypeDefinitionIndex = 36993u;
#pragma pack(push, 1)
class GNDDDDKENPN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_103_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNDDDDKENPN__u_u_c_TypeDefinitionIndex, 0x32DD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_70_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNDDDDKENPN__u_u_c_TypeDefinitionIndex, 0x32DD8u));
    }
    [[nodiscard]] static ::GNDDDDKENPN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GNDDDDKENPN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GNDDDDKENPN__u_u_c_TypeDefinitionIndex, 0x32DE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_70_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNDDDDKENPN__u_u_c_TypeDefinitionIndex, 0x32DE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D9B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D9B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveDirectoryReadOnlyAttr_b_u_70_0 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RemoveDirectoryReadOnlyAttr_b_u_70_0 { static constexpr ::std::uintptr_t rva = 0x20D9B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveDirectoryReadOnlyAttr>b__70_0"; using Fn = Fn_m_RemoveDirectoryReadOnlyAttr_b_u_70_0; };
    ::System::Void m_RemoveDirectoryReadOnlyAttr_b_u_70_0(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_U_U_C_REMOVEDIRECTORYREADONLYATTR_B_70_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_U_U_C_REMOVEDIRECTORYREADONLYATTR_B_70_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RemoveDirectoryReadOnlyAttr_b_u_70_1 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RemoveDirectoryReadOnlyAttr_b_u_70_1 { static constexpr ::std::uintptr_t rva = 0x20D9B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveDirectoryReadOnlyAttr>b__70_1"; using Fn = Fn_m_RemoveDirectoryReadOnlyAttr_b_u_70_1; };
    ::System::Void m_RemoveDirectoryReadOnlyAttr_b_u_70_1(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_U_U_C_REMOVEDIRECTORYREADONLYATTR_B_70_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_U_U_C_REMOVEDIRECTORYREADONLYATTR_B_70_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SortFileByName_b_u_103_0 = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SortFileByName_b_u_103_0 { static constexpr ::std::uintptr_t rva = 0x20D9B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortFileByName>b__103_0"; using Fn = Fn_m_SortFileByName_b_u_103_0; };
    ::System::Int32 m_SortFileByName_b_u_103_0(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDDDDKENPN_U_U_C_SORTFILEBYNAME_B_103_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDDDDKENPN_U_U_C_SORTFILEBYNAME_B_103_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNDDDDKENPN__u_u_c) == 0x10, "GNDDDDKENPN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
