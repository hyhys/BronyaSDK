#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF5FB250)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_U_U_C_U_DISPLAYCLASS4_0_GETMAZEPUZZLEROWWRAPPER_B_0_OFFSET UNITYSDK_OFFSET(0xF5FBAB0)

namespace RPG::Client {
namespace offsets {
struct SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71152u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mappingInfoPlaneID = 0x10u;
    static constexpr ::std::size_t kField_mappingInfoGroupID = 0x14u;
    static constexpr ::std::size_t kField_mappingInfoInstanceID = 0x18u;
    static constexpr ::std::size_t kField_mappingInfoFloorID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5FB250u;
    static constexpr ::std::uintptr_t kRva_m_GetMazePuzzleRowWrapper_b_u_0 = 0xF5FBAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 71152u;
#pragma pack(push, 1)
class SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::UInt32 mappingInfoPlaneID; // 0x10
    ::System::UInt32 mappingInfoGroupID; // 0x14
    ::System::UInt32 mappingInfoInstanceID; // 0x18
    ::System::UInt32 mappingInfoFloorID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5FB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMazePuzzleRowWrapper_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::SwitchHandMazePuzzleRowWrapper*, const ::MethodInfo*);
    struct Hook_m_GetMazePuzzleRowWrapper_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF5FBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMazePuzzleRowWrapper>b__0"; using Fn = Fn_m_GetMazePuzzleRowWrapper_b_u_0; };
    ::System::Boolean m_GetMazePuzzleRowWrapper_b_u_0(::RPG::Client::SwitchHandMazePuzzleRowWrapper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_U_U_C_U_DISPLAYCLASS4_0_GETMAZEPUZZLEROWWRAPPER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwitchHandMazePuzzleRowWrapper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEDATAMANAGER_U_U_C_U_DISPLAYCLASS4_0_GETMAZEPUZZLEROWWRAPPER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0) == 0x20, "SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0, mappingInfoPlaneID) == 0x10, "SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0.mappingInfoPlaneID offset mismatch");
static_assert(offsetof(SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0, mappingInfoGroupID) == 0x14, "SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0.mappingInfoGroupID offset mismatch");
static_assert(offsetof(SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0, mappingInfoInstanceID) == 0x18, "SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0.mappingInfoInstanceID offset mismatch");
static_assert(offsetof(SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0, mappingInfoFloorID) == 0x1C, "SwitchHandMazePuzzleDataManager__u_u_c_u_DisplayClass4_0.mappingInfoFloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
