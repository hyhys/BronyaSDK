#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ne/NEMHKFFNDJO.h"

#define DPJMIDBEHLI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x144E1E70)
#define DPJMIDBEHLI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x144E1EB0)
#define DPJMIDBEHLI_U_U_C_BUILDPLAYERDATA_B_7_0_OFFSET UNITYSDK_OFFSET(0x144E1EC0)
#define DPJMIDBEHLI_U_U_C_CLEARMESSAGESBEFORE_B_20_0_OFFSET UNITYSDK_OFFSET(0x144E1EE0)
#define DPJMIDBEHLI_U_U_C_FETCHINPUTNOTIFYMESSAGE_B_33_0_OFFSET UNITYSDK_OFFSET(0x144E1F00)

namespace offsets {
struct DPJMIDBEHLI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80141u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_0 = 0x62D60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x62D68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x62D70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x62D78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x144E1E70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144E1EB0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildPlayerData_b_u_7_0 = 0x144E1EC0u;
    static constexpr ::std::uintptr_t kRva_m_ClearMessagesBefore_b_u_20_0 = 0x144E1EE0u;
    static constexpr ::std::uintptr_t kRva_m_FetchInputNotifyMessage_b_u_33_0 = 0x144E1F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPJMIDBEHLI__u_u_c_TypeDefinitionIndex = 80141u;
#pragma pack(push, 1)
class DPJMIDBEHLI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_33_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPJMIDBEHLI__u_u_c_TypeDefinitionIndex, 0x62D60u));
    }
    [[nodiscard]] static ::DPJMIDBEHLI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DPJMIDBEHLI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DPJMIDBEHLI__u_u_c_TypeDefinitionIndex, 0x62D68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPJMIDBEHLI__u_u_c_TypeDefinitionIndex, 0x62D70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPJMIDBEHLI__u_u_c_TypeDefinitionIndex, 0x62D78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x144E1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJMIDBEHLI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJMIDBEHLI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144E1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJMIDBEHLI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJMIDBEHLI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildPlayerData_b_u_7_0 = ::System::UInt32 (*)(void*, ::DLBGONGJBNC*, const ::MethodInfo*);
    struct Hook_u_u_BuildPlayerData_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x144E1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildPlayerData>b__7_0"; using Fn = Fn_u_u_BuildPlayerData_b_u_7_0; };
    ::System::UInt32 u_u_BuildPlayerData_b_u_7_0(::DLBGONGJBNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJMIDBEHLI_U_U_C_BUILDPLAYERDATA_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::DLBGONGJBNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJMIDBEHLI_U_U_C_BUILDPLAYERDATA_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearMessagesBefore_b_u_20_0 = ::System::Boolean (*)(void*, ::NEMHKFFNDJO, ::System::UInt64, const ::MethodInfo*);
    struct Hook_m_ClearMessagesBefore_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x144E1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClearMessagesBefore>b__20_0"; using Fn = Fn_m_ClearMessagesBefore_b_u_20_0; };
    ::System::Boolean m_ClearMessagesBefore_b_u_20_0(::NEMHKFFNDJO a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJMIDBEHLI_U_U_C_CLEARMESSAGESBEFORE_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NEMHKFFNDJO, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJMIDBEHLI_U_U_C_CLEARMESSAGESBEFORE_B_20_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FetchInputNotifyMessage_b_u_33_0 = ::System::Boolean (*)(void*, ::NEMHKFFNDJO, ::System::UInt16, ::System::UInt16, const ::MethodInfo*);
    struct Hook_m_FetchInputNotifyMessage_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x144E1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FetchInputNotifyMessage>b__33_0"; using Fn = Fn_m_FetchInputNotifyMessage_b_u_33_0; };
    ::System::Boolean m_FetchInputNotifyMessage_b_u_33_0(::NEMHKFFNDJO a1, ::System::UInt16 a2, ::System::UInt16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJMIDBEHLI_U_U_C_FETCHINPUTNOTIFYMESSAGE_B_33_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NEMHKFFNDJO, ::System::UInt16, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJMIDBEHLI_U_U_C_FETCHINPUTNOTIFYMESSAGE_B_33_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPJMIDBEHLI__u_u_c) == 0x10, "DPJMIDBEHLI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
