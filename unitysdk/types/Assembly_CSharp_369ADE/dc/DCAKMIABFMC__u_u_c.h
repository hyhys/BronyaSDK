#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCAKMIABFMC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF855190)
#define DCAKMIABFMC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF8551D0)
#define DCAKMIABFMC_U_U_C_FILLENTRYSTARTPOS_B_4_1_OFFSET UNITYSDK_OFFSET(0xF8551E0)

namespace offsets {
struct DCAKMIABFMC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78144u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x22780u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x22788u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF855190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8551D0u;
    static constexpr ::std::uintptr_t kRva_u_u_FillEntryStartPos_b_u_4_1 = 0xF8551E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCAKMIABFMC__u_u_c_TypeDefinitionIndex = 78144u;
#pragma pack(push, 1)
class DCAKMIABFMC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DCAKMIABFMC__u_u_c_TypeDefinitionIndex, 0x22780u));
    }
    [[nodiscard]] static ::DCAKMIABFMC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DCAKMIABFMC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DCAKMIABFMC__u_u_c_TypeDefinitionIndex, 0x22788u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF855190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8551D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FillEntryStartPos_b_u_4_1 = ::System::Boolean (*)(void*, ::DCAKMIABFMC__COPMNADIDNI*, const ::MethodInfo*);
    struct Hook_u_u_FillEntryStartPos_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xF8551E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillEntryStartPos>b__4_1"; using Fn = Fn_u_u_FillEntryStartPos_b_u_4_1; };
    ::System::Boolean u_u_FillEntryStartPos_b_u_4_1(::DCAKMIABFMC__COPMNADIDNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAKMIABFMC_U_U_C_FILLENTRYSTARTPOS_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DCAKMIABFMC__COPMNADIDNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAKMIABFMC_U_U_C_FILLENTRYSTARTPOS_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCAKMIABFMC__u_u_c) == 0x10, "DCAKMIABFMC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
