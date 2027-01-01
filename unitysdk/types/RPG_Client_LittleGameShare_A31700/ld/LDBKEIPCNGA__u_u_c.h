#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LDBKEIPCNGA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E6FE240)
#define LDBKEIPCNGA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6FE280)
#define LDBKEIPCNGA_U_U_C_TRYADDCOLORDICEMODIFIER_B_4_0_OFFSET UNITYSDK_OFFSET(0x1E6FE290)

namespace offsets {
struct LDBKEIPCNGA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38011u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x622A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x622A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E6FE240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6FE280u;
    static constexpr ::std::uintptr_t kRva_u_u_TryAddColorDiceModifier_b_u_4_0 = 0x1E6FE290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDBKEIPCNGA__u_u_c_TypeDefinitionIndex = 38011u;
#pragma pack(push, 1)
class LDBKEIPCNGA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LDBKEIPCNGA__u_u_c_TypeDefinitionIndex, 0x622A0u));
    }
    [[nodiscard]] static ::LDBKEIPCNGA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LDBKEIPCNGA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LDBKEIPCNGA__u_u_c_TypeDefinitionIndex, 0x622A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E6FE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBKEIPCNGA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBKEIPCNGA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6FE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBKEIPCNGA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBKEIPCNGA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryAddColorDiceModifier_b_u_4_0 = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_TryAddColorDiceModifier_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1E6FE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryAddColorDiceModifier>b__4_0"; using Fn = Fn_u_u_TryAddColorDiceModifier_b_u_4_0; };
    ::RPG::GameCore::FixPoint u_u_TryAddColorDiceModifier_b_u_4_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBKEIPCNGA_U_U_C_TRYADDCOLORDICEMODIFIER_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBKEIPCNGA_U_U_C_TRYADDCOLORDICEMODIFIER_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDBKEIPCNGA__u_u_c) == 0x10, "LDBKEIPCNGA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
