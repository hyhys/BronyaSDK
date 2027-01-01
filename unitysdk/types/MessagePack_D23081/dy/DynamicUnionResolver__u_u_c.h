#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/la/Label.h"

#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB78530)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB78570)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_0_OFFSET UNITYSDK_OFFSET(0x1DB78580)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_1_OFFSET UNITYSDK_OFFSET(0x1DB78660)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_2_OFFSET UNITYSDK_OFFSET(0x1DB789D0)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_3_OFFSET UNITYSDK_OFFSET(0x1DB78CE0)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_4_OFFSET UNITYSDK_OFFSET(0x1DB78D80)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_5_OFFSET UNITYSDK_OFFSET(0x1DB78ED0)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_6_OFFSET UNITYSDK_OFFSET(0x1DB79020)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_7_OFFSET UNITYSDK_OFFSET(0x1DB79170)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_BUILDTYPE_B_9_0_OFFSET UNITYSDK_OFFSET(0x1DB79210)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_BUILDSERIALIZE_B_11_1_OFFSET UNITYSDK_OFFSET(0x1DB79230)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_BUILDDESERIALIZE_B_12_1_OFFSET UNITYSDK_OFFSET(0x1DB79250)

namespace MessagePack::Resolvers {
namespace offsets {
struct DynamicUnionResolver__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7289u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_1 = 0x39020u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x39028u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_1 = 0x39030u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39038u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB78530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB78570u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_5_0 = 0x1DB78580u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_5_1 = 0x1DB78660u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_5_2 = 0x1DB789D0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_5_3 = 0x1DB78CE0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_5_4 = 0x1DB78D80u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_5_5 = 0x1DB78ED0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_5_6 = 0x1DB79020u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_5_7 = 0x1DB79170u;
    static constexpr ::std::uintptr_t kRva_m_BuildType_b_u_9_0 = 0x1DB79210u;
    static constexpr ::std::uintptr_t kRva_m_BuildSerialize_b_u_11_1 = 0x1DB79230u;
    static constexpr ::std::uintptr_t kRva_m_BuildDeserialize_b_u_12_1 = 0x1DB79250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicUnionResolver__u_u_c_TypeDefinitionIndex = 7289u;
#pragma pack(push, 1)
class DynamicUnionResolver__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__u_u_c_TypeDefinitionIndex, 0x39020u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__u_u_c_TypeDefinitionIndex, 0x39028u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__u_u_c_TypeDefinitionIndex, 0x39030u));
    }
    [[nodiscard]] static ::MessagePack::Resolvers::DynamicUnionResolver__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MessagePack::Resolvers::DynamicUnionResolver__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicUnionResolver__u_u_c_TypeDefinitionIndex, 0x39038u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB78530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB78570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_5_0 = ::System::Boolean (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x1DB78580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__5_0"; using Fn = Fn_u_u_cctor_b_u_5_0; };
    ::System::Boolean u_u_cctor_b_u_5_0(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_5_1 = ::System::Reflection::MethodInfo_* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0x1DB78660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__5_1"; using Fn = Fn_u_u_cctor_b_u_5_1; };
    ::System::Reflection::MethodInfo_* u_u_cctor_b_u_5_1(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_5_2 = ::System::Reflection::MethodInfo_* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0x1DB789D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__5_2"; using Fn = Fn_u_u_cctor_b_u_5_2; };
    ::System::Reflection::MethodInfo_* u_u_cctor_b_u_5_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_5_3 = ::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_5_3 { static constexpr ::std::uintptr_t rva = 0x1DB78CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__5_3"; using Fn = Fn_u_u_cctor_b_u_5_3; };
    ::System::Boolean u_u_cctor_b_u_5_3(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_5_4 = ::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_5_4 { static constexpr ::std::uintptr_t rva = 0x1DB78D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__5_4"; using Fn = Fn_u_u_cctor_b_u_5_4; };
    ::System::Boolean u_u_cctor_b_u_5_4(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_5_5 = ::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_5_5 { static constexpr ::std::uintptr_t rva = 0x1DB78ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__5_5"; using Fn = Fn_u_u_cctor_b_u_5_5; };
    ::System::Boolean u_u_cctor_b_u_5_5(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_5_6 = ::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_5_6 { static constexpr ::std::uintptr_t rva = 0x1DB79020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__5_6"; using Fn = Fn_u_u_cctor_b_u_5_6; };
    ::System::Boolean u_u_cctor_b_u_5_6(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_5_7 = ::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_5_7 { static constexpr ::std::uintptr_t rva = 0x1DB79170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__5_7"; using Fn = Fn_u_u_cctor_b_u_5_7; };
    ::System::Boolean u_u_cctor_b_u_5_7(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_CCTOR_B_5_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildType_b_u_9_0 = ::System::Int32 (*)(void*, ::MessagePack::UnionAttribute*, const ::MethodInfo*);
    struct Hook_m_BuildType_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1DB79210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildType>b__9_0"; using Fn = Fn_m_BuildType_b_u_9_0; };
    ::System::Int32 m_BuildType_b_u_9_0(::MessagePack::UnionAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_BUILDTYPE_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MessagePack::UnionAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_BUILDTYPE_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildSerialize_b_u_11_1 = ::System::Reflection::Emit::Label (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildSerialize_b_u_11_1 { static constexpr ::std::uintptr_t rva = 0x1DB79230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildSerialize>b__11_1"; using Fn = Fn_m_BuildSerialize_b_u_11_1; };
    ::System::Reflection::Emit::Label m_BuildSerialize_b_u_11_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_BUILDSERIALIZE_B_11_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::Label (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_BUILDSERIALIZE_B_11_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildDeserialize_b_u_12_1 = ::System::Reflection::Emit::Label (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildDeserialize_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0x1DB79250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildDeserialize>b__12_1"; using Fn = Fn_m_BuildDeserialize_b_u_12_1; };
    ::System::Reflection::Emit::Label m_BuildDeserialize_b_u_12_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_BUILDDESERIALIZE_B_12_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::Label (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_BUILDDESERIALIZE_B_12_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicUnionResolver__u_u_c) == 0x10, "DynamicUnionResolver__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Resolvers
