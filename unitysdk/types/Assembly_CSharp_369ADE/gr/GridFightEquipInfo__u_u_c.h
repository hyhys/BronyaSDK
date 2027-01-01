#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE466D70)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE466DB0)
#define RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_GET_IDLEEQUIPCOUNT_B_26_0_OFFSET UNITYSDK_OFFSET(0xE466DC0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67741u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x2970u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2978u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE466D70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE466DB0u;
    static constexpr ::std::uintptr_t kRva__get_IdleEquipCount_b_u_26_0 = 0xE466DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipInfo__u_u_c_TypeDefinitionIndex = 67741u;
#pragma pack(push, 1)
class GridFightEquipInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipInfo__u_u_c_TypeDefinitionIndex, 0x2970u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightEquipInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightEquipInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipInfo__u_u_c_TypeDefinitionIndex, 0x2978u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE466D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE466DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IdleEquipCount_b_u_26_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook__get_IdleEquipCount_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xE466DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IdleEquipCount>b__26_0"; using Fn = Fn__get_IdleEquipCount_b_u_26_0; };
    ::System::Boolean _get_IdleEquipCount_b_u_26_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_GET_IDLEEQUIPCOUNT_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPINFO_U_U_C_GET_IDLEEQUIPCOUNT_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipInfo__u_u_c) == 0x10, "GridFightEquipInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
