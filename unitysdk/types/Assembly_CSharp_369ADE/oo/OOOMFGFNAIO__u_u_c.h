#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOOMFGFNAIO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD09AEC0)
#define OOOMFGFNAIO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD09AF00)
#define OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_0_OFFSET UNITYSDK_OFFSET(0xD09AF10)
#define OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_1_OFFSET UNITYSDK_OFFSET(0xD09B290)
#define OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_2_OFFSET UNITYSDK_OFFSET(0xD09B370)
#define OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_3_OFFSET UNITYSDK_OFFSET(0xD09B430)
#define OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_4_OFFSET UNITYSDK_OFFSET(0xD09B4E0)

namespace offsets {
struct OOOMFGFNAIO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80182u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x76810u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76818u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_4 = 0x76820u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x76828u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x76830u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_3 = 0x76838u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD09AEC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD09AF00u;
    static constexpr ::std::uintptr_t kRva_m_Initialize_b_u_1_0 = 0xD09AF10u;
    static constexpr ::std::uintptr_t kRva_m_Initialize_b_u_1_1 = 0xD09B290u;
    static constexpr ::std::uintptr_t kRva_m_Initialize_b_u_1_2 = 0xD09B370u;
    static constexpr ::std::uintptr_t kRva_m_Initialize_b_u_1_3 = 0xD09B430u;
    static constexpr ::std::uintptr_t kRva_m_Initialize_b_u_1_4 = 0xD09B4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOOMFGFNAIO__u_u_c_TypeDefinitionIndex = 80182u;
#pragma pack(push, 1)
class OOOMFGFNAIO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Entitas::EntityComponentChanged** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Entitas::EntityComponentChanged**>(::Il2CppClass::GetStaticFieldFromIndex(OOOMFGFNAIO__u_u_c_TypeDefinitionIndex, 0x76810u));
    }
    [[nodiscard]] static ::OOOMFGFNAIO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OOOMFGFNAIO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OOOMFGFNAIO__u_u_c_TypeDefinitionIndex, 0x76818u));
    }
    [[nodiscard]] static ::Entitas::EntityComponentReplaced** StaticGet_u_u_9_u_1_4() noexcept {
        return reinterpret_cast<::Entitas::EntityComponentReplaced**>(::Il2CppClass::GetStaticFieldFromIndex(OOOMFGFNAIO__u_u_c_TypeDefinitionIndex, 0x76820u));
    }
    [[nodiscard]] static ::Entitas::EntityComponentChanged** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Entitas::EntityComponentChanged**>(::Il2CppClass::GetStaticFieldFromIndex(OOOMFGFNAIO__u_u_c_TypeDefinitionIndex, 0x76828u));
    }
    [[nodiscard]] static ::Entitas::EntityComponentReplaced** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Entitas::EntityComponentReplaced**>(::Il2CppClass::GetStaticFieldFromIndex(OOOMFGFNAIO__u_u_c_TypeDefinitionIndex, 0x76830u));
    }
    [[nodiscard]] static ::Entitas::EntityComponentChanged** StaticGet_u_u_9_u_1_3() noexcept {
        return reinterpret_cast<::Entitas::EntityComponentChanged**>(::Il2CppClass::GetStaticFieldFromIndex(OOOMFGFNAIO__u_u_c_TypeDefinitionIndex, 0x76838u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD09AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOMFGFNAIO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOMFGFNAIO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD09AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOMFGFNAIO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOMFGFNAIO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Initialize_b_u_1_0 = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_m_Initialize_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD09AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Initialize>b__1_0"; using Fn = Fn_m_Initialize_b_u_1_0; };
    ::System::Void m_Initialize_b_u_1_0(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, ::Entitas::IComponent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_Initialize_b_u_1_1 = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_m_Initialize_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xD09B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Initialize>b__1_1"; using Fn = Fn_m_Initialize_b_u_1_1; };
    ::System::Void m_Initialize_b_u_1_1(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Initialize_b_u_1_2 = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_m_Initialize_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0xD09B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Initialize>b__1_2"; using Fn = Fn_m_Initialize_b_u_1_2; };
    ::System::Void m_Initialize_b_u_1_2(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_2_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Initialize_b_u_1_3 = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_m_Initialize_b_u_1_3 { static constexpr ::std::uintptr_t rva = 0xD09B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Initialize>b__1_3"; using Fn = Fn_m_Initialize_b_u_1_3; };
    ::System::Void m_Initialize_b_u_1_3(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_3_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Initialize_b_u_1_4 = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_m_Initialize_b_u_1_4 { static constexpr ::std::uintptr_t rva = 0xD09B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Initialize>b__1_4"; using Fn = Fn_m_Initialize_b_u_1_4; };
    ::System::Void m_Initialize_b_u_1_4(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, ::Entitas::IComponent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOMFGFNAIO_U_U_C_INITIALIZE_B_1_4_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOOMFGFNAIO__u_u_c) == 0x10, "OOOMFGFNAIO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
