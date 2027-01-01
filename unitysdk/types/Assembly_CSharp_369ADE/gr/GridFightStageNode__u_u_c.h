#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSTAGENODE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE639960)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE6399A0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_U_U_C_GET_PETPALID_B_130_0_OFFSET UNITYSDK_OFFSET(0xE6399B0)

namespace RPG::Client {
namespace offsets {
struct GridFightStageNode__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68197u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_130_0 = 0x1E920u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1E928u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE639960u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6399A0u;
    static constexpr ::std::uintptr_t kRva__get_PetPalID_b_u_130_0 = 0xE6399B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStageNode__u_u_c_TypeDefinitionIndex = 68197u;
#pragma pack(push, 1)
class GridFightStageNode__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_130_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageNode__u_u_c_TypeDefinitionIndex, 0x1E920u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightStageNode__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightStageNode__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightStageNode__u_u_c_TypeDefinitionIndex, 0x1E928u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE639960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6399A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_PetPalID_b_u_130_0 = ::System::Boolean (*)(void*, ::OEJKAOKHPPL*, const ::MethodInfo*);
    struct Hook__get_PetPalID_b_u_130_0 { static constexpr ::std::uintptr_t rva = 0xE6399B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_PetPalID>b__130_0"; using Fn = Fn__get_PetPalID_b_u_130_0; };
    ::System::Boolean _get_PetPalID_b_u_130_0(::OEJKAOKHPPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_U_U_C_GET_PETPALID_B_130_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OEJKAOKHPPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_U_U_C_GET_PETPALID_B_130_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStageNode__u_u_c) == 0x10, "GridFightStageNode__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
