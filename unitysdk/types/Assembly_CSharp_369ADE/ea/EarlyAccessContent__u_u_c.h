#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE060890)
#define RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE0608C0)
#define RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_GETALLFLOORIDS_B_27_0_OFFSET UNITYSDK_OFFSET(0xE0608D0)
#define RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_PREPAREFLOORDATA_B_40_0_OFFSET UNITYSDK_OFFSET(0xE060930)

namespace RPG::Client {
namespace offsets {
struct EarlyAccessContent__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66268u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x404B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x404B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_40_0 = 0x404C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE060890u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0608C0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllFloorIDs_b_u_27_0 = 0xE0608D0u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareFloorData_b_u_40_0 = 0xE060930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyAccessContent__u_u_c_TypeDefinitionIndex = 66268u;
#pragma pack(push, 1)
class EarlyAccessContent__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::EarlyAccessContent__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::EarlyAccessContent__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EarlyAccessContent__u_u_c_TypeDefinitionIndex, 0x404B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EarlyAccessContent__u_u_c_TypeDefinitionIndex, 0x404B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_40_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EarlyAccessContent__u_u_c_TypeDefinitionIndex, 0x404C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE060890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0608C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllFloorIDs_b_u_27_0 = ::System::UInt32 (*)(void*, ::PBNOGIFIKBC*, const ::MethodInfo*);
    struct Hook_m_GetAllFloorIDs_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xE0608D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllFloorIDs>b__27_0"; using Fn = Fn_m_GetAllFloorIDs_b_u_27_0; };
    ::System::UInt32 m_GetAllFloorIDs_b_u_27_0(::PBNOGIFIKBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_GETALLFLOORIDS_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::PBNOGIFIKBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_GETALLFLOORIDS_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PrepareFloorData_b_u_40_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::PBNOGIFIKBC*, const ::MethodInfo*);
    struct Hook_u_u_PrepareFloorData_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0xE060930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareFloorData>b__40_0"; using Fn = Fn_u_u_PrepareFloorData_b_u_40_0; };
    ::RPG::Client::Promises::IPromise* u_u_PrepareFloorData_b_u_40_0(::PBNOGIFIKBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_PREPAREFLOORDATA_B_40_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::PBNOGIFIKBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_U_U_C_PREPAREFLOORDATA_B_40_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyAccessContent__u_u_c) == 0x10, "EarlyAccessContent__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
