#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3F1E50)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE3F1E90)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_GET_PLAYERAUGMENTSWITHOUTEXTRA_B_4_0_OFFSET UNITYSDK_OFFSET(0xE3F1EA0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_REMOVEALLAUGMENT_B_14_0_OFFSET UNITYSDK_OFFSET(0xE3F1EC0)

namespace RPG::Client {
namespace offsets {
struct GridFightAugmentInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67014u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x6E3A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x6E3A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E3B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3F1E50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3F1E90u;
    static constexpr ::std::uintptr_t kRva__get_PlayerAugmentsWithoutExtra_b_u_4_0 = 0xE3F1EA0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveAllAugment_b_u_14_0 = 0xE3F1EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugmentInfo__u_u_c_TypeDefinitionIndex = 67014u;
#pragma pack(push, 1)
class GridFightAugmentInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAugmentInfo__u_u_c_TypeDefinitionIndex, 0x6E3A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAugmentInfo__u_u_c_TypeDefinitionIndex, 0x6E3A8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightAugmentInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightAugmentInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAugmentInfo__u_u_c_TypeDefinitionIndex, 0x6E3B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3F1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3F1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_PlayerAugmentsWithoutExtra_b_u_4_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightAugment*, const ::MethodInfo*);
    struct Hook__get_PlayerAugmentsWithoutExtra_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE3F1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_PlayerAugmentsWithoutExtra>b__4_0"; using Fn = Fn__get_PlayerAugmentsWithoutExtra_b_u_4_0; };
    ::System::Boolean _get_PlayerAugmentsWithoutExtra_b_u_4_0(::RPG::Client::GridFightAugment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_GET_PLAYERAUGMENTSWITHOUTEXTRA_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightAugment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_GET_PLAYERAUGMENTSWITHOUTEXTRA_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveAllAugment_b_u_14_0 = ::System::Void (*)(void*, ::RPG::Client::GridFightAugment*, const ::MethodInfo*);
    struct Hook_m_RemoveAllAugment_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xE3F1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveAllAugment>b__14_0"; using Fn = Fn_m_RemoveAllAugment_b_u_14_0; };
    ::System::Void m_RemoveAllAugment_b_u_14_0(::RPG::Client::GridFightAugment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_REMOVEALLAUGMENT_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightAugment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_REMOVEALLAUGMENT_B_14_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugmentInfo__u_u_c) == 0x10, "GridFightAugmentInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
