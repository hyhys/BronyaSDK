#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMDCIPPOELB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC17DFB0)
#define JMDCIPPOELB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC17DFF0)
#define JMDCIPPOELB_U_U_C_GETALLACTIVECOLLECTABLEUNSEENCARDS_B_7_0_OFFSET UNITYSDK_OFFSET(0xC17E000)
#define JMDCIPPOELB_U_U_C_GETCASEBOARDMAINPAGEUPDATESIGNATURE_B_26_0_OFFSET UNITYSDK_OFFSET(0xC17E020)

namespace offsets {
struct JMDCIPPOELB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85443u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0xD150u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xD158u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0xD160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC17DFB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC17DFF0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllActiveCollectableUnseenCards_b_u_7_0 = 0xC17E000u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCaseBoardMainPageUpdateSignature_b_u_26_0 = 0xC17E020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMDCIPPOELB__u_u_c_TypeDefinitionIndex = 85443u;
#pragma pack(push, 1)
class JMDCIPPOELB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JMDCIPPOELB__u_u_c_TypeDefinitionIndex, 0xD150u));
    }
    [[nodiscard]] static ::JMDCIPPOELB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JMDCIPPOELB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JMDCIPPOELB__u_u_c_TypeDefinitionIndex, 0xD158u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JMDCIPPOELB__u_u_c_TypeDefinitionIndex, 0xD160u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC17DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMDCIPPOELB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMDCIPPOELB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC17DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMDCIPPOELB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMDCIPPOELB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllActiveCollectableUnseenCards_b_u_7_0 = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, ::EOPFDKJOBIO*, const ::MethodInfo*);
    struct Hook_m_GetAllActiveCollectableUnseenCards_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xC17E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllActiveCollectableUnseenCards>b__7_0"; using Fn = Fn_m_GetAllActiveCollectableUnseenCards_b_u_7_0; };
    ::RPG::GameCore::FateRinHouguOwnerType m_GetAllActiveCollectableUnseenCards_b_u_7_0(::EOPFDKJOBIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMDCIPPOELB_U_U_C_GETALLACTIVECOLLECTABLEUNSEENCARDS_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, ::EOPFDKJOBIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMDCIPPOELB_U_U_C_GETALLACTIVECOLLECTABLEUNSEENCARDS_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetCaseBoardMainPageUpdateSignature_b_u_26_0 = ::System::UInt32 (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*);
    struct Hook_u_u_GetCaseBoardMainPageUpdateSignature_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xC17E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCaseBoardMainPageUpdateSignature>b__26_0"; using Fn = Fn_u_u_GetCaseBoardMainPageUpdateSignature_b_u_26_0; };
    ::System::UInt32 u_u_GetCaseBoardMainPageUpdateSignature_b_u_26_0(::RPG::Client::FateRin::CaseBoard::TeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMDCIPPOELB_U_U_C_GETCASEBOARDMAINPAGEUPDATESIGNATURE_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMDCIPPOELB_U_U_C_GETCASEBOARDMAINPAGEUPDATESIGNATURE_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMDCIPPOELB__u_u_c) == 0x10, "JMDCIPPOELB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
