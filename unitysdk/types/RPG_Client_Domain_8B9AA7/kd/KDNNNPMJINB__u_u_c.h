#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDNNNPMJINB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E52FFC0)
#define KDNNNPMJINB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E530000)
#define KDNNNPMJINB_U_U_C_ITERATEAFFECTEDCELLS_B_5_1_OFFSET UNITYSDK_OFFSET(0x1E530010)

namespace offsets {
struct KDNNNPMJINB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43401u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x55630u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x55638u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E52FFC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E530000u;
    static constexpr ::std::uintptr_t kRva_m_IterateAffectedCells_b_u_5_1 = 0x1E530010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDNNNPMJINB__u_u_c_TypeDefinitionIndex = 43401u;
#pragma pack(push, 1)
class KDNNNPMJINB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KDNNNPMJINB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KDNNNPMJINB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KDNNNPMJINB__u_u_c_TypeDefinitionIndex, 0x55630u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KDNNNPMJINB__u_u_c_TypeDefinitionIndex, 0x55638u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E52FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDNNNPMJINB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDNNNPMJINB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E530000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDNNNPMJINB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDNNNPMJINB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IterateAffectedCells_b_u_5_1 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IterateAffectedCells_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0x1E530010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IterateAffectedCells>b__5_1"; using Fn = Fn_m_IterateAffectedCells_b_u_5_1; };
    ::System::Boolean m_IterateAffectedCells_b_u_5_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDNNNPMJINB_U_U_C_ITERATEAFFECTEDCELLS_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDNNNPMJINB_U_U_C_ITERATEAFFECTEDCELLS_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDNNNPMJINB__u_u_c) == 0x10, "KDNNNPMJINB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
