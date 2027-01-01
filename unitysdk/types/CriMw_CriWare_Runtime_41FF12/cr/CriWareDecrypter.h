#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIWAREDECRYPTER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E71B00)
#define CRIWARE_CRIWAREDECRYPTER_INITIALIZE_OFFSET_2 UNITYSDK_OFFSET(0x17E71B30)
#define CRIWARE_CRIWAREDECRYPTER_CALLBACKFROMNATIVE_OFFSET UNITYSDK_OFFSET(0x17E71DE0)
#define CRIWARE_CRIWAREDECRYPTER_CRIWARE8F9AABA8_OFFSET UNITYSDK_OFFSET(0x17E71D40)

namespace CriWare {
namespace offsets {
struct CriWareDecrypter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41772u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_temporalStorage = 0x8D00u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17E71B00u;
    static constexpr ::std::uintptr_t kRva_Initialize_2 = 0x17E71B30u;
    static constexpr ::std::uintptr_t kRva_CallbackFromNative = 0x17E71DE0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE8F9AABA8 = 0x17E71D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriWareDecrypter_TypeDefinitionIndex = 41772u;
#pragma pack(push, 1)
class CriWareDecrypter : public ::Il2CppObject {
public:
    using Config = ::CriWare::CriWareDecrypter__Config;
    using CallbackFromNativeDelegate = ::CriWare::CriWareDecrypter__CallbackFromNativeDelegate;
    using u_u_O = ::CriWare::CriWareDecrypter__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt64* StaticGet_temporalStorage() noexcept {
        return reinterpret_cast<::System::UInt64*>(::Il2CppClass::GetStaticFieldFromIndex(CriWareDecrypter_TypeDefinitionIndex, 0x8D00u));
    }
    using Fn_Initialize = ::System::Boolean (*)(::CriWare::CriWareDecrypter__Config*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17E71B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    static ::System::Boolean Initialize(::CriWare::CriWareDecrypter__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREDECRYPTER_INITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriWareDecrypter__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREDECRYPTER_INITIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Initialize_2 = ::System::Boolean (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Initialize_2 { static constexpr ::std::uintptr_t rva = 0x17E71B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize_2; };
    static ::System::Boolean Initialize_2(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREDECRYPTER_INITIALIZE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREDECRYPTER_INITIALIZE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallbackFromNative = ::System::UInt64 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CallbackFromNative { static constexpr ::std::uintptr_t rva = 0x17E71DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallbackFromNative"; using Fn = Fn_CallbackFromNative; };
    static ::System::UInt64 CallbackFromNative(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREDECRYPTER_CALLBACKFROMNATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREDECRYPTER_CALLBACKFROMNATIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE8F9AABA8 = ::System::Int32 (*)(::System::Boolean, ::System::Boolean, ::CriWare::CriWareDecrypter__CallbackFromNativeDelegate*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CRIWARE8F9AABA8 { static constexpr ::std::uintptr_t rva = 0x17E71D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE8F9AABA8"; using Fn = Fn_CRIWARE8F9AABA8; };
    static ::System::Int32 CRIWARE8F9AABA8(::System::Boolean a1, ::System::Boolean a2, ::CriWare::CriWareDecrypter__CallbackFromNativeDelegate* a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREDECRYPTER_CRIWARE8F9AABA8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Boolean, ::System::Boolean, ::CriWare::CriWareDecrypter__CallbackFromNativeDelegate*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREDECRYPTER_CRIWARE8F9AABA8_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriWareDecrypter) == 0x10, "CriWareDecrypter size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
