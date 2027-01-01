#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBPPKMAJGCG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC29BE20)
#define KBPPKMAJGCG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC29BE60)
#define KBPPKMAJGCG_U_U_C_PLAY_B_4_0_OFFSET UNITYSDK_OFFSET(0xC29BE70)

namespace offsets {
struct KBPPKMAJGCG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73510u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x20610u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x20618u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC29BE20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC29BE60u;
    static constexpr ::std::uintptr_t kRva_m_Play_b_u_4_0 = 0xC29BE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBPPKMAJGCG__u_u_c_TypeDefinitionIndex = 73510u;
#pragma pack(push, 1)
class KBPPKMAJGCG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KBPPKMAJGCG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KBPPKMAJGCG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KBPPKMAJGCG__u_u_c_TypeDefinitionIndex, 0x20610u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KBPPKMAJGCG__u_u_c_TypeDefinitionIndex, 0x20618u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC29BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC29BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Play_b_u_4_0 = ::System::Int32 (*)(void*, ::KBPPKMAJGCG__AnimatedInstance*, ::KBPPKMAJGCG__AnimatedInstance*, const ::MethodInfo*);
    struct Hook_m_Play_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xC29BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Play>b__4_0"; using Fn = Fn_m_Play_b_u_4_0; };
    ::System::Int32 m_Play_b_u_4_0(::KBPPKMAJGCG__AnimatedInstance* a1, ::KBPPKMAJGCG__AnimatedInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_U_U_C_PLAY_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KBPPKMAJGCG__AnimatedInstance*, ::KBPPKMAJGCG__AnimatedInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_U_U_C_PLAY_B_4_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBPPKMAJGCG__u_u_c) == 0x10, "KBPPKMAJGCG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
