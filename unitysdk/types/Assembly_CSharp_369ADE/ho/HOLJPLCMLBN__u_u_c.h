#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HOLJPLCMLBN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1789F790)
#define HOLJPLCMLBN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1789F7D0)
#define HOLJPLCMLBN_U_U_C_CTOR_B_57_0_OFFSET UNITYSDK_OFFSET(0x1789F7E0)
#define HOLJPLCMLBN_U_U_C_CTOR_B_57_1_OFFSET UNITYSDK_OFFSET(0x1789F860)
#define HOLJPLCMLBN_U_U_C_CTOR_B_57_2_OFFSET UNITYSDK_OFFSET(0x1789F870)

namespace offsets {
struct HOLJPLCMLBN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88097u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_57_2 = 0x9E10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_57_1 = 0x9E18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_57_0 = 0x9E20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x9E28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1789F790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1789F7D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_57_0 = 0x1789F7E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_57_1 = 0x1789F860u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_57_2 = 0x1789F870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOLJPLCMLBN__u_u_c_TypeDefinitionIndex = 88097u;
#pragma pack(push, 1)
class HOLJPLCMLBN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_57_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HOLJPLCMLBN__u_u_c_TypeDefinitionIndex, 0x9E10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_57_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HOLJPLCMLBN__u_u_c_TypeDefinitionIndex, 0x9E18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_57_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HOLJPLCMLBN__u_u_c_TypeDefinitionIndex, 0x9E20u));
    }
    [[nodiscard]] static ::HOLJPLCMLBN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HOLJPLCMLBN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HOLJPLCMLBN__u_u_c_TypeDefinitionIndex, 0x9E28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1789F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLJPLCMLBN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLJPLCMLBN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1789F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLJPLCMLBN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLJPLCMLBN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_57_0 = ::RPG::Client::TextID (*)(void*, ::RPG::GameCore::BangbooType, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_57_0 { static constexpr ::std::uintptr_t rva = 0x1789F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__57_0"; using Fn = Fn_u_u_ctor_b_u_57_0; };
    ::RPG::Client::TextID u_u_ctor_b_u_57_0(::RPG::GameCore::BangbooType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLJPLCMLBN_U_U_C_CTOR_B_57_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::GameCore::BangbooType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLJPLCMLBN_U_U_C_CTOR_B_57_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_57_1 = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_57_1 { static constexpr ::std::uintptr_t rva = 0x1789F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__57_1"; using Fn = Fn_u_u_ctor_b_u_57_1; };
    ::System::UInt32 u_u_ctor_b_u_57_1(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLJPLCMLBN_U_U_C_CTOR_B_57_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLJPLCMLBN_U_U_C_CTOR_B_57_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_57_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_57_2 { static constexpr ::std::uintptr_t rva = 0x1789F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__57_2"; using Fn = Fn_u_u_ctor_b_u_57_2; };
    ::System::Boolean u_u_ctor_b_u_57_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOLJPLCMLBN_U_U_C_CTOR_B_57_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOLJPLCMLBN_U_U_C_CTOR_B_57_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOLJPLCMLBN__u_u_c) == 0x10, "HOLJPLCMLBN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
