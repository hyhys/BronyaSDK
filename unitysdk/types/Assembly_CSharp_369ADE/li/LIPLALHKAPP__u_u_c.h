#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIPLALHKAPP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6DA6F0)
#define LIPLALHKAPP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC6DA730)
#define LIPLALHKAPP_U_U_C_CTOR_B_9_0_OFFSET UNITYSDK_OFFSET(0xC6DA740)
#define LIPLALHKAPP_U_U_C_CTOR_B_9_1_OFFSET UNITYSDK_OFFSET(0xC6DA770)
#define LIPLALHKAPP_U_U_C_CTOR_B_9_2_OFFSET UNITYSDK_OFFSET(0xC6DA7B0)
#define LIPLALHKAPP_U_U_C_CTOR_B_9_3_OFFSET UNITYSDK_OFFSET(0xC6DA860)
#define LIPLALHKAPP_U_U_C_CTOR_B_9_4_OFFSET UNITYSDK_OFFSET(0xC6DA890)

namespace offsets {
struct LIPLALHKAPP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76808u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x6AF00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_1 = 0x6AF08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_2 = 0x6AF10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_3 = 0x6AF18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_4 = 0x6AF20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6AF28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC6DA6F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6DA730u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_9_0 = 0xC6DA740u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_9_1 = 0xC6DA770u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_9_2 = 0xC6DA7B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_9_3 = 0xC6DA860u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_9_4 = 0xC6DA890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIPLALHKAPP__u_u_c_TypeDefinitionIndex = 76808u;
#pragma pack(push, 1)
class LIPLALHKAPP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LIPLALHKAPP__u_u_c_TypeDefinitionIndex, 0x6AF00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LIPLALHKAPP__u_u_c_TypeDefinitionIndex, 0x6AF08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LIPLALHKAPP__u_u_c_TypeDefinitionIndex, 0x6AF10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LIPLALHKAPP__u_u_c_TypeDefinitionIndex, 0x6AF18u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_9_4() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(LIPLALHKAPP__u_u_c_TypeDefinitionIndex, 0x6AF20u));
    }
    [[nodiscard]] static ::LIPLALHKAPP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LIPLALHKAPP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LIPLALHKAPP__u_u_c_TypeDefinitionIndex, 0x6AF28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC6DA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6DA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_9_0 = ::System::Boolean (*)(void*, ::System::Int32, ::LIPLALHKAPP*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xC6DA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__9_0"; using Fn = Fn_u_u_ctor_b_u_9_0; };
    ::System::Boolean u_u_ctor_b_u_9_0(::System::Int32 a1, ::LIPLALHKAPP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_U_U_C_CTOR_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::LIPLALHKAPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_U_U_C_CTOR_B_9_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_9_1 = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xC6DA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__9_1"; using Fn = Fn_u_u_ctor_b_u_9_1; };
    ::System::String* u_u_ctor_b_u_9_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_U_U_C_CTOR_B_9_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_U_U_C_CTOR_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_9_2 = ::System::String* (*)(void*, ::DBEGLPAHEDE*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_9_2 { static constexpr ::std::uintptr_t rva = 0xC6DA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__9_2"; using Fn = Fn_u_u_ctor_b_u_9_2; };
    ::System::String* u_u_ctor_b_u_9_2(::DBEGLPAHEDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_U_U_C_CTOR_B_9_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::DBEGLPAHEDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_U_U_C_CTOR_B_9_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_9_3 = ::System::Boolean (*)(void*, ::System::Boolean, ::LIPLALHKAPP*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_9_3 { static constexpr ::std::uintptr_t rva = 0xC6DA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__9_3"; using Fn = Fn_u_u_ctor_b_u_9_3; };
    ::System::Boolean u_u_ctor_b_u_9_3(::System::Boolean a1, ::LIPLALHKAPP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_U_U_C_CTOR_B_9_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::LIPLALHKAPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_U_U_C_CTOR_B_9_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_9_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_9_4 { static constexpr ::std::uintptr_t rva = 0xC6DA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__9_4"; using Fn = Fn_u_u_ctor_b_u_9_4; };
    ::System::Void u_u_ctor_b_u_9_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_U_U_C_CTOR_B_9_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_U_U_C_CTOR_B_9_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIPLALHKAPP__u_u_c) == 0x10, "LIPLALHKAPP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
