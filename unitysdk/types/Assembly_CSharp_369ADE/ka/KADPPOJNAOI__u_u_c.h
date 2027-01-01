#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KADPPOJNAOI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1F4170)
#define KADPPOJNAOI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F41B0)
#define KADPPOJNAOI_U_U_C_SAVE_B_3_1_OFFSET UNITYSDK_OFFSET(0xC1F41C0)

namespace offsets {
struct KADPPOJNAOI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84929u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x1A670u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1A678u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1F4170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F41B0u;
    static constexpr ::std::uintptr_t kRva_m_Save_b_u_3_1 = 0xC1F41C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KADPPOJNAOI__u_u_c_TypeDefinitionIndex = 84929u;
#pragma pack(push, 1)
class KADPPOJNAOI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KADPPOJNAOI__u_u_c_TypeDefinitionIndex, 0x1A670u));
    }
    [[nodiscard]] static ::KADPPOJNAOI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KADPPOJNAOI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KADPPOJNAOI__u_u_c_TypeDefinitionIndex, 0x1A678u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1F4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADPPOJNAOI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADPPOJNAOI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F41B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADPPOJNAOI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADPPOJNAOI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Save_b_u_3_1 = ::ALAMOHABJIP* (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_m_Save_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xC1F41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Save>b__3_1"; using Fn = Fn_m_Save_b_u_3_1; };
    ::ALAMOHABJIP* m_Save_b_u_3_1(::GPLMLPKBGGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADPPOJNAOI_U_U_C_SAVE_B_3_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALAMOHABJIP* (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADPPOJNAOI_U_U_C_SAVE_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KADPPOJNAOI__u_u_c) == 0x10, "KADPPOJNAOI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
