#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFIAIIJCJMP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF21040)
#define OFIAIIJCJMP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCF21080)
#define OFIAIIJCJMP_U_U_C_GETCHIMERAPOOLMAXRARITY_B_14_1_OFFSET UNITYSDK_OFFSET(0xCF21090)
#define OFIAIIJCJMP_U_U_C_GETITEMPOOLMAXRARITY_B_15_1_OFFSET UNITYSDK_OFFSET(0xCF210F0)

namespace offsets {
struct OFIAIIJCJMP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66005u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_1 = 0x61E10u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x61E18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_1 = 0x61E20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF21040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF21080u;
    static constexpr ::std::uintptr_t kRva_u_u_GetChimeraPoolMaxRarity_b_u_14_1 = 0xCF21090u;
    static constexpr ::std::uintptr_t kRva_u_u_GetItemPoolMaxRarity_b_u_15_1 = 0xCF210F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFIAIIJCJMP__u_u_c_TypeDefinitionIndex = 66005u;
#pragma pack(push, 1)
class OFIAIIJCJMP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OFIAIIJCJMP__u_u_c_TypeDefinitionIndex, 0x61E10u));
    }
    [[nodiscard]] static ::OFIAIIJCJMP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OFIAIIJCJMP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OFIAIIJCJMP__u_u_c_TypeDefinitionIndex, 0x61E18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OFIAIIJCJMP__u_u_c_TypeDefinitionIndex, 0x61E20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF21040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF21080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetChimeraPoolMaxRarity_b_u_14_1 = ::System::UInt32 (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*);
    struct Hook_u_u_GetChimeraPoolMaxRarity_b_u_14_1 { static constexpr ::std::uintptr_t rva = 0xCF21090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetChimeraPoolMaxRarity>b__14_1"; using Fn = Fn_u_u_GetChimeraPoolMaxRarity_b_u_14_1; };
    ::System::UInt32 u_u_GetChimeraPoolMaxRarity_b_u_14_1(::RPG::Client::ChimeraDuelChimeraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_U_U_C_GETCHIMERAPOOLMAXRARITY_B_14_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_U_U_C_GETCHIMERAPOOLMAXRARITY_B_14_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetItemPoolMaxRarity_b_u_15_1 = ::System::UInt32 (*)(void*, ::RPG::Client::ChimeraDuelItemData*, const ::MethodInfo*);
    struct Hook_u_u_GetItemPoolMaxRarity_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0xCF210F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetItemPoolMaxRarity>b__15_1"; using Fn = Fn_u_u_GetItemPoolMaxRarity_b_u_15_1; };
    ::System::UInt32 u_u_GetItemPoolMaxRarity_b_u_15_1(::RPG::Client::ChimeraDuelItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_U_U_C_GETITEMPOOLMAXRARITY_B_15_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ChimeraDuelItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_U_U_C_GETITEMPOOLMAXRARITY_B_15_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFIAIIJCJMP__u_u_c) == 0x10, "OFIAIIJCJMP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
