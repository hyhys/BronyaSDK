#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STORYLINEDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5E7B20)
#define RPG_CLIENT_STORYLINEDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF5E7B50)
#define RPG_CLIENT_STORYLINEDATA_U_U_C_GETALLFLOORIDS_B_37_0_OFFSET UNITYSDK_OFFSET(0xF5E7B60)
#define RPG_CLIENT_STORYLINEDATA_U_U_C_PREPAREFLOORDATA_B_44_0_OFFSET UNITYSDK_OFFSET(0xF5E7BC0)

namespace RPG::Client {
namespace offsets {
struct StoryLineData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71136u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_0 = 0x19FE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_37_0 = 0x19FE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19FF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF5E7B20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5E7B50u;
    static constexpr ::std::uintptr_t kRva_m_GetAllFloorIDs_b_u_37_0 = 0xF5E7B60u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareFloorData_b_u_44_0 = 0xF5E7BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLineData__u_u_c_TypeDefinitionIndex = 71136u;
#pragma pack(push, 1)
class StoryLineData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StoryLineData__u_u_c_TypeDefinitionIndex, 0x19FE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_37_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StoryLineData__u_u_c_TypeDefinitionIndex, 0x19FE8u));
    }
    [[nodiscard]] static ::RPG::Client::StoryLineData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::StoryLineData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(StoryLineData__u_u_c_TypeDefinitionIndex, 0x19FF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF5E7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5E7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllFloorIDs_b_u_37_0 = ::System::UInt32 (*)(void*, ::MCMFHHKJDEE*, const ::MethodInfo*);
    struct Hook_m_GetAllFloorIDs_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0xF5E7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllFloorIDs>b__37_0"; using Fn = Fn_m_GetAllFloorIDs_b_u_37_0; };
    ::System::UInt32 m_GetAllFloorIDs_b_u_37_0(::MCMFHHKJDEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_U_U_C_GETALLFLOORIDS_B_37_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::MCMFHHKJDEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_U_U_C_GETALLFLOORIDS_B_37_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PrepareFloorData_b_u_44_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::MCMFHHKJDEE*, const ::MethodInfo*);
    struct Hook_u_u_PrepareFloorData_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0xF5E7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareFloorData>b__44_0"; using Fn = Fn_u_u_PrepareFloorData_b_u_44_0; };
    ::RPG::Client::Promises::IPromise* u_u_PrepareFloorData_b_u_44_0(::MCMFHHKJDEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_U_U_C_PREPAREFLOORDATA_B_44_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::MCMFHHKJDEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_U_U_C_PREPAREFLOORDATA_B_44_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLineData__u_u_c) == 0x10, "StoryLineData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
