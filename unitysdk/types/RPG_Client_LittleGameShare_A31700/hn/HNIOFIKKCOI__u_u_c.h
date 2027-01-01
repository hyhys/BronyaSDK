#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNIOFIKKCOI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E638C90)
#define HNIOFIKKCOI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E638CD0)
#define HNIOFIKKCOI_U_U_C_GETDICTDESC_B_3_0_OFFSET UNITYSDK_OFFSET(0x1E638CE0)
#define HNIOFIKKCOI_U_U_C_FILTERCATVALUEMAPBYEXTREM_B_5_1_OFFSET UNITYSDK_OFFSET(0x1E638D60)

namespace offsets {
struct HNIOFIKKCOI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38927u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x55FB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x55FB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x55FC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E638C90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E638CD0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetDictDesc_b_u_3_0 = 0x1E638CE0u;
    static constexpr ::std::uintptr_t kRva_u_u_FilterCatValueMapByExtrem_b_u_5_1 = 0x1E638D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNIOFIKKCOI__u_u_c_TypeDefinitionIndex = 38927u;
#pragma pack(push, 1)
class HNIOFIKKCOI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HNIOFIKKCOI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HNIOFIKKCOI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HNIOFIKKCOI__u_u_c_TypeDefinitionIndex, 0x55FB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNIOFIKKCOI__u_u_c_TypeDefinitionIndex, 0x55FB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNIOFIKKCOI__u_u_c_TypeDefinitionIndex, 0x55FC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E638C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E638CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetDictDesc_b_u_3_0 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_GetDictDesc_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1E638CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetDictDesc>b__3_0"; using Fn = Fn_u_u_GetDictDesc_b_u_3_0; };
    ::System::String* u_u_GetDictDesc_b_u_3_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_U_U_C_GETDICTDESC_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_U_U_C_GETDICTDESC_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FilterCatValueMapByExtrem_b_u_5_1 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_FilterCatValueMapByExtrem_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0x1E638D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FilterCatValueMapByExtrem>b__5_1"; using Fn = Fn_u_u_FilterCatValueMapByExtrem_b_u_5_1; };
    ::System::UInt32 u_u_FilterCatValueMapByExtrem_b_u_5_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIOFIKKCOI_U_U_C_FILTERCATVALUEMAPBYEXTREM_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIOFIKKCOI_U_U_C_FILTERCATVALUEMAPBYEXTREM_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNIOFIKKCOI__u_u_c) == 0x10, "HNIOFIKKCOI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
