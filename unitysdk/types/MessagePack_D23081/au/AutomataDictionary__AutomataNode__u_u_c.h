#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB2B670)
#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB2B6B0)
#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_EMITSEARCHNEXTCORE_B_16_0_OFFSET UNITYSDK_OFFSET(0x1DB2B6C0)
#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_EMITSEARCHNEXTCORE_B_16_1_OFFSET UNITYSDK_OFFSET(0x1DB2B6E0)

namespace MessagePack::Internal {
namespace offsets {
struct AutomataDictionary__AutomataNode__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7307u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x35260u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_1 = 0x35268u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x35270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB2B670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB2B6B0u;
    static constexpr ::std::uintptr_t kRva_m_EmitSearchNextCore_b_u_16_0 = 0x1DB2B6C0u;
    static constexpr ::std::uintptr_t kRva_m_EmitSearchNextCore_b_u_16_1 = 0x1DB2B6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutomataDictionary__AutomataNode__u_u_c_TypeDefinitionIndex = 7307u;
#pragma pack(push, 1)
class AutomataDictionary__AutomataNode__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AutomataDictionary__AutomataNode__u_u_c_TypeDefinitionIndex, 0x35260u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AutomataDictionary__AutomataNode__u_u_c_TypeDefinitionIndex, 0x35268u));
    }
    [[nodiscard]] static ::MessagePack::Internal::AutomataDictionary__AutomataNode__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MessagePack::Internal::AutomataDictionary__AutomataNode__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AutomataDictionary__AutomataNode__u_u_c_TypeDefinitionIndex, 0x35270u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB2B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB2B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EmitSearchNextCore_b_u_16_0 = ::System::Boolean (*)(void*, ::MessagePack::Internal::AutomataDictionary__AutomataNode*, const ::MethodInfo*);
    struct Hook_m_EmitSearchNextCore_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1DB2B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EmitSearchNextCore>b__16_0"; using Fn = Fn_m_EmitSearchNextCore_b_u_16_0; };
    ::System::Boolean m_EmitSearchNextCore_b_u_16_0(::MessagePack::Internal::AutomataDictionary__AutomataNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_EMITSEARCHNEXTCORE_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MessagePack::Internal::AutomataDictionary__AutomataNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_EMITSEARCHNEXTCORE_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EmitSearchNextCore_b_u_16_1 = ::System::Boolean (*)(void*, ::MessagePack::Internal::AutomataDictionary__AutomataNode*, const ::MethodInfo*);
    struct Hook_m_EmitSearchNextCore_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0x1DB2B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EmitSearchNextCore>b__16_1"; using Fn = Fn_m_EmitSearchNextCore_b_u_16_1; };
    ::System::Boolean m_EmitSearchNextCore_b_u_16_1(::MessagePack::Internal::AutomataDictionary__AutomataNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_EMITSEARCHNEXTCORE_B_16_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MessagePack::Internal::AutomataDictionary__AutomataNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_EMITSEARCHNEXTCORE_B_16_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutomataDictionary__AutomataNode__u_u_c) == 0x10, "AutomataDictionary__AutomataNode__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
