#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNKMHNEAHLA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA67010)
#define MNKMHNEAHLA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCA67050)
#define MNKMHNEAHLA_U_U_C_SENDTRAINCAKECATCHCATGODINTERACTCSREQ_B_2_0_OFFSET UNITYSDK_OFFSET(0xCA67060)

namespace offsets {
struct MNKMHNEAHLA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87103u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0xFC70u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xFC78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA67010u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA67050u;
    static constexpr ::std::uintptr_t kRva_m_SendTrainCakeCatchCatGodInteractCsReq_b_u_2_0 = 0xCA67060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNKMHNEAHLA__u_u_c_TypeDefinitionIndex = 87103u;
#pragma pack(push, 1)
class MNKMHNEAHLA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MNKMHNEAHLA__u_u_c_TypeDefinitionIndex, 0xFC70u));
    }
    [[nodiscard]] static ::MNKMHNEAHLA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MNKMHNEAHLA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MNKMHNEAHLA__u_u_c_TypeDefinitionIndex, 0xFC78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA67010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKMHNEAHLA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKMHNEAHLA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA67050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKMHNEAHLA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKMHNEAHLA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendTrainCakeCatchCatGodInteractCsReq_b_u_2_0 = ::System::Void (*)(void*, ::BPJMEGHIEIN*, const ::MethodInfo*);
    struct Hook_m_SendTrainCakeCatchCatGodInteractCsReq_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xCA67060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendTrainCakeCatchCatGodInteractCsReq>b__2_0"; using Fn = Fn_m_SendTrainCakeCatchCatGodInteractCsReq_b_u_2_0; };
    ::System::Void m_SendTrainCakeCatchCatGodInteractCsReq_b_u_2_0(::BPJMEGHIEIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKMHNEAHLA_U_U_C_SENDTRAINCAKECATCHCATGODINTERACTCSREQ_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPJMEGHIEIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKMHNEAHLA_U_U_C_SENDTRAINCAKECATCHCATGODINTERACTCSREQ_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNKMHNEAHLA__u_u_c) == 0x10, "MNKMHNEAHLA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
