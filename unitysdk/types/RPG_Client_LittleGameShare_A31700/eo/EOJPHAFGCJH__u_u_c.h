#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EOJPHAFGCJH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5D50A0)
#define EOJPHAFGCJH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D50E0)
#define EOJPHAFGCJH_U_U_C_TRYSHOWBOSSPERSISTENTTIPSPERFORMANCE_B_48_0_OFFSET UNITYSDK_OFFSET(0x1E5D50F0)

namespace offsets {
struct EOJPHAFGCJH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38070u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4E430u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_48_0 = 0x4E438u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E5D50A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5D50E0u;
    static constexpr ::std::uintptr_t kRva_m_TryShowBossPersistentTipsPerformance_b_u_48_0 = 0x1E5D50F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOJPHAFGCJH__u_u_c_TypeDefinitionIndex = 38070u;
#pragma pack(push, 1)
class EOJPHAFGCJH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EOJPHAFGCJH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EOJPHAFGCJH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EOJPHAFGCJH__u_u_c_TypeDefinitionIndex, 0x4E430u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_48_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EOJPHAFGCJH__u_u_c_TypeDefinitionIndex, 0x4E438u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E5D50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOJPHAFGCJH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOJPHAFGCJH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5D50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOJPHAFGCJH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOJPHAFGCJH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryShowBossPersistentTipsPerformance_b_u_48_0 = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryShowBossPersistentTipsPerformance_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0x1E5D50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryShowBossPersistentTipsPerformance>b__48_0"; using Fn = Fn_m_TryShowBossPersistentTipsPerformance_b_u_48_0; };
    ::RPG::GameCore::FixPoint m_TryShowBossPersistentTipsPerformance_b_u_48_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOJPHAFGCJH_U_U_C_TRYSHOWBOSSPERSISTENTTIPSPERFORMANCE_B_48_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOJPHAFGCJH_U_U_C_TRYSHOWBOSSPERSISTENTTIPSPERFORMANCE_B_48_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOJPHAFGCJH__u_u_c) == 0x10, "EOJPHAFGCJH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
