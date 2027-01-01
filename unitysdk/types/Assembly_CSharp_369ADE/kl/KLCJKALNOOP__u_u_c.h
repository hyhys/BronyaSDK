#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLCJKALNOOP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC42EB40)
#define KLCJKALNOOP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC42EB80)
#define KLCJKALNOOP_U_U_C_RESOLVEALLPLAYERSKILLBOARDS_B_5_0_OFFSET UNITYSDK_OFFSET(0xC42EB90)
#define KLCJKALNOOP_U_U_C_RESOLVEALLHANDDICE_B_7_0_OFFSET UNITYSDK_OFFSET(0xC42EBD0)

namespace offsets {
struct KLCJKALNOOP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81083u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3DBA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x3DBA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x3DBB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC42EB40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC42EB80u;
    static constexpr ::std::uintptr_t kRva_u_u_ResolveAllPlayerSkillBoards_b_u_5_0 = 0xC42EB90u;
    static constexpr ::std::uintptr_t kRva_u_u_ResolveAllHandDice_b_u_7_0 = 0xC42EBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLCJKALNOOP__u_u_c_TypeDefinitionIndex = 81083u;
#pragma pack(push, 1)
class KLCJKALNOOP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KLCJKALNOOP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KLCJKALNOOP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KLCJKALNOOP__u_u_c_TypeDefinitionIndex, 0x3DBA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KLCJKALNOOP__u_u_c_TypeDefinitionIndex, 0x3DBA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KLCJKALNOOP__u_u_c_TypeDefinitionIndex, 0x3DBB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC42EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC42EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ResolveAllPlayerSkillBoards_b_u_5_0 = ::System::Int32 (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_u_u_ResolveAllPlayerSkillBoards_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xC42EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ResolveAllPlayerSkillBoards>b__5_0"; using Fn = Fn_u_u_ResolveAllPlayerSkillBoards_b_u_5_0; };
    ::System::Int32 u_u_ResolveAllPlayerSkillBoards_b_u_5_0(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_U_U_C_RESOLVEALLPLAYERSKILLBOARDS_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_U_U_C_RESOLVEALLPLAYERSKILLBOARDS_B_5_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ResolveAllHandDice_b_u_7_0 = ::System::Int32 (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_u_u_ResolveAllHandDice_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xC42EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ResolveAllHandDice>b__7_0"; using Fn = Fn_u_u_ResolveAllHandDice_b_u_7_0; };
    ::System::Int32 u_u_ResolveAllHandDice_b_u_7_0(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_U_U_C_RESOLVEALLHANDDICE_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_U_U_C_RESOLVEALLHANDDICE_B_7_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLCJKALNOOP__u_u_c) == 0x10, "KLCJKALNOOP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
