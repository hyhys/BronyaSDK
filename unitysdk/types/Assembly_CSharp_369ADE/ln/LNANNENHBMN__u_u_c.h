#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define LNANNENHBMN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC79EF70)
#define LNANNENHBMN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC79EFB0)
#define LNANNENHBMN_U_U_C_GET_BANNEDCELLRELATIVEPOSITIONS_B_13_0_OFFSET UNITYSDK_OFFSET(0xC79EFC0)

namespace offsets {
struct LNANNENHBMN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84773u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76550u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x76558u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC79EF70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC79EFB0u;
    static constexpr ::std::uintptr_t kRva__get_BannedCellRelativePositions_b_u_13_0 = 0xC79EFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNANNENHBMN__u_u_c_TypeDefinitionIndex = 84773u;
#pragma pack(push, 1)
class LNANNENHBMN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LNANNENHBMN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LNANNENHBMN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LNANNENHBMN__u_u_c_TypeDefinitionIndex, 0x76550u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LNANNENHBMN__u_u_c_TypeDefinitionIndex, 0x76558u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC79EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNANNENHBMN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNANNENHBMN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC79EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNANNENHBMN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNANNENHBMN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_BannedCellRelativePositions_b_u_13_0 = ::UnityEngine::Vector2Int (*)(void*, ::FHJKNCMMMON*, const ::MethodInfo*);
    struct Hook__get_BannedCellRelativePositions_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xC79EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_BannedCellRelativePositions>b__13_0"; using Fn = Fn__get_BannedCellRelativePositions_b_u_13_0; };
    ::UnityEngine::Vector2Int _get_BannedCellRelativePositions_b_u_13_0(::FHJKNCMMMON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNANNENHBMN_U_U_C_GET_BANNEDCELLRELATIVEPOSITIONS_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::FHJKNCMMMON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNANNENHBMN_U_U_C_GET_BANNEDCELLRELATIVEPOSITIONS_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNANNENHBMN__u_u_c) == 0x10, "LNANNENHBMN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
