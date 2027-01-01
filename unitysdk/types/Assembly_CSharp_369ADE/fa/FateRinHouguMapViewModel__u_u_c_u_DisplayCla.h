#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE26FD60)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_ASYNCINITIALIZE_B_0_OFFSET UNITYSDK_OFFSET(0xE270A60)

namespace RPG::Client::FateRin::HouguMap {
namespace offsets {
struct FateRinHouguMapViewModel__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85474u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_currentPassFightID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE26FD60u;
    static constexpr ::std::uintptr_t kRva_m_AsyncInitialize_b_u_0 = 0xE270A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHouguMapViewModel__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 85474u;
#pragma pack(push, 1)
class FateRinHouguMapViewModel__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::HouguMap::FateRinHouguMapViewModel* u_u_4_u_this; // 0x10
    ::std::uint8_t currentPassFightID[0x8]; // 0x18 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE26FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncInitialize_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncInitialize_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE270A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncInitialize>b__0"; using Fn = Fn_m_AsyncInitialize_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_AsyncInitialize_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_ASYNCINITIALIZE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_ASYNCINITIALIZE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHouguMapViewModel__u_u_c_u_DisplayClass1_0) == 0x20, "FateRinHouguMapViewModel__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(FateRinHouguMapViewModel__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "FateRinHouguMapViewModel__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel__u_u_c_u_DisplayClass1_0, currentPassFightID) == 0x18, "FateRinHouguMapViewModel__u_u_c_u_DisplayClass1_0.currentPassFightID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::HouguMap
