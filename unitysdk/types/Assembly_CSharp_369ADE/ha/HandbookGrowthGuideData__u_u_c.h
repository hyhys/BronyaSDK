#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6C9300)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE6C9340)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_INITROGUETOURNRELICSETIDTOGUIDEDATAMAP_B_28_0_OFFSET UNITYSDK_OFFSET(0xE6C9350)

namespace RPG::Client {
namespace offsets {
struct HandbookGrowthGuideData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68734u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x27330u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x27338u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6C9300u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6C9340u;
    static constexpr ::std::uintptr_t kRva_u_u_InitRogueTournRelicSetIDToGuideDataMap_b_u_28_0 = 0xE6C9350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookGrowthGuideData__u_u_c_TypeDefinitionIndex = 68734u;
#pragma pack(push, 1)
class HandbookGrowthGuideData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::HandbookGrowthGuideData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::HandbookGrowthGuideData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookGrowthGuideData__u_u_c_TypeDefinitionIndex, 0x27330u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookGrowthGuideData__u_u_c_TypeDefinitionIndex, 0x27338u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6C9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6C9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitRogueTournRelicSetIDToGuideDataMap_b_u_28_0 = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_InitRogueTournRelicSetIDToGuideDataMap_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xE6C9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitRogueTournRelicSetIDToGuideDataMap>b__28_0"; using Fn = Fn_u_u_InitRogueTournRelicSetIDToGuideDataMap_b_u_28_0; };
    ::System::Int32 u_u_InitRogueTournRelicSetIDToGuideDataMap_b_u_28_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_INITROGUETOURNRELICSETIDTOGUIDEDATAMAP_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_INITROGUETOURNRELICSETIDTOGUIDEDATAMAP_B_28_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookGrowthGuideData__u_u_c) == 0x10, "HandbookGrowthGuideData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
