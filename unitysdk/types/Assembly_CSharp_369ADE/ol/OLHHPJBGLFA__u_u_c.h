#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OLHHPJBGLFA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0023F0)
#define OLHHPJBGLFA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD002430)
#define OLHHPJBGLFA_U_U_C_CTOR_B_29_0_OFFSET UNITYSDK_OFFSET(0xD002440)
#define OLHHPJBGLFA_U_U_C_CTOR_B_29_1_OFFSET UNITYSDK_OFFSET(0xD002570)
#define OLHHPJBGLFA_U_U_C_CTOR_B_29_2_OFFSET UNITYSDK_OFFSET(0xD002680)
#define OLHHPJBGLFA_U_U_C_CTOR_B_29_3_OFFSET UNITYSDK_OFFSET(0xD0027B0)
#define OLHHPJBGLFA_U_U_C_CTOR_B_29_4_OFFSET UNITYSDK_OFFSET(0xD0028A0)
#define OLHHPJBGLFA_U_U_C_CTOR_B_29_6_OFFSET UNITYSDK_OFFSET(0xD002A80)

namespace offsets {
struct OLHHPJBGLFA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_2 = 0x6C810u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C818u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_4 = 0x6C820u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_1 = 0x6C828u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_6 = 0x6C830u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_3 = 0x6C838u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x6C840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0023F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD002430u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_29_0 = 0xD002440u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_29_1 = 0xD002570u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_29_2 = 0xD002680u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_29_3 = 0xD0027B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_29_4 = 0xD0028A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_29_6 = 0xD002A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLHHPJBGLFA__u_u_c_TypeDefinitionIndex = 87940u;
#pragma pack(push, 1)
class OLHHPJBGLFA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLHHPJBGLFA__u_u_c_TypeDefinitionIndex, 0x6C810u));
    }
    [[nodiscard]] static ::OLHHPJBGLFA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OLHHPJBGLFA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OLHHPJBGLFA__u_u_c_TypeDefinitionIndex, 0x6C818u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLHHPJBGLFA__u_u_c_TypeDefinitionIndex, 0x6C820u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLHHPJBGLFA__u_u_c_TypeDefinitionIndex, 0x6C828u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLHHPJBGLFA__u_u_c_TypeDefinitionIndex, 0x6C830u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLHHPJBGLFA__u_u_c_TypeDefinitionIndex, 0x6C838u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLHHPJBGLFA__u_u_c_TypeDefinitionIndex, 0x6C840u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0023F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD002430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_29_0 = ::RPG::Client::TextID (*)(void*, ::AGDCEOLGJIK*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xD002440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__29_0"; using Fn = Fn_u_u_ctor_b_u_29_0; };
    ::RPG::Client::TextID u_u_ctor_b_u_29_0(::AGDCEOLGJIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_U_U_C_CTOR_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::AGDCEOLGJIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_U_U_C_CTOR_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_29_1 = ::System::String* (*)(void*, ::AGDCEOLGJIK*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_29_1 { static constexpr ::std::uintptr_t rva = 0xD002570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__29_1"; using Fn = Fn_u_u_ctor_b_u_29_1; };
    ::System::String* u_u_ctor_b_u_29_1(::AGDCEOLGJIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_U_U_C_CTOR_B_29_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::AGDCEOLGJIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_U_U_C_CTOR_B_29_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_29_2 = ::RPG::Client::TextID (*)(void*, ::AGDCEOLGJIK*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_29_2 { static constexpr ::std::uintptr_t rva = 0xD002680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__29_2"; using Fn = Fn_u_u_ctor_b_u_29_2; };
    ::RPG::Client::TextID u_u_ctor_b_u_29_2(::AGDCEOLGJIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_U_U_C_CTOR_B_29_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::AGDCEOLGJIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_U_U_C_CTOR_B_29_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_29_3 = ::System::UInt32 (*)(void*, ::AGDCEOLGJIK*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_29_3 { static constexpr ::std::uintptr_t rva = 0xD0027B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__29_3"; using Fn = Fn_u_u_ctor_b_u_29_3; };
    ::System::UInt32 u_u_ctor_b_u_29_3(::AGDCEOLGJIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_U_U_C_CTOR_B_29_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::AGDCEOLGJIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_U_U_C_CTOR_B_29_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_29_4 = ::System::Int32 (*)(void*, ::AGDCEOLGJIK*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_29_4 { static constexpr ::std::uintptr_t rva = 0xD0028A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__29_4"; using Fn = Fn_u_u_ctor_b_u_29_4; };
    ::System::Int32 u_u_ctor_b_u_29_4(::AGDCEOLGJIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_U_U_C_CTOR_B_29_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AGDCEOLGJIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_U_U_C_CTOR_B_29_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_29_6 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_29_6 { static constexpr ::std::uintptr_t rva = 0xD002A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__29_6"; using Fn = Fn_u_u_ctor_b_u_29_6; };
    ::System::Boolean u_u_ctor_b_u_29_6(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_U_U_C_CTOR_B_29_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_U_U_C_CTOR_B_29_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLHHPJBGLFA__u_u_c) == 0x10, "OLHHPJBGLFA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
