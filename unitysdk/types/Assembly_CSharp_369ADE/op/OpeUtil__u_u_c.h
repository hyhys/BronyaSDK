#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OPEUTIL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE48C80)
#define RPG_CLIENT_OPEUTIL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEE48CC0)
#define RPG_CLIENT_OPEUTIL_U_U_C_OPENGACHAHISTORYURL_B_55_0_OFFSET UNITYSDK_OFFSET(0xEE48CD0)

namespace RPG::Client {
namespace offsets {
struct OpeUtil__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61722u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_0 = 0x28190u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x28198u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE48C80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE48CC0u;
    static constexpr ::std::uintptr_t kRva_m_OpenGachaHistoryURL_b_u_55_0 = 0xEE48CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpeUtil__u_u_c_TypeDefinitionIndex = 61722u;
#pragma pack(push, 1)
class OpeUtil__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_55_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil__u_u_c_TypeDefinitionIndex, 0x28190u));
    }
    [[nodiscard]] static ::RPG::Client::OpeUtil__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::OpeUtil__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil__u_u_c_TypeDefinitionIndex, 0x28198u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE48C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE48CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenGachaHistoryURL_b_u_55_0 = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OpenGachaHistoryURL_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0xEE48CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenGachaHistoryURL>b__55_0"; using Fn = Fn_m_OpenGachaHistoryURL_b_u_55_0; };
    ::System::String* m_OpenGachaHistoryURL_b_u_55_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_U_U_C_OPENGACHAHISTORYURL_B_55_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_U_U_C_OPENGACHAHISTORYURL_B_55_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpeUtil__u_u_c) == 0x10, "OpeUtil__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
