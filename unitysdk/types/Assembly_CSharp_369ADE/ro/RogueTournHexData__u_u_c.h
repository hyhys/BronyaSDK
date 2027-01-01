#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF420110)
#define RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF420150)
#define RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_GETALLDATAS_B_41_0_OFFSET UNITYSDK_OFFSET(0xF420160)

namespace RPG::Client {
namespace offsets {
struct RogueTournHexData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70818u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76D60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_0 = 0x76D68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF420110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF420150u;
    static constexpr ::std::uintptr_t kRva_m_GetAllDatas_b_u_41_0 = 0xF420160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHexData__u_u_c_TypeDefinitionIndex = 70818u;
#pragma pack(push, 1)
class RogueTournHexData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueTournHexData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournHexData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournHexData__u_u_c_TypeDefinitionIndex, 0x76D60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_41_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournHexData__u_u_c_TypeDefinitionIndex, 0x76D68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF420110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF420150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllDatas_b_u_41_0 = ::RPG::Client::RogueTournHexData* (*)(void*, ::RPG::GameCore::RogueTournHexRow*, const ::MethodInfo*);
    struct Hook_m_GetAllDatas_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0xF420160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllDatas>b__41_0"; using Fn = Fn_m_GetAllDatas_b_u_41_0; };
    ::RPG::Client::RogueTournHexData* m_GetAllDatas_b_u_41_0(::RPG::GameCore::RogueTournHexRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_GETALLDATAS_B_41_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHexData* (*)(void*, ::RPG::GameCore::RogueTournHexRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_GETALLDATAS_B_41_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHexData__u_u_c) == 0x10, "RogueTournHexData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
