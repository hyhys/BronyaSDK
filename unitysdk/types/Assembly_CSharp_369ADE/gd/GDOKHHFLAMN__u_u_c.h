#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GDOKHHFLAMN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17446EB0)
#define GDOKHHFLAMN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17446EF0)
#define GDOKHHFLAMN_U_U_C_BUILDSTREAM_B_20_0_OFFSET UNITYSDK_OFFSET(0x17446F00)
#define GDOKHHFLAMN_U_U_C_BUILDSTREAM_B_20_1_OFFSET UNITYSDK_OFFSET(0x17446F50)
#define GDOKHHFLAMN_U_U_C_BUILDSTREAM_B_20_2_OFFSET UNITYSDK_OFFSET(0x17446FA0)
#define GDOKHHFLAMN_U_U_C_BUILDSTREAM_B_20_3_OFFSET UNITYSDK_OFFSET(0x17447030)

namespace offsets {
struct GDOKHHFLAMN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87937u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_3 = 0x57A80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x57A88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_2 = 0x57A90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_1 = 0x57A98u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x57AA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17446EB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17446EF0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildStream_b_u_20_0 = 0x17446F00u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildStream_b_u_20_1 = 0x17446F50u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildStream_b_u_20_2 = 0x17446FA0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildStream_b_u_20_3 = 0x17447030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDOKHHFLAMN__u_u_c_TypeDefinitionIndex = 87937u;
#pragma pack(push, 1)
class GDOKHHFLAMN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GDOKHHFLAMN__u_u_c_TypeDefinitionIndex, 0x57A80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GDOKHHFLAMN__u_u_c_TypeDefinitionIndex, 0x57A88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GDOKHHFLAMN__u_u_c_TypeDefinitionIndex, 0x57A90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GDOKHHFLAMN__u_u_c_TypeDefinitionIndex, 0x57A98u));
    }
    [[nodiscard]] static ::GDOKHHFLAMN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GDOKHHFLAMN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GDOKHHFLAMN__u_u_c_TypeDefinitionIndex, 0x57AA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17446EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17446EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildStream_b_u_20_0 = ::RPG::Client::TextID (*)(void*, ::FLAMBPKHGEA*, const ::MethodInfo*);
    struct Hook_u_u_BuildStream_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x17446F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildStream>b__20_0"; using Fn = Fn_u_u_BuildStream_b_u_20_0; };
    ::RPG::Client::TextID u_u_BuildStream_b_u_20_0(::FLAMBPKHGEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_U_U_C_BUILDSTREAM_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::FLAMBPKHGEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_U_U_C_BUILDSTREAM_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildStream_b_u_20_1 = ::RPG::Client::TextID (*)(void*, ::FLAMBPKHGEA*, const ::MethodInfo*);
    struct Hook_u_u_BuildStream_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0x17446F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildStream>b__20_1"; using Fn = Fn_u_u_BuildStream_b_u_20_1; };
    ::RPG::Client::TextID u_u_BuildStream_b_u_20_1(::FLAMBPKHGEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_U_U_C_BUILDSTREAM_B_20_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::FLAMBPKHGEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_U_U_C_BUILDSTREAM_B_20_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildStream_b_u_20_2 = ::System::String* (*)(void*, ::FLAMBPKHGEA*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_BuildStream_b_u_20_2 { static constexpr ::std::uintptr_t rva = 0x17446FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildStream>b__20_2"; using Fn = Fn_u_u_BuildStream_b_u_20_2; };
    ::System::String* u_u_BuildStream_b_u_20_2(::FLAMBPKHGEA* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_U_U_C_BUILDSTREAM_B_20_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FLAMBPKHGEA*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_U_U_C_BUILDSTREAM_B_20_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_BuildStream_b_u_20_3 = ::System::UInt32 (*)(void*, ::FLAMBPKHGEA*, const ::MethodInfo*);
    struct Hook_u_u_BuildStream_b_u_20_3 { static constexpr ::std::uintptr_t rva = 0x17447030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildStream>b__20_3"; using Fn = Fn_u_u_BuildStream_b_u_20_3; };
    ::System::UInt32 u_u_BuildStream_b_u_20_3(::FLAMBPKHGEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_U_U_C_BUILDSTREAM_B_20_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::FLAMBPKHGEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_U_U_C_BUILDSTREAM_B_20_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDOKHHFLAMN__u_u_c) == 0x10, "GDOKHHFLAMN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
