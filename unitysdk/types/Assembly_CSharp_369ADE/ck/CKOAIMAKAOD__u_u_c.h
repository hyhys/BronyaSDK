#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKOAIMAKAOD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xED3AEF0)
#define CKOAIMAKAOD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xED3AF20)
#define CKOAIMAKAOD_U_U_C_ONTASKSUCCESS_B_7_0_OFFSET UNITYSDK_OFFSET(0xED3AF30)
#define CKOAIMAKAOD_U_U_C_ONTASKSUCCESS_B_7_1_OFFSET UNITYSDK_OFFSET(0xED3B010)

namespace offsets {
struct CKOAIMAKAOD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54623u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x8730u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x8738u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x8740u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xED3AEF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED3AF20u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskSuccess_b_u_7_0 = 0xED3AF30u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskSuccess_b_u_7_1 = 0xED3B010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKOAIMAKAOD__u_u_c_TypeDefinitionIndex = 54623u;
#pragma pack(push, 1)
class CKOAIMAKAOD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CKOAIMAKAOD__u_u_c_TypeDefinitionIndex, 0x8730u));
    }
    [[nodiscard]] static ::CKOAIMAKAOD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CKOAIMAKAOD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CKOAIMAKAOD__u_u_c_TypeDefinitionIndex, 0x8738u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CKOAIMAKAOD__u_u_c_TypeDefinitionIndex, 0x8740u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xED3AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED3AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskSuccess_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnTaskSuccess_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xED3AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskSuccess>b__7_0"; using Fn = Fn_m_OnTaskSuccess_b_u_7_0; };
    ::System::Boolean m_OnTaskSuccess_b_u_7_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_U_U_C_ONTASKSUCCESS_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_U_U_C_ONTASKSUCCESS_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTaskSuccess_b_u_7_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnTaskSuccess_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xED3B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskSuccess>b__7_1"; using Fn = Fn_m_OnTaskSuccess_b_u_7_1; };
    ::System::Boolean m_OnTaskSuccess_b_u_7_1(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_U_U_C_ONTASKSUCCESS_B_7_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_U_U_C_ONTASKSUCCESS_B_7_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKOAIMAKAOD__u_u_c) == 0x10, "CKOAIMAKAOD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
