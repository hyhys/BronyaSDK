#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE349B40)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE349B80)
#define RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_U_U_C_ENSUREINITIALIZED_B_13_0_OFFSET UNITYSDK_OFFSET(0xE349B90)

namespace RPG::Client {
namespace offsets {
struct FiveDimStaffRollUISlot__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62841u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6A610u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x6A618u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE349B40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE349B80u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureInitialized_b_u_13_0 = 0xE349B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimStaffRollUISlot__u_u_c_TypeDefinitionIndex = 62841u;
#pragma pack(push, 1)
class FiveDimStaffRollUISlot__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FiveDimStaffRollUISlot__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FiveDimStaffRollUISlot__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimStaffRollUISlot__u_u_c_TypeDefinitionIndex, 0x6A610u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimStaffRollUISlot__u_u_c_TypeDefinitionIndex, 0x6A618u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE349B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE349B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnsureInitialized_b_u_13_0 = ::System::Void (*)(void*, ::RPG::Client::FiveDimStaffRollUISlot*, const ::MethodInfo*);
    struct Hook_u_u_EnsureInitialized_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xE349B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureInitialized>b__13_0"; using Fn = Fn_u_u_EnsureInitialized_b_u_13_0; };
    ::System::Void u_u_EnsureInitialized_b_u_13_0(::RPG::Client::FiveDimStaffRollUISlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_U_U_C_ENSUREINITIALIZED_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimStaffRollUISlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLUISLOT_U_U_C_ENSUREINITIALIZED_B_13_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimStaffRollUISlot__u_u_c) == 0x10, "FiveDimStaffRollUISlot__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
