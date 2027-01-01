#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJEIPCDKLMG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC9E770)
#define NJEIPCDKLMG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCC9E7B0)
#define NJEIPCDKLMG_U_U_C_GETDICESURFACEDISPLAYDATALIST_B_17_0_OFFSET UNITYSDK_OFFSET(0xCC9E7C0)

namespace offsets {
struct NJEIPCDKLMG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70094u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x39760u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39768u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCC9E770u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC9E7B0u;
    static constexpr ::std::uintptr_t kRva_m_GetDiceSurfaceDisplayDataList_b_u_17_0 = 0xCC9E7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJEIPCDKLMG__u_u_c_TypeDefinitionIndex = 70094u;
#pragma pack(push, 1)
class NJEIPCDKLMG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NJEIPCDKLMG__u_u_c_TypeDefinitionIndex, 0x39760u));
    }
    [[nodiscard]] static ::NJEIPCDKLMG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NJEIPCDKLMG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NJEIPCDKLMG__u_u_c_TypeDefinitionIndex, 0x39768u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCC9E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEIPCDKLMG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEIPCDKLMG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC9E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEIPCDKLMG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEIPCDKLMG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDiceSurfaceDisplayDataList_b_u_17_0 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueNousDiceSlotDataItem*, const ::MethodInfo*);
    struct Hook_m_GetDiceSurfaceDisplayDataList_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xCC9E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDiceSurfaceDisplayDataList>b__17_0"; using Fn = Fn_m_GetDiceSurfaceDisplayDataList_b_u_17_0; };
    ::System::UInt32 m_GetDiceSurfaceDisplayDataList_b_u_17_0(::RPG::Client::RogueNousDiceSlotDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEIPCDKLMG_U_U_C_GETDICESURFACEDISPLAYDATALIST_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueNousDiceSlotDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEIPCDKLMG_U_U_C_GETDICESURFACEDISPLAYDATALIST_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJEIPCDKLMG__u_u_c) == 0x10, "NJEIPCDKLMG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
