#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ne/NEMHKFFNDJO.h"

#define NCJELKLNHMF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB837B0)
#define NCJELKLNHMF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCB837F0)
#define NCJELKLNHMF_U_U_C_CLEARMESSAGESBEFORE_B_14_0_OFFSET UNITYSDK_OFFSET(0xCB83800)
#define NCJELKLNHMF_U_U_C_REMOVEMESSAGE_B_15_0_OFFSET UNITYSDK_OFFSET(0xCB83810)

namespace offsets {
struct NCJELKLNHMF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80065u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x22990u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x22998u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x229A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCB837B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB837F0u;
    static constexpr ::std::uintptr_t kRva_m_ClearMessagesBefore_b_u_14_0 = 0xCB83800u;
    static constexpr ::std::uintptr_t kRva_m_RemoveMessage_b_u_15_0 = 0xCB83810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCJELKLNHMF__u_u_c_TypeDefinitionIndex = 80065u;
#pragma pack(push, 1)
class NCJELKLNHMF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NCJELKLNHMF__u_u_c_TypeDefinitionIndex, 0x22990u));
    }
    [[nodiscard]] static ::NCJELKLNHMF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NCJELKLNHMF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NCJELKLNHMF__u_u_c_TypeDefinitionIndex, 0x22998u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NCJELKLNHMF__u_u_c_TypeDefinitionIndex, 0x229A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCB837B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB837F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearMessagesBefore_b_u_14_0 = ::System::Boolean (*)(void*, ::NEMHKFFNDJO, ::System::UInt64, const ::MethodInfo*);
    struct Hook_m_ClearMessagesBefore_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xCB83800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClearMessagesBefore>b__14_0"; using Fn = Fn_m_ClearMessagesBefore_b_u_14_0; };
    ::System::Boolean m_ClearMessagesBefore_b_u_14_0(::NEMHKFFNDJO a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_U_U_C_CLEARMESSAGESBEFORE_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NEMHKFFNDJO, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_U_U_C_CLEARMESSAGESBEFORE_B_14_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveMessage_b_u_15_0 = ::System::Boolean (*)(void*, ::NEMHKFFNDJO, ::System::UInt64, const ::MethodInfo*);
    struct Hook_m_RemoveMessage_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xCB83810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveMessage>b__15_0"; using Fn = Fn_m_RemoveMessage_b_u_15_0; };
    ::System::Boolean m_RemoveMessage_b_u_15_0(::NEMHKFFNDJO a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCJELKLNHMF_U_U_C_REMOVEMESSAGE_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NEMHKFFNDJO, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCJELKLNHMF_U_U_C_REMOVEMESSAGE_B_15_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCJELKLNHMF__u_u_c) == 0x10, "NCJELKLNHMF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
