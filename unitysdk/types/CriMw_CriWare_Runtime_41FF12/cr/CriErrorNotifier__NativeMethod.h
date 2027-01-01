#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_SETCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E4DEA0)
#define CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_SETCALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x17E4DE20)
#define CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_CONVERTIDTOMESSAGE_OFFSET UNITYSDK_OFFSET(0x17E4DFA0)

namespace CriWare {
namespace offsets {
struct CriErrorNotifier__NativeMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41782u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_criErr_SetCallback = 0x17E4DEA0u;
    static constexpr ::std::uintptr_t kRva_criErr_SetCallback_2 = 0x17E4DE20u;
    static constexpr ::std::uintptr_t kRva_criErr_ConvertIdToMessage = 0x17E4DFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriErrorNotifier__NativeMethod_TypeDefinitionIndex = 41782u;
#pragma pack(push, 1)
class CriErrorNotifier__NativeMethod : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_criErr_SetCallback = ::System::Void (*)(::CriWare::CriErrorNotifier__ErrorCallbackFunc*, const ::MethodInfo*);
    struct Hook_criErr_SetCallback { static constexpr ::std::uintptr_t rva = 0x17E4DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criErr_SetCallback"; using Fn = Fn_criErr_SetCallback; };
    static ::System::Void criErr_SetCallback(::CriWare::CriErrorNotifier__ErrorCallbackFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_SETCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriErrorNotifier__ErrorCallbackFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_SETCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criErr_SetCallback_2 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criErr_SetCallback_2 { static constexpr ::std::uintptr_t rva = 0x17E4DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criErr_SetCallback"; using Fn = Fn_criErr_SetCallback_2; };
    static ::System::Void criErr_SetCallback_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_SETCALLBACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_SETCALLBACK_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criErr_ConvertIdToMessage = ::System::IntPtr (*)(::System::IntPtr, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_criErr_ConvertIdToMessage { static constexpr ::std::uintptr_t rva = 0x17E4DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criErr_ConvertIdToMessage"; using Fn = Fn_criErr_ConvertIdToMessage; };
    static ::System::IntPtr criErr_ConvertIdToMessage(::System::IntPtr a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_CONVERTIDTOMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_NATIVEMETHOD_CRIERR_CONVERTIDTOMESSAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriErrorNotifier__NativeMethod) == 0x10, "CriErrorNotifier__NativeMethod size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
