#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PIOGONCBKIF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3BA700)
#define PIOGONCBKIF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD3BA740)
#define PIOGONCBKIF_U_U_C_SETUPVIEW_B_5_1_OFFSET UNITYSDK_OFFSET(0xD3BA750)

namespace offsets {
struct PIOGONCBKIF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74519u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x78CA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78CA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD3BA700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3BA740u;
    static constexpr ::std::uintptr_t kRva_m_SetupView_b_u_5_1 = 0xD3BA750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIOGONCBKIF__u_u_c_TypeDefinitionIndex = 74519u;
#pragma pack(push, 1)
class PIOGONCBKIF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PIOGONCBKIF__u_u_c_TypeDefinitionIndex, 0x78CA0u));
    }
    [[nodiscard]] static ::PIOGONCBKIF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PIOGONCBKIF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PIOGONCBKIF__u_u_c_TypeDefinitionIndex, 0x78CA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD3BA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOGONCBKIF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOGONCBKIF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3BA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOGONCBKIF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOGONCBKIF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView_b_u_5_1 = ::Il2CppObject* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_SetupView_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xD3BA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupView>b__5_1"; using Fn = Fn_m_SetupView_b_u_5_1; };
    ::Il2CppObject* m_SetupView_b_u_5_1(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOGONCBKIF_U_U_C_SETUPVIEW_B_5_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOGONCBKIF_U_U_C_SETUPVIEW_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIOGONCBKIF__u_u_c) == 0x10, "PIOGONCBKIF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
